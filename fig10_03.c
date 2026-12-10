/* Fig. 10.3: fig10_03.c
   The card shuffling and dealing program using structures

   這是「高效率」的洗牌發牌模擬器：
     1. fillDeck  依序把 52 張牌的花色和大小填進結構陣列
     2. shuffle   每張牌各跟一個隨機位置的牌交換一次，跑 52 次就洗完
     3. deal      從頭印到尾，一行印四張

   跟第七章用 deck[4][13] 的版本最大的差別是：
   這裡洗牌「一定」只跑 52 次迴圈，不會因為抽到重複位置而卡住。 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* card structure definition */
struct card {
   const char *face;   /* define pointer face */
   const char *suit;   /* define pointer suit */
};                     /* end structure card */

typedef struct card Card;   /* new type name for struct card */

/* prototypes */
void fillDeck(Card * const wDeck, const char * wFace[],
              const char * wSuit[]);
void shuffle(Card * const wDeck);
void deal(const Card * const wDeck);

int main(void)
{
   Card deck[52];   /* define array of Cards */

   /* initialize array of pointers */
   const char *face[] = {"Ace", "Deuce", "Three", "Four", "Five",
                         "Six", "Seven", "Eight", "Nine", "Ten",
                         "Jack", "Queen", "King"};

   /* initialize array of pointers */
   const char *suit[] = {"Hearts", "Diamonds", "Clubs", "Spades"};

   srand(time(NULL));   /* randomize */

   fillDeck(deck, face, suit);   /* load the deck with Cards */
   shuffle(deck);                /* put Cards in random order */
   deal(deck);                   /* deal all 52 Cards */

   system("pause");
   return 0;   /* indicates successful termination */
}              /* end main */

/* place strings into Card structures */
void fillDeck(Card * const wDeck, const char * wFace[],
              const char * wSuit[])
{
   int i;   /* counter */

   /* loop through wDeck
      i % 13 取得大小（0~12 循環），i / 13 取得花色（0~3） */
   for (i = 0; i <= 51; i++) {
      wDeck[i].face = wFace[i % 13];
      wDeck[i].suit = wSuit[i / 13];
   }   /* end for */
}      /* end function fillDeck */

/* shuffle cards */
void shuffle(Card * const wDeck)
{
   int i;       /* counter */
   int j;       /* variable to hold random value between 0 - 51 */
   Card temp;   /* define temporary structure for swapping Cards */

   /* loop through wDeck randomly swapping Cards
      每一張牌都跟隨機位置的牌交換一次，整副牌只掃一遍 */
   for (i = 0; i <= 51; i++) {
      j = rand() % 52;
      temp = wDeck[i];
      wDeck[i] = wDeck[j];
      wDeck[j] = temp;
   }   /* end for */
}      /* end function shuffle */

/* deal cards */
void deal(const Card * const wDeck)
{
   int i;   /* counter */

   /* loop through wDeck
      (i+1) % 4 不是 0 就印兩個空白，是 0 就換行，所以一行四張 */
   for (i = 0; i <= 51; i++) {
      printf("%5s of %-8s%s", wDeck[i].face, wDeck[i].suit,
             (i + 1) % 4 ? "  " : "\n");
   }   /* end for */
}      /* end function deal */
