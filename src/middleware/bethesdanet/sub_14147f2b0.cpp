// name: bnet_std::Functional::Callable::New_14147f2b0  // src: GUESS (confidence: medium) (allocates 0x10 bytes, sets the vtable 141b1d890 and stores the value)
// Allocates a 16-byte object (vtable + copy of *a1 at +8) via the allocator pointer and returns it.
#include "global_names.h"  // global names

namespace {
// Struct_14147f2b0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147f2b0_r {
    char* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14147f2b0_r) == 0x10, "Struct_14147f2b0_r layout");
}
extern "C" void* DAT_143356368;
extern "C" char DAT_141b21068[];

extern "C" void* sub_14147f2b0(void** source /* src: GUESS (medium) */) {
    Struct_14147f2b0_r* r = (Struct_14147f2b0_r*)((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x10);
    r->vtbl = bnet_std_Functional_SecureSocket_IsTokenComplete_vftable;
    r->unk08 = *source;
    return r;
}
