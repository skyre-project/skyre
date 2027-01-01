// name: NiTMapBase_Destructor  // src: GUESS (confidence: low) (sets vtable, runs base cleanup sub_1402168f0, then releases member at +0x10 in try/rethrow)
// sub_140216100: NiTMapBase-derived ctor/cleanup thunk; sets vtable, calls sub_1402168f0(this), then sub_140eaca30(this->+0x10).
#include "global_names.h"  // global names

namespace {
// Struct_140216100_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140216100_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* hashTable;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140216100_self) == 0x18, "Struct_140216100_self layout");
}
extern "C" char DAT_1418022a0[];
extern "C" void NiTMap_RemoveAll_168f0(void* self);  // 1402168f0
extern "C" void crt_NiFree(const char* child /* src: GUESS (low) */);  // 140eaca30

extern "C" void sub_140216100(Struct_140216100_self* self) noexcept {
    try {
        self->vtbl = NiTMapBase_DFALL_NiTMapItem_NiTexture_Ptr_bool_NiTexture_Ptr_bool_vftable;
        NiTMap_RemoveAll_168f0(self);
        crt_NiFree(self->hashTable);
    } catch (...) {
        throw;
    }
}
