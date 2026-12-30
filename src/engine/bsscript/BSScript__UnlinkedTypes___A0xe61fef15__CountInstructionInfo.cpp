// BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo.h
#include "types/BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414dbac0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dbac0_self {
    unsigned char _pad_0[0xC];
    unsigned int fixupCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dbac0_self) == 0x10, "Struct_1414dbac0_self layout");
}
// sub_1414dbac0 -- CountInstructionInfo visitor (vtbl_141b2d220 slot +0x10), per-instruction callback: adds the
// 6-bit opcode width to the bit total (+8), records the operand count (+0x10) and resets the operand cursor (+0x14).
// Jump opcodes 0x14..0x16 bump the fixup count (+0xc) and drop their last operand from the plain count; the
// var-arg call opcodes 0x17..0x19 add 9 bits for the operand-count field. Always returns 1 (continue).
namespace {
struct CountInfo {
    void* vtbl;
    unsigned bits;                      // +0x08
    unsigned fixups;                    // +0x0c
    unsigned operands;                  // +0x10
    unsigned cursor;                    // +0x14
    int width0;                         // +0x18
    int width1;                         // +0x1c
};
}
static_assert(sizeof(CountInfo) == 0x20, "CountInstructionInfo layout");
extern "C" unsigned int BSScript_ByteCode_Argument_GetBitStreamSize(const void* a, int b, int c);  // 1414a29f0
extern "C" char DAT_141b2d200[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414dbac0  name: BSScript::UnlinkedTypes::`anonymous namespace'::CountInstructionInfo::operator()  // src: FO4_PDB (order: between 1414dac00 and 1414dc6b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 57, here 63)
// sub_1414dbac0 -- CountInstructionInfo visitor (vtbl_141b2d220 slot +0x10), per-instruction callback: adds the
// 6-bit opcode width to the bit total (+8), records the operand count (+0x10) and resets the operand cursor (+0x14).
// Jump opcodes 0x14..0x16 bump the fixup count (+0xc) and drop their last operand from the plain count; the
// var-arg call opcodes 0x17..0x19 add 9 bits for the operand-count field. Always returns 1 (continue).
// body: MUDCRAB (bsscript/CountInstructionInfo_14dbac0.cpp)
int BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo::sub_1414dbac0(int opcode /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(1414dbac0);
    BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo* self /* src: GUESS (high) */ = this;
    self->numInstructionBits += 6;  // src: GUESS (medium) -- running bit total
    self->numOutputArgs = count;
    self->curArg = 0;
    switch (opcode) {
    case 0x14:
    case 0x15:
    case 0x16:
        ++(((Struct_1414dbac0_self*)self)->fixupCount);
        self->numOutputArgs = count - 1;
        break;
    case 0x17:
    case 0x18:
    case 0x19:
        self->numInstructionBits += 9;
        break;
    }
    return 1;
}

// sub_1414dbb10  name: BSScript::UnlinkedTypes::`anonymous namespace'::CountInstructionInfo::operator()  // src: FO4_PDB (order: between 1414dac00 and 1414dc6b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 66, here 57)
// sub_1414dbb10: conditionally accumulate sub_1414a29f0 result into a1[2], bump a1[5], return 1
long long BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo::sub_1414dbb10(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1414dbb10);
    unsigned int index = this->curArg;  // src: GUESS (low)
    if (index < this->numOutputArgs) {
        // accumulate only while the index is below the limit in this->numOutputArgs
        this->numInstructionBits += (unsigned int)BSScript_ByteCode_Argument_GetBitStreamSize(ctx, this->localVarBitCount, this->memberVarBitCount);
        index = this->curArg;
    }
    this->curArg = index + 1;
    return 1;
}

// sub_1414dc8d0  name: BSScript::UnlinkedTypes::`anonymous namespace'::CountInstructionInfo::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo* BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo::sub_1414dc8d0(char flags /* src: GUESS (low) */) {
    SKD_FN(1414dc8d0);
    *((void**)this) = BSScript_UnlinkedTypes_InstructionStream_InstructionFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
