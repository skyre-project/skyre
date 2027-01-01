// name: NiTMapDerived::~NiTMapDerived  // src: GUESS (confidence: low) (sets vftable, calls base dtor sub_14052f8d0, then frees member at +0x10)
// sub_14052ed10: NiTMapBase-derived dtor body; sets vftable, runs base dtor, frees member at +0x10.
#include "global_names.h"  // global names

namespace {
// Struct_14052ed10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052ed10_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* hashTable;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052ed10_self) == 0x18, "Struct_14052ed10_self layout");
}
extern "C" long long NiTPointerMap_RemoveAll_2f8d0(void* self /* src: GUESS (high) */);  // 14052f8d0
extern "C" void crt_NiFree(const char* mem /* src: GUESS (low) */);  // 140eaca30
extern "C" char DAT_1418e5ea0[];

extern "C" void sub_14052ed10(Struct_14052ed10_self* self /* src: GUESS (high) */) noexcept {
    try {
        // Set the vftable first so the base dtor dispatches correctly.
        self->vtbl = NiTMapBase_6_WadingWaterData_Ptr_vftable;
        NiTPointerMap_RemoveAll_2f8d0(self);
        crt_NiFree(self->hashTable);
    } catch (...) {
        throw;
    }
}
