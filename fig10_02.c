/* Fig. 10.2: fig10_02.c
   Using the structure member and
   structure pointer operators

   三種存取結構成員的寫法，印出來的結果完全一樣：
     aCard.face          結構變數用「點」運算子
     cardPtr->face       結構指標用「箭頭」運算子
     (*cardPtr).face     先把指標還原成結構，再用點運算子
   其中 cardPtr->face 和 (*cardPtr).face 完全等價，
   箭頭只是後者的簡寫，因為 * 的優先級比 . 低，所以括號不能省略。 */
#include <stdio.h>
#include <stdlib.h>

/* card structure definition */
struct card {
   const char *face;   /* define pointer face */
   const char *suit;   /* define pointer suit */
};                     /* end structure card */

int main(void)
{
   struct card aCard;      /* define one struct card variable */
   struct card *cardPtr;   /* define a pointer to a struct card */

   /* place strings into aCard */
   aCard.face = "Ace";
   aCard.suit = "Spades";

   cardPtr = &aCard;   /* assign address of aCard to cardPtr */

   printf("%s%s%s\n%s%s%s\n%s%s%s\n",
          aCard.face, " of ", aCard.suit,
          cardPtr->face, " of ", cardPtr->suit,
          (*cardPtr).face, " of ", (*cardPtr).suit);

   system("pause");
   return 0;   /* indicates successful termination */
}              /* end main */
