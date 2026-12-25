// name: bnet::JsonValue::DeleteList_141425f80  // src: GUESS (confidence: medium) (destroys the elements and the vector at +0x10 and frees the object)
// sub_141425f80: if (p) { sub_14142b8a0(p+0x10); sub_14142b6d0(p+0x10); if (DAT_143356368 && DAT_143356370) DAT_143356370(p); }
#include "global_names.h"  // global names

namespace {
// Struct_141425f80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141425f80_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141425f80_p) == 0x18, "Struct_141425f80_p layout");
}
extern "C" void FixedVector_clear_2b8a0(void*);  // 14142b8a0
extern "C" void std_vector_dtor_2b6d0(void*);  // 14142b6d0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141425f80(Struct_141425f80_p* p) {
    if (p) {
        try {
            FixedVector_clear_2b8a0(&p->unk10);
            std_vector_dtor_2b6d0(&p->unk10);
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    ((void (*)(void*))f)(p);
            }
        } catch (...) {
            throw;
        }
    }
}
