// name: bnet_std::Functional::Callable::New_16Bytes  // src: GUESS (confidence: medium) (allocate 0x18-byte object, set vtable, copy 16-byte payload from *a1 to +8)
// sub_14147f070: allocate 0x18-byte object, set vtable, copy 16-byte payload from *a1 to +8.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147f070_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147f070_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14147f070_r) == 0x10, "Struct_14147f070_r layout");
}

extern "C" char DAT_141b21280[];
extern "C" char DAT_141b212a0[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_14147f070(void* source /* src: GUESS (medium) */) {
    Struct_14147f070_r* r = (Struct_14147f070_r*)g_bnet_ModDetails_dtor_pItem(0x18);
    r->vtbl = DAT_141b21280;
    __m128 v = _mm_loadu_ps((float*)source);
    r->vtbl = bnet_std_Functional_SecureSocket_OnConnected_vftable;
    _mm_storeu_ps(&r->unk08, v);
    return r;
}
