// name: StaticInit_TriggerVolumeColor_1432664f4  // src: GUESS (confidence: high) (makes the colour (255, 255, 255, 112) that hkpTriggerVolume uses)
// sub_1400dc4a0 -- e20b static-init thunk (family E). 4-arg byte-args call, int store, no atexit (RET).
#include <stdlib.h>

extern "C" int hkColor_rgbFromChars(unsigned char a, unsigned char b, unsigned char c, unsigned char d);  // 140aa53f0
extern "C" int DAT_1432664f4;

extern "C" void sub_1400dc4a0(void) {
  DAT_1432664f4 = hkColor_rgbFromChars(0xff, 0xff, 0xff, 0x70);
}
