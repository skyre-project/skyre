// name: FixedString_font_face_EverywhereMediumFont_size_20_color_FFF_Init  // src: EXE (constructs the BSFixedString at 143257fb0 from "<font face='$EverywhereMediumFont' size='20' color='#FFFFFF'>")
// sub_1400b99a0 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143257fb0 from the C string "<font face=\'$EverywhereMediumFont\' size=\'20\' color=\'#FFFFFF\'>" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a74c0.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143257fb0[];                    // global object
void dtor_1417a74c0();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b99a0()
{
    try { BSFixedString_ctor_b0f90(g_strFontFaceEverywhereMediumFontSize20Color, "<font face=\'$EverywhereMediumFont\' size=\'20\' color=\'#FFFFFF\'>"); } catch (...) { throw; }
    atexit(dtor_1417a74c0);
}
