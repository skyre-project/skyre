// name: InitStaticRGBAColor  // src: GUESS (confidence: low) (static-init thunk; calls sub_140aa53f0 with constant bytes ff,ff,ff,70 and stores the int in a globa)
// sub_1400dab00 -- e20b static-init thunk (family E). 4-arg byte-args call, int store, no atexit (RET).
#include <stdlib.h>

extern "C" int hkColor_rgbFromChars(unsigned char a, unsigned char b, unsigned char c, unsigned char d);  // 140aa53f0
extern "C" int DAT_143265580;

extern "C" void sub_1400dab00(void) {
  DAT_143265580 = hkColor_rgbFromChars(0xff, 0xff, 0xff, 0x70);
}
