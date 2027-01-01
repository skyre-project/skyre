// name: NiTMap<unsigned char,bool>::~NiTMap  // src: EXE (stores the vtables NiTMap<unsigned char,bool> -> NiTMapBase<DFALL<NiTMapItem<unsigned char,bool> >,unsigned char,bool> into its object in this order (RTTI))
// sub_14038c2c0: NiTMap<uchar,bool> destructor chain (two base dtors, then free buffer at +0x10)
#include "global_names.h"  // global names

namespace {
// Struct_14038c2c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038c2c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038c2c0_self) == 0x18, "Struct_14038c2c0_self layout");
}
extern "C" char DAT_141853918[];
extern "C" char DAT_1418538d8[];
extern "C" void* NiTPointerMap_RemoveAll_8c780(void* a);  // 14038c780
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_14038c2c0(Struct_14038c2c0_self* self /* src: GUESS (high) */) noexcept {
    try {
        self->vtbl = NiTMap_char_bool_vftable;
        NiTPointerMap_RemoveAll_8c780(self);
        self->vtbl = NiTMapBase_DFALL_NiTMapItem_char_bool_char_bool_vftable;
        NiTPointerMap_RemoveAll_8c780(self);
        // +0x10 holds the bucket buffer, freed after both base dtors run
        crt_NiFree(self->buckets);
    } catch (...) {
        throw;
    }
}
