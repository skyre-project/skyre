// name: BSScript::UserFunction::~UserFunction  // src: GUESS (confidence: low) (destroys sub-objects at +0x20..+0xA0 in reverse order, then base-class teardown; a destructor)
// sub_1414a1460: tear down sub-objects at +0x20..+0xA0, then finalize self (tail call)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1414a1460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a1460_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x20];          // 80  src: SHAPE (embedded object: address only)
    unsigned char instructions[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a1460_self) == 0xA8, "Struct_1414a1460_self layout");
}

struct BSStringPool__Entry;
extern "C" void BSTArray_Clear_ba870(void* self);  // 1403ba870
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(void* self);  // 1414d7400

extern "C" void sub_1414a1460(Struct_1414a1460_self* self) {
    // +0xA0 is the temp block list (InstructionStream teardown)
    BSScript_UnlinkedTypes_InstructionStream_dtor(&self->instructions);
    // BSTArray::Clear on each array, last to first
    BSTArray_Clear_ba870(&self->unk80);
    BSTArray_Clear_ba870(&self->unk60);
    BSTArray_Clear_ba870(&self->unk40);
    BSTArray_Clear_ba870(&self->unk20);
    // BSFixedString::Release on the name fields, then the base object
    BSFixedString_Release(&self->unk08);
    return BSFixedString_Release(self);
}
