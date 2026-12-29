// BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor.h
#include "types/BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor.h"
#include "global_names.h"  // global names
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSScript_ByteCode_Argument_GetVarName(void* v, void* out);  // 1414a2140
extern "C" void* BSScript_ByteCode_Argument_GetStringLiteral(void* v, void* out);  // 1414a2180
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTableCI(void* obj, void* arg);  // 1414ab2b0
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTable(void* obj, void* arg);  // 1414ab270
namespace {
struct Tmp {
    void* p;
    ~Tmp() { BSFixedString_Release(this); }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141b2d200[];

// sub_1414dbfd0  name: BSScript::UnlinkedTypes::`anonymous namespace'::CollectStringsFunctor::operator()  // src: FO4_PDB (order: between 1414dbfc0 and 1414dc690; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 146, here 160)
// Dispatches on *a2 (1 or 2): builds a temp via sub_140eb1040, calls a handler pair, destroys temp; returns 1.
int BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor::sub_1414dbfd0(unsigned* mode /* src: GUESS (medium) */) {
    SKD_FN(1414dbfd0);
    if (*mode == 1) {
        Tmp tmp;  // src: GUESS (low)
        void* src = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&tmp, src);
        BSScript_ByteCode_Argument_GetVarName(mode, &tmp);
        BSScript_Internal_WritableStringTable_AddToStringTableCI(this->stringTable, &tmp);
    } else if (*mode == 2) {
        Tmp tmp;  // src: GUESS (low)
        void* src = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&tmp, src);
        BSScript_ByteCode_Argument_GetStringLiteral(mode, &tmp);
        BSScript_Internal_WritableStringTable_AddToStringTable(this->stringTable, &tmp);
    }
    return 1;
}

// sub_1414dc8a0  name: BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor::~InstructionFunctor  // src: EXE (RTTI BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor; scalar deleting destructor stores vtbl_141b2d200)
// BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor scalar deleting dtor (vptr store, optional free of 0x10 bytes)
BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor* BSScript__UnlinkedTypes___A0xe61fef15__CollectStringsFunctor::Destruct_1414dc8a0(char flags) {
    SKD_FN(1414dc8a0);
    *((void**)this) = BSScript_UnlinkedTypes_InstructionStream_InstructionFunctor_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x10);
    return this;
}
