// name: std::_Destroy_range<0x60>_1413f43f0  // src: GUESS (confidence: high) (Iterate 0x60-byte records [a1,a2): finalize sub-object, release hook on first qword, zero first 3 qwords)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterate 0x60-byte records [a1,a2): finalize sub-object, release hook on first qword, zero first 3 qwords.
#include "global_names.h"  // global names

namespace {
// Struct_1413f43f0_v3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413f43f0_v3_2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f43f0_v3_2) == 0x50, "Struct_1413f43f0_v3_2 layout");
}

namespace {
// Struct_1413f43f0_v3: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413f43f0_v3 {
    unsigned char _pad_0[0x8];
    void* entriesEnd;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x48];
};
static_assert(sizeof(Struct_1413f43f0_v3) == 0x60, "Struct_1413f43f0_v3 layout");
}
extern "C" void std_vector_dtor_fbdf0(void*);  // 1413fbdf0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413f43f0(void* a1, void* last /* src: GUESS (high) */) {
    if (a1 == last) return;
    Struct_1413f43f0_v3* cursor = (Struct_1413f43f0_v3*)a1;
    do {
        if (cursor) {
            std_vector_dtor_fbdf0(((Struct_1413f43f0_v3_2*)cursor)->unk48);
            if (*(void**)cursor) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)cursor);
                }
                *(void**)cursor = 0;
                cursor->entriesEnd = 0;
                cursor->capacityEnd = 0;
            }
        }
        ++cursor;
    } while (cursor != last);
}
