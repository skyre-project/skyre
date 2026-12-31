// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/NativeFunction2.h"
#include <windows.h>
#include <stdint.h>

// Opaque_140a37160_defaultVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37160_defaultVar;

namespace {
// Struct_140a37160_firstSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a37160_firstSlot {
    int typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a37160_firstSlot) == 0x10, "Struct_140a37160_firstSlot layout");
}

namespace {
// Struct_140a37300_varA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a37300_varA {
    unsigned int varType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a37300_varA) == 0x10, "Struct_140a37300_varA layout");
}
struct Variant;
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" long long BSScript_TypeTraits_TESFaction_ExtractFromVariable(void* a, void* b);  // 140a365d0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
namespace {
struct VarGuard {
    unsigned long long v[3];
    ~VarGuard() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
typedef unsigned char (*PredFn)(void*, unsigned int, void*, unsigned int, bool);
namespace {
struct VariantRelease {
    void* v;
    VariantRelease(void* p) : v(p) {}
    ~VariantRelease() { BSScript_Variable_Cleanup((Variant*)v); }
};
}

// sub_140a37160  name: BSScript::NativeFunction2<TESFaction,void,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESFaction@@X_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESFaction@@X_N_N@BSScript)
// Computes two type-tag flags from a6's list, dispatches via a1's vtable slot +0x50 if a sub-object resolves, then copies a Variant result into a5.
unsigned int NativeFunction2::MarshallAndDispatch_TESFaction(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a37160);
    unsigned firstIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)arStackFrame->parent, (unsigned long long)(arStackFrame));  // src: GUESS (medium)
    unsigned secondIdx = firstIdx;  // src: GUESS (medium)
    unsigned argCount = arStackFrame->size;  // src: GUESS (medium)
    bool hasFirstObj;  // src: GUESS (medium)
    bool hasSecondObj = false;  // src: GUESS (medium)
    if (argCount) {
        Struct_140a37160_firstSlot* firstSlot = (Struct_140a37160_firstSlot*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, 0, firstIdx);  // src: GUESS (medium)
        int firstTag = firstSlot->typeTag;  // src: GUESS (medium)
        // tags >= 0x10 are folded into a small set of type codes before the object check
        if ((unsigned int)firstSlot->typeTag >= 0x10u) {
            bool isTagSpecial = (unsigned)(firstTag - 0xB) <= 4 || (firstTag & 1) != 0;  // src: GUESS (low)
            firstTag = 1;
            if (isTagSpecial)
                firstTag = 0xB;
        }
        hasFirstObj = firstTag == 5 && firstSlot->boolValue != 0;
        argCount = arStackFrame->size;
    } else {
        hasFirstObj = false;
    }
    if (argCount > 1) {
        Struct_140a37160_firstSlot* secondSlot = (Struct_140a37160_firstSlot*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, (void*)1, secondIdx);  // src: GUESS (medium)
        int secondTag = secondSlot->typeTag;  // src: GUESS (medium)
        if ((unsigned int)secondSlot->typeTag >= 0x10u) {
            bool isTagSpecial2 = (unsigned)(secondTag - 0xB) <= 4 || (secondTag & 1) != 0;  // src: GUESS (low)
            secondTag = 1;
            if (isTagSpecial2)
                secondTag = 0xB;
        }
        if (secondTag == 5)
            hasSecondObj = secondSlot->boolValue != 0;
    }
    void (*dispatch)(void*, unsigned, void*, unsigned int, bool) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned, void*, unsigned int, bool))(&this->stub);
    unsigned char resolved = 1;  // src: GUESS (medium)
    long long subObj = BSScript_TypeTraits_TESFaction_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (subObj)
        dispatch(arVM, auiStackID, (void*)subObj, hasFirstObj, hasSecondObj);
    else
        resolved = 0;
    Opaque_140a37160_defaultVar* defaultVar = (Opaque_140a37160_defaultVar*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    VarGuard tmp;  // src: GUESS (medium)
    tmp.v[0] = 0;
    *(unsigned*)&tmp.v[0] = 0;
    tmp.v[1] = 0;
    BSScript_Variable_Assign(tmp.v, (unsigned long long*)defaultVar);
    BSScript_Variable_Assign((unsigned long long*)arRetVal, tmp.v);
    return (unsigned int)(unsigned char)(resolved);
}

