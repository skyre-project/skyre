// name: BSScript::UnlinkedTypes::Function::AddToStringTable  // src: FO4_PDB (order: between 1414d9f40 and 1414da7d0; position, no other candidate close, 2 direct neighbours paired; FO4 size 373, here 436)
// BSScript::UnlinkedTypes string-collect walk over a1's name tables (sub_1414da610)
#include "types/BSScript__Internal__WritableStringTable.h"
#include "skd_ints.h"
#include "types/Struct_1414a1170.h"
#include "global_names.h"  // global names
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTableCI(void* a, void* b);  // 1414ab2b0
extern "C" unsigned long long BSScriptHashTable_FindOrInsert(void* a, void* b);  // 1414aafe0
extern "C" void BSScript_UnlinkedTypes_InstructionStream_ForEachInstruction(void* a, void* b);  // 1414d85d0
extern "C" char DAT_141b2d2a0[];

namespace {
// RAII holder for a BSFixedString: copies the global string on construction, releases it on scope exit.
struct Ref {
    void* p;
    __forceinline Ref() { BSFixedString_ctor_b1040(&p, InputEvent_QUserEvent_7eed0()); }
    __forceinline ~Ref() { BSFixedString_Release(&p); }
};
}

extern "C" void sub_1414da610(Struct_1414a1170* unlinked /* src: GUESS (medium) */, BSScript__Internal__WritableStringTable* strings /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: unlinked -> Struct_1414a1170)
    Struct_1414a1170* const self_ = unlinked;
    unsigned i;  // src: GUESS (high)
    u64 index = 0;  // src: GUESS (medium)

    BSScript_Internal_WritableStringTable_AddToStringTableCI(strings, unlinked);
    BSScriptHashTable_FindOrInsert(strings, &unlinked->docString);
    // first table: 0x38 entries of name / alt-name string pairs
    for (i = 0; i < self_->paramCount; ++i) {
        Ref nameRef;  // src: GUESS (low)
        Ref altNameRef;  // src: GUESS (low)
        u64 byteOffset = 8ull * i;  // src: GUESS (medium)
        BSFixedString_assign_b11e0(&nameRef, (char*)self_->paramNames + byteOffset);
        BSFixedString_assign_b11e0(&altNameRef, (char*)self_->paramTypes + byteOffset);
        BSScript_Internal_WritableStringTable_AddToStringTableCI(strings, &nameRef);
        BSScript_Internal_WritableStringTable_AddToStringTableCI(strings, &altNameRef);
    }
    // second table is only walked when the flag byte at 0x10 is clear
    if (!self_->isNative) {
        if (self_->localCount) {
            do {
                Ref nameRef;  // src: GUESS (low)
                Ref altNameRef;  // src: GUESS (low)
                BSFixedString_assign_b11e0(&nameRef, (char*)self_->localNames + 8 * index);
                BSFixedString_assign_b11e0(&altNameRef, (char*)self_->localTypes + 8 * index);
                BSScript_Internal_WritableStringTable_AddToStringTableCI(strings, &nameRef);
                BSScript_Internal_WritableStringTable_AddToStringTableCI(strings, &altNameRef);
                index = (unsigned)(index + 1);
            } while ((unsigned)index < self_->localCount);
        }
        void* args[2];  // src: GUESS (medium)
        args[0] = BSScript_UnlinkedTypes_CollectStringsFunctor_vftable;
        args[1] = strings;
        BSScript_UnlinkedTypes_InstructionStream_ForEachInstruction(&unlinked->scrapHeap, args);
    }
}
