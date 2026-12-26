// name: png_set_rows  // src: LIBPNG (between matched neighbours of the same object 0.920, 1 matched callees agree; declared png_set_rows)
// sub_1411a34e0: if (a1 && a2) { release old ptr at a2+0x138 via sub_141196d20 if changed; store a3; set flag 0x8000 at a2+8 if a3 }
#include "types/PngInfo.h"
extern "C" void png_free_data(char* mgr, PngInfo* obj, unsigned mask, int idx);  // 141196d20

extern "C" void sub_1411a34e0(char* a1, PngInfo* pngInfo, char* a3) {
    if (a1 && pngInfo) {
        char* v = (char*)pngInfo->rowPointers;
        if (v && v != a3)
            png_free_data(a1, pngInfo, 0x40, 0);
        pngInfo->rowPointers = a3;
        if (a3)
            pngInfo->valid |= 0x8000u;
    }
}
