// name: NiTMap::~NiTMap  // src: GUESS (confidence: low) (sets vtable, calls base dtor sub_1402d5c50, frees member at +0x10; derived class unidentified)
// sub_1402d15e0: NiTMapBase-derived dtor -- sets vtable, calls base dtor, frees member at +0x10
#include "global_names.h"  // global names

namespace {
// Struct_1402d15e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d15e0_self {
    unsigned char _pad_0[0x10];
    char* hashTable;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d15e0_self) == 0x18, "Struct_1402d15e0_self layout");
}
extern "C" char DAT_1418242e0[];
extern "C" void BSTHashMap_Clear_d5c50(void* self);  // 1402d5c50
extern "C" void crt_NiFree(const char* mem /* src: GUESS (low) */);  // 140eaca30

extern "C" void sub_1402d15e0(Struct_1402d15e0_self* self /* src: GUESS (high) */) noexcept {
    try {
        *(void**)self = NiTMapBase_BSUntypedPointerHandle_20_6_vftable;
        BSTHashMap_Clear_d5c50(self);
        crt_NiFree(self->hashTable);
    } catch (...) {
        throw;
    }
}
