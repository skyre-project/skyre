// name: bnet::FixedVector<0x900>::~FixedVector  // src: GUESS (confidence: medium) (clear/destroy 0x900-byte element array at a1 (begin +0, end +8, count +0x18), then tail-call std::vector::~vector)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a1800: clear/destroy 0x900-byte element array at a1 (begin +0, end +8, count +0x18), then tail-call sub_1412a1c70.
#include "global_names.h"  // global names

namespace {
// Struct_1412a1800_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412a1800_v5 {
    unsigned char _pad_0[0xF8];
    unsigned char unkF8[0x320];         // F8  src: SHAPE (embedded object: address only)
    unsigned char unk418[0x8];          // 418  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412a1800_v5) == 0x420, "Struct_1412a1800_v5 layout");
}
extern "C" void bnet_FixedVector_0x60_dtor(void*);  // 1412a1970
extern "C" void std_vector_dtor_a1c70(void*);  // 1412a1c70
extern "C" void bnet_Catalog_BundlePreviewBundleItem_dtor(void*, int);  // 1412a2660
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_ptr(void* p) {
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
}
}

extern "C" void sub_1412a1800(long long* self) {
    long long first = self[0];
    long long last = self[1];
    if (first == last) {
        unsigned long long index = 0;
        if (self[3]) {
            long long* cursor = self + 0x3D;
            do {
                bnet_FixedVector_0x60_dtor(((Struct_1412a1800_v5*)cursor)->unk418);
                bnet_FixedVector_0x60_dtor(((Struct_1412a1800_v5*)cursor)->unkF8);
                long long thirdBuffer = cursor[-1];
                if (thirdBuffer) {
                    release_ptr((void*)thirdBuffer);
                    cursor[-1] = 0;
                    cursor[0] = 0;
                    cursor[1] = 0;
                }
                long long secondBuffer = cursor[-0x25];
                if (secondBuffer) {
                    release_ptr((void*)secondBuffer);
                    cursor[-0x25] = 0;
                    cursor[-0x24] = 0;
                    cursor[-0x23] = 0;
                }
                long long firstBuffer = cursor[-0x38];
                if (firstBuffer) {
                    release_ptr((void*)firstBuffer);
                    cursor[-0x38] = 0;
                    cursor[-0x37] = 0;
                    cursor[-0x36] = 0;
                }
                ++index;
                cursor += 0x120;
            } while (index < (unsigned long long)self[3]);
        }
    } else {
        char* p = (char*)first;
        do {
            if (p)
                bnet_Catalog_BundlePreviewBundleItem_dtor(p, 0);
            p += 0x900;
        } while (p != (char*)last);
        self[1] = self[0];
    }
    self[3] = 0;
    std_vector_dtor_a1c70(self);
}
