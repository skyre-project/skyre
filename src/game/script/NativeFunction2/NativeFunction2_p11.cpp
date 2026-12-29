// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "types/NativeFunction2.h"
#include <stdint.h>
struct BSScript__Stack;
namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant(unsigned long long* src) {
        type = 0;
        *(unsigned int*)&type = 0;
        val = 0;
        InitFrom(src);
    }
    __forceinline void InitFrom(unsigned long long* src);
    __forceinline ~Variant();
};
}
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* frame);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESFaction_ExtractFromVariable(unsigned* var);  // 140a365d0
namespace {
__forceinline void Variant::InitFrom(unsigned long long* src) {
    BSScript_Variable_Assign(&type, src);
}

__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

__forceinline unsigned int GetVarType(const unsigned int* v /* src: GUESS (medium) */) {
    unsigned int t = *v;  // src: GUESS (medium)
    if (t >= 0x10) {
        bool isArr = (t - 0xB <= 4) || ((t & 1) != 0);  // src: GUESS (medium)
        t = isArr ? 0xB : 1;
    }
    return t;
}

__forceinline unsigned int UnpackInt(unsigned int* v /* src: GUESS (medium) */) {
    if (GetVarType(v) == 3)
        return v[2];
    return 0;
}

__forceinline bool UnpackBool(unsigned int* v /* src: GUESS (medium) */) {
    if (GetVarType(v) == 5)
        return *((unsigned long long*)v + 1) != 0;
    return false;
}
}

// sub_140a36e50  name: BSScript::NativeFunction2<TESFaction,void,int,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESFaction@@XH_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESFaction@@XH_N@BSScript)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a36e50: Papyrus native method dispatch wrapper (void(int, bool))
unsigned int NativeFunction2::MarshallAndDispatch_140a36e50(unsigned* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a36e50);
    unsigned int offset = BSScript_Stack_GetPageForFrame(*arStackFrame, arStackFrame);  // src: GUESS (medium)
    unsigned int count = *((unsigned int*)arStackFrame + 14);  // src: GUESS (medium)
    unsigned int arg0;  // src: GUESS (medium)
    if (count) {
        unsigned int* arg0Var = (unsigned int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, 0, offset);  // src: GUESS (low)
        arg0 = UnpackInt(arg0Var);
        count = *((unsigned int*)arStackFrame + 14);
    } else {
        arg0 = 0;
    }

    bool flag;  // src: GUESS (medium)
    if (count > 1) {
        unsigned int* arg1Var = (unsigned int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*arStackFrame, arStackFrame, (void*)1, offset);  // src: GUESS (low)
        flag = UnpackBool(arg1Var);
    } else {
        flag = false;
    }

    typedef void (*CallbackFn)(void*, unsigned int, long long, unsigned int, bool);
    CallbackFn cb = (CallbackFn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long baseObj = BSScript_TypeTraits_TESFaction_ExtractFromVariable(arSelf);  // src: GUESS (medium)
    if (baseObj) {
        cb(arVM, auiStackID, baseObj, arg0, flag);
    } else {
        ok = false;
    }

    unsigned long long* emptyVar = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Variant tmp(emptyVar);  // src: GUESS (low)
    BSScript_Variable_Assign(arRetVal, &tmp.type);
    return (unsigned int)(bool)(ok);
}
