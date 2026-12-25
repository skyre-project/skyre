// name: InitStaticColorGlobal_DC470  // src: GUESS (confidence: low) (static-init thunk packs bytes ff,ff,ff,70 via a helper and stores the result in one global)
// sub_1400dc470 -- e20b static-init thunk (family E). 4-arg byte-args call, int store, no atexit (RET).
#include <stdlib.h>

extern "C" int hkColor_rgbFromChars(unsigned char a, unsigned char b, unsigned char c, unsigned char d);  // 140aa53f0
extern "C" int DAT_1432664f0;

extern "C" void sub_1400dc470(void) {
  DAT_1432664f0 = hkColor_rgbFromChars(0xff, 0xff, 0xff, 0x70);
}
