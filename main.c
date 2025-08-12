#include <stdio.h>
#include <stdlib.h>

int main(void) {
  /* Variable definitions*/
  char item[50] = "";
  float price = 0.0f;
  int quantity = 0;
  const char currency = '$';
  float total = 0.0f;

  printf("What item(s) would you like to buy: ");
  fgets(item, sizeof(item), stdin);

  printf("How many would you like to buy: ");
  scanf("%d", &quantity);

  printf("What is the price of a single unit: ");
  scanf("%f", &price);

  return EXIT_SUCCESS;
}