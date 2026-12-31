// name: png_set_rows  // src: LIBPNG (between matched neighbours of the same object 0.920, 1 matched callees agree; declared png_set_rows)
// sub_1411a34e0: if (a1 && a2) { release old ptr at a2+0x138 via sub_141196d20 if changed; store a3; set flag 0x8000 at a2+8 if a3 }
#include "types/png_info.h"
extern "C" void png_free_data(char* mgr, png_info* obj, unsigned mask, int idx);  // 141196d20

extern "C" void sub_1411a34e0(char* mgr /* src: GUESS (medium) */, png_info* pngInfo, char* newRows /* src: GUESS (medium) */) {
    if (mgr && pngInfo) {
        char* v = (char*)pngInfo->row_pointers;
        if (v && v != newRows)
            png_free_data(mgr, pngInfo, 0x40, 0);
        pngInfo->row_pointers = (uint8_t**)newRows;
        if (newRows)
            pngInfo->valid |= 0x8000u;
    }
}
