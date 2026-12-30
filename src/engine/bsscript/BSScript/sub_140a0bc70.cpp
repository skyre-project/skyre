// name: NativeFunction1<Actor,bool,SpellItem*>::NativeFunction1  // src: GUESS (confidence: medium) (base ctor call, vtable store, TLS tag save/restore, and unwind calling base dtor)
// sub_140a0bc70: NativeFunction1<Actor,bool,SpellItem*> ctor: base init, vtable, TLS tag scope while the bool
// return slot and the one object parameter slot are filled.  Unwind: restore tag, then base dtor.
#include "types/Struct_140a0bc70.h"
#include <cstddef>
#include "skd_ints.h"

// Opaque_140a0bc70_boundPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0bc70_boundPtr;

namespace {
// Struct_140a0bc70_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0bc70_slotObj {
    unsigned char _pad_0[0x8];
    long long paramType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0bc70_slotObj) == 0x10, "Struct_140a0bc70_slotObj layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419965a8[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340: function-object base dtor
extern "C" long long* BSScript_TypeTraits_SpellItem_QTypeInfo(void* out, void* type);  // 140a12fc0

extern "C" Struct_140a0bc70* sub_140a0bc70(Struct_140a0bc70* self /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, const char* className /* src: GUESS (medium) */, Opaque_140a0bc70_boundPtr* boundPtr /* src: GUESS (low) */, s64* argSlot /* src: GUESS (medium) */) {
    BSScript_NF_util_NativeFunctionBase_ctor(self, name, className, 0, 1);
    try {
        self->unk00 = vtbl_1419965a8;  // vtable pointer lives at offset 0
        self->unk50 = boundPtr;
        unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x14;
        try {
            u64 tagValue = 0;  // src: GUESS (medium)
            *(unsigned*)&tagValue = 5;
            self->unk28 = tagValue;
            Struct_140a0bc70_slotObj* slotObj = (Struct_140a0bc70_slotObj*)self->unk30;  // src: GUESS (medium)
            slotObj->paramType = *BSScript_TypeTraits_SpellItem_QTypeInfo(&argSlot, (void*)*argSlot);
        } catch (...) {
            core1_tlsAllocTag = savedTag;
            throw;
        }
        *tagSlot = savedTag;
    } catch (...) {
        BSScript_NF_util_NativeFunctionBase_dtor(self);
        throw;
    }
    return self;
}
