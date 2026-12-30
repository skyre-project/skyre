// name: png_set_sRGB_gAMA_and_cHRM  // src: LIBPNG (between matched neighbours of the same object 0.671; declared png_set_sRGB_gAMA_and_cHRM)
// sub_1411a3740 -- libpng png_set_sRGB_gAMA_and_cHRM(png, info, intent)
#include "types/Struct_1411a3740.h"
extern "C" void png_set_gAMA(void*, Struct_1411a3740*, double);  // 1411a2d90
extern "C" void png_set_gAMA_fixed(void*, Struct_1411a3740*, int);  // 1411a2e30
extern "C" void png_set_cHRM_fixed(void*, Struct_1411a3740*, int, int, int, int, int, int, int, int);  // 1411a2ac0
extern "C" void png_set_cHRM(void*, Struct_1411a3740*, double, double, double, double, double, double, double, double);  // 1411a2850
extern "C" void sub_1411a3740(char* png, Struct_1411a3740* info, unsigned char intent) {
    if (png != 0 && info != 0) {
        info->validChunks = info->validChunks | 0x800;
        info->unk30 = intent;
        png_set_gAMA(png, info, 0.45455f);
        png_set_gAMA_fixed(png, info, 45455);
        png_set_cHRM_fixed(png, info, 31270, 32900, 64000, 33000, 30000, 60000, 15000, 6000);
        png_set_cHRM(png, info, 0.3127f, 0.3290f, 0.64f, 0.33f, 0.30f, 0.60f, 0.15f, 0.06f);
    }
}
