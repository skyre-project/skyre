// BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor.h
#include "types/BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
extern "C" char BSTScatterTable_Insert_dc150(void* a, void* b, void* c, void* d);  // 1414dc150
extern "C" void BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(void* a);  // 1414a33f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSScrapArray_Free(void* p);  // 1414dc490

// sub_1414dbcf0  name: BSScript::UnlinkedTypes::`anonymous namespace'::BuildInstructionOffsetMapFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSScript::ByteCode::PackedInstructionStream::InstructionFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1414dbcf0: forwards (a1+0x18, &a3, a1+8, &local) to sub_1414dc150, then ++*(int*)(a1+8); returns 1.
long long BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor::sub_1414dbcf0(long long unused /* src: GUESS (high) */, int value /* src: GUESS (low) */) {
    SKD_FN(1414dbcf0);
    char out;  // src: GUESS (low)
    int* counter = (int*)&this->instructionIndex;  // src: GUESS (medium)
    BSTScatterTable_Insert_dc150((char*)SCATTER_BODY(&this->instructionIndexMap), &value, counter, &out);
    // Counter at this+8 is bumped after the helper call, so it records the append.
    ++*counter;
    return 1;
}

// sub_1414dc860  name: BSScript::UnlinkedTypes::`anonymous namespace'::BuildInstructionOffsetMapFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::ByteCode::PackedInstructionStream::InstructionFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1414dc860: deleting-dtor style: dtor sub-object at +0x18, base dtor, optional free(this,0x40); returns this
BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor* BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor::Destruct_1414dc860(char flags /* src: GUESS (medium) */) {
    SKD_FN(1414dc860);
    BSScrapArray_Free((char*)this + 0x18);  // src: GUESS (low)
    BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}
