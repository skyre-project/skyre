// UnlinkedTypes__Property: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnlinkedTypes__Property.h
#include "types/UnlinkedTypes__Property.h"
#include "pex8_common.h"

namespace {
// Struct_FreeFunction_fn: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FreeFunction_fn {
    void* unk00;  // 00
};
}

namespace {
// Struct_1414dc9a0_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414dc9a0_self_b {
    void* heap;  // 00  src: GUESS (medium)
};
}
namespace {
}
// Opaque_1414dc9a0_getter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dc9a0_getter;
// Opaque_1414dc9a0_setter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dc9a0_setter;
extern "C" void* GetEmptyUserEvent();
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(void*);
extern "C" void BSTArray_Clear_ba870(void*);
extern "C" void crt_global_delete(void*, unsigned long long);
// 141177a80
namespace {
// Frees one Function object; its allocation header sits 8 bytes before the object.
static __forceinline void FreeFunction(char* fn /* src: GUESS (medium) */) {
    BSScript_UnlinkedTypes_InstructionStream_dtor(fn + 0xa0);
    BSTArray_Clear_ba870(fn + 0x80);
    BSTArray_Clear_ba870(fn + 0x60);
    BSTArray_Clear_ba870(fn + 0x40);
    BSTArray_Clear_ba870(fn + 0x20);
    BSFixedString_Release(fn + 8);
    BSFixedString_Release(fn);
    ScrapHeap_Deallocate(((Struct_FreeFunction_fn*)fn)[-1].unk00, fn - 8);  // ScrapHeap::Deallocate
}
}

// sub_1414dc9a0  name: UnlinkedTypes::Property::~Property  // src: GUESS (confidence: high) (deleting-dtor flag frees object; releases getter/setter Functions and three strings; caller is Unlin)
// sub_1414dc9a0 -- UnlinkedTypes::Property destructor/free (object 0x38 bytes; deleting-dtor flag in dl:
// bit0 = free, bit2 = sized free). Resets the strings (+8 typeName, +0x20 autoVarName, +0x28 docstring),
// zeroes the mode, destroys and frees the getter (+0x10) and setter (+0x18) Functions, releases the three
// strings, then frees the Property itself.
char* UnlinkedTypes__Property::Destruct_1414dc9a0(char flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1414dc9a0);
    UnlinkedTypes__Property* self /* src: GUESS (high) */ = this;
    BSFixedString_assign_b11e0(&self->autoVar, GetEmptyUserEvent());  // src: GUESS (low)
    BSFixedString_assign_b11e0(&self->unk08, &self->autoVar);  // src: GUESS (low)
    BSFixedString_assign_b11e0(&self->unk28, InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
    self->unk30 = 0;
    Opaque_1414dc9a0_getter* getter = (Opaque_1414dc9a0_getter*)self->unk10;  // src: GUESS (high)
    if (getter) FreeFunction((char*)getter);
    Opaque_1414dc9a0_setter* setter = (Opaque_1414dc9a0_setter*)self->unk18;  // src: GUESS (high)
    if (setter) FreeFunction((char*)setter);
    self->unk18 = 0;
    self->unk10 = 0;
    BSFixedString_Release(&self->unk28);  // src: GUESS (low)
    BSFixedString_Release(&self->autoVar);  // src: GUESS (low)
    BSFixedString_Release(&self->unk08);  // src: GUESS (low)
    if (flags & 1) {
        if (flags & 4)
            crt_global_delete(self, 0x38);  // sized free (src: GUESS (low))
        else
            ScrapHeap_Deallocate(((Struct_1414dc9a0_self_b*)self)[-1].heap, (char*)self - 8);  // ScrapHeap::Deallocate (src: GUESS (low))
    }
    return (char*)self;  // src: GUESS (low)
}
