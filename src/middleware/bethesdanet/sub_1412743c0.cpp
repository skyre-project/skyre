// name: bnet::FixedVector<0x48>::clear  // src: GUESS (confidence: high) (clear/reset a 0x48-stride slot array (begin/end/count) with optional release callback)
// sub_1412743c0: clear/reset a 0x48-stride slot array (begin/end/count) with optional release callback
#include "global_names.h"  // global names

namespace {
// Struct_1412743c0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1412743c0_p {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x30];
};
static_assert(sizeof(Struct_1412743c0_p) == 0x48, "Struct_1412743c0_p layout");
}
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
extern "C" void std_Destroy_range_64e70(long long* first, long long* last);  // 141264e70

extern "C" void* sub_1412743c0(long long* self) {
    void* result = 0;
    try {
        if (self[0] == self[1]) {
            unsigned long long i = 0;
            if (self[3]) {
                Struct_1412743c0_p* p = (Struct_1412743c0_p*)&self[4];
                do {
                    if (*(long long*)p) {
                        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
                            void (*f)(void*) = *(void (**)(void*))g_bnet_ModDetails_dtor_ptr;
                            if (f)
                                f(*(void**)p);
                        }
                        *(long long*)p = 0;
                        p->unk08 = 0;
                        p->unk10 = 0;
                    }
                    ++i;
                    ++p;
                } while (i < (unsigned long long)self[3]);
            }
        } else {
            std_Destroy_range_64e70((long long*)self[0], (long long*)self[1]);
            result = (void*)self[0];
            self[1] = self[0];
        }
    } catch (...) {
        throw;
    }
    self[3] = 0;
    return result;
}
