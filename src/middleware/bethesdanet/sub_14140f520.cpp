// name: std::_Destroy_range<0x40>_14140f520  // src: GUESS (confidence: high) (frees the block of each 0x40-byte element)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140f520_v3: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14140f520_v3 {
    unsigned char _pad_0[0x8];
    long long entriesEnd;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
};
static_assert(sizeof(Struct_14140f520_v3) == 0x40, "Struct_14140f520_v3 layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void sub_14140f520(void* a1, void* last /* src: GUESS (high) */) {
    try {
        if (a1 != last) {
            Struct_14140f520_v3* cursor = (Struct_14140f520_v3*)a1;
            do {
                if (cursor && *(long long*)cursor) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(*(long long*)cursor);
                    }
                    *(long long*)cursor = 0;
                    cursor->entriesEnd = 0;
                    cursor->capacityEnd = 0;
                } else {
                    *(long long*)cursor = 0;
                    cursor->entriesEnd = 0;
                    cursor->capacityEnd = 0;
                }
                ++cursor;
            } while ((char*)cursor != (char*)last);
        }
    } catch (...) {
        throw;
    }
}
