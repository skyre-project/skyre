// name: FixedString_font_face_EverywhereMediumFont_size_20_color_FFF_Init  // src: EXE (constructs the BSFixedString at 143258198 from "<font face='$EverywhereMediumFont' size='20' color='#FFFFFF'>")
// Static-initializer thunk (string-global form): constructs a global string object in place from a
// literal via sub_140eb0f90(&g, str), then queues its dtor via atexit.  try/catch(...){throw;}
// reproduces the retail -2 EH frame + NOP.
// VA 0x1400bb200, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* s);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a81b0();
extern "C" char DAT_143258198[];
extern "C" const char str_141978360[];

extern "C" void sub_1400bb200() {
  try { BSFixedString_ctor_b0f90(g_strFontFaceEverywhereMediumFontSize20Color_2, str_fontFaceEverywhereMediumFontSize20Color); } catch (...) { throw; }
  crt_atexit(dtor_1417a81b0);
}