// sub_140a37300  name: BSScript::NativeFunction2<TESFaction,bool,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESFaction@@_N_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESFaction@@_N_N_N@BSScript +1 more)
// Probes two variant tags on a lookup result, calls a[0x50] predicate, and forwards a {5, bool} variant via sub_141491b00/sub_141491a00.
char NativeFunction2::MarshallAndDispatch_140a37300(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a37300);
    unsigned int varIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)arStackFrame->parent, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    unsigned int count = arStackFrame->size;  // src: GUESS (medium)
    bool boolA = false;  // src: GUESS (medium)
    if (count) {
        Struct_140a37300_varA* varA = (Struct_140a37300_varA*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, 0, varIdx);  // src: GUESS (medium)
        unsigned int tagA = varA->varType;  // src: GUESS (medium)
        if (tagA >= 0x10u) {
            bool isPrimA = (tagA - 0xBu) <= 4u || (tagA & 1) != 0;  // src: GUESS (low)
            tagA = 1;
            if (isPrimA)
                tagA = 0xB;
        }
        boolA = tagA == 5 && varA->boolValue != 0;
        count = arStackFrame->size;
    }
    bool boolB = false;  // src: GUESS (medium)
    if (count > 1) {
        Struct_140a37300_varA* varB = (Struct_140a37300_varA*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, (void*)1, varIdx);  // src: GUESS (medium)
        unsigned int tagB = varB->varType;  // src: GUESS (medium)
        if (tagB >= 0x10u) {
            bool isPrimB = (tagB - 0xBu) <= 4u || (tagB & 1) != 0;  // src: GUESS (low)
            tagB = 1;
            if (isPrimB)
                tagB = 0xB;
        }
        boolB = tagB == 5 && varB->boolValue != 0;
    }
    PredFn pred = (PredFn)this->stub;  // src: GUESS (medium)
    long long lookupResult = BSScript_TypeTraits_TESFaction_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium)
    if (lookupResult) {
        unsigned long long resultVar[3];  // src: GUESS (medium)
        resultVar[0] = 5;
        resultVar[1] = pred(arVM, auiStackID, (void*)lookupResult, boolA, boolB) != 0;
        VariantRelease g((void*)resultVar);  // src: GUESS (low) (RAII guard that releases resultVar on return)
        BSScript_Variable_Assign((unsigned long long*)arRetVal, resultVar);
        return 1;
    }
    return 0;
}

// sub_140a66510  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,int,int,int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@UStaticFunctionTag@BSScript@@HHH@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@UStaticFunctionTag@BSScript@@HHH@BSScript)
char NativeFunction2::CallDispatchWithIntArgs(void* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, void* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame__p /* name src: FO4_PDB */) {
    BSScript__StackFrame* arStackFrame = (BSScript__StackFrame*)arStackFrame__p;
    SKD_FN(140a66510);
    VarGuard g;
    unsigned baseIndex;  // src: GUESS (medium) (index returned by first lookup)
    unsigned baseIndexSaved;  // src: GUESS (medium) (copy of baseIndex for second lookup)
    unsigned entryCount;  // src: GUESS (medium) (count at source+0x70)
    int* firstEntry;  // src: GUESS (medium) (first looked-up entry)
    int* secondEntry;  // src: GUESS (medium) (second looked-up entry)
    int firstType;  // src: GUESS (medium) (entry type tag)
    int secondType;  // src: GUESS (medium) (entry type tag)
    bool firstNeedsRemap;  // src: GUESS (low) (type normalisation flag)
    bool secondNeedsRemap;  // src: GUESS (low) (type normalisation flag)
    unsigned firstValue;  // src: GUESS (medium) (payload when type == 3)
    unsigned secondValue;  // src: GUESS (medium) (payload when type == 3)
    unsigned dispatchResult;  // src: GUESS (medium) (return of fn at this+0x50)

    baseIndex = BSScript_Stack_GetPageForFrame((BSScript__Stack*)arStackFrame->parent, (unsigned long long)arStackFrame);
    baseIndexSaved = baseIndex;
    entryCount = arStackFrame->size;
    if (entryCount) {
        firstEntry = (int*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, 0, baseIndex);
        firstType = *firstEntry;
        if ((unsigned)*firstEntry >= 0x10) {
            firstNeedsRemap = (unsigned)(firstType - 0xB) <= 4 || (firstType & 1) != 0;
            firstType = 1;
            if (firstNeedsRemap) firstType = 0xB;
        }
        if (firstType == 3)
            firstValue = firstEntry[2];
        else
            firstValue = 0;  // src: GUESS (low)
        entryCount = arStackFrame->size;
    } else {
        firstValue = 0;
    }
    if (entryCount <= 1) goto L24;
    secondEntry = (int*)BSScript_Stack_GetStackFrameVariable((char*)arStackFrame->parent, arStackFrame, (void*)1, baseIndexSaved);
    secondType = *secondEntry;
    if ((unsigned)*secondEntry >= 0x10) {
        secondNeedsRemap = (unsigned)(secondType - 0xB) <= 4 || (secondType & 1) != 0;
        secondType = 1;
        if (secondNeedsRemap) secondType = 0xB;
    }
    if (secondType == 3)
        secondValue = secondEntry[2];
    else {
    L24:
        secondValue = 0;
    }
    {
        typedef unsigned (*Fn)(void*, unsigned, long long, unsigned, unsigned);
        Fn f = (Fn)this->stub;
        dispatchResult = f(arVM, auiStackID, 0, firstValue, secondValue);
    }
    unsigned long long resultTag = 0;  // src: GUESS (medium) (variant type 3 = integer)
    *(unsigned*)&resultTag = 3;
    g.v[0] = resultTag;
    g.v[1] = dispatchResult;
    BSScript_Variable_Assign((unsigned long long*)arRetVal, g.v);
    return 1;
}
