// BSScript___A0xd7688862__LinkerConvertTypeFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript___A0xd7688862__LinkerConvertTypeFunctor.h
#include "types/BSScript___A0xd7688862__LinkerConvertTypeFunctor.h"
extern "C" void BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(void* a);  // 1414d9810
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414e3e00  name: BSScript::`anonymous namespace'::LinkerConvertTypeFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::UnlinkedTypes::Function::ConvertTypeFunctor; the LE vtable of the class has the same number of slots and this function there)
// sub_1414e3e00: Destroys the object; the caller's flag says whether its memory is freed too.
BSScript___A0xd7688862__LinkerConvertTypeFunctor* BSScript___A0xd7688862__LinkerConvertTypeFunctor::sub_1414e3e00(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414e3e00);
    BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(this);  // src: GUESS (low)
    // bit 0 of flags selects the extra call with argument 0x10
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
