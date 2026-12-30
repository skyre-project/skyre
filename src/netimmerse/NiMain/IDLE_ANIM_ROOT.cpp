// IDLE_ANIM_ROOT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IDLE_ANIM_ROOT.h
#include "types/IDLE_ANIM_ROOT.h"
#include "types/NiFormArray.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct NiFormArray;
namespace {
// Struct_1403b82f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b82f0_this {
    unsigned char _pad_0[0x20];
    unsigned char rootArray[0x1C];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk3C;                          // 3C
    void* name;                        // 40  src: GUESS (medium)
};
}
extern "C" char DAT_14182ce30[];
extern "C" int DAT_1431e0170;
extern "C" void NiTLargeArray_SetSize_4afc0(NiFormArray* self, unsigned int newCapacity);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);

// sub_1403b82f0  name: IDLE_ANIM_ROOT::IDLE_ANIM_ROOT  // src: LE_MAP (??0IDLE_ANIM_ROOT@@QAE@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
NiFormArray* IDLE_ANIM_ROOT::Construct(void* src /* src: GUESS (medium) */) {
    SKD_FN(1403b82f0);
    NiFormArray* self = (NiFormArray*)this;
    try {
        // 8-byte stores zero the paired _capacity/_freeIdx fields at once
        *(void**)&self->_capacity = 0;
        self->_growthSize = 1;
        self->_size = 0;
        self->_data = nullptr;
        *(void**)self = NiFormArray_vftable;
        NiFormArray* second = (NiFormArray*)((Struct_1403b82f0_this*)self)->rootArray;  // src: GUESS (high) second embedded NiFormArray at +0x20
        *(void**)&second->_capacity = 0;
        second->_growthSize = 1;
        second->_size = 0;
        second->_data = 0;
        *(void**)second = NiFormArray_vftable;
        BSFixedString_ctor_b1040(&((Struct_1403b82f0_this*)self)->name, src);
        NiTLargeArray_SetSize_4afc0(self, BGSAction_uiActionCount);
        self->_growthSize = 1;
        NiTLargeArray_SetSize_4afc0(second, 1u);
        ((Struct_1403b82f0_this*)self)->unk3C = 1;
        return self;
    } catch (...) {
        throw;
    }
}
