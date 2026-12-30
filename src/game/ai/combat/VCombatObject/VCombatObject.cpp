// VCombatObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VCombatObject.h
#include "types/VCombatObject.h"
namespace {
}
namespace {
// Struct_1408da690_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408da690_subobj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408da690_subobj) == 0x18, "Struct_1408da690_subobj layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);

// sub_1408da690  name: VCombatObject::VCombatObject  // src: GUESS (confidence: medium) (zeroes the first qword, then constructs two subobjects at +8 and +16; constructor shape in the VComb)
char* VCombatObject::Construct_1408da690() {
    SKD_FN(1408da690);
    VCombatObject* self /* src: GUESS (medium) */ = this;
    try {
        self->unk00 = 0;
        Struct_1408da690_subobj* subobj = (Struct_1408da690_subobj*)&self->unk08;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(subobj);
        BSTArrayBase_ctor(&subobj->count);  // the array's count at +0x18 (retail: lea rcx,[rbx+0x10])
    } catch (...) {
        // rethrow only; the handler keeps the original EH unwind behaviour
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
