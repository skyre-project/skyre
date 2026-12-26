// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESWeather*,unsigned int>::MarshallAndDispatch  // src: FO4_PDB (order: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESWeather * __ptr64,unsigned int>::MarshallAndDispatch; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 206, here 238)
// sub_140a64bd0: Papyrus native callback wrapper (extracts 1 int arg, invokes fn at +0x50, packs result)
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
struct BSScript__Stack;
struct TESWeather;

// Opaque_140a64bd0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a64bd0_a2;

// Opaque_140a64bd0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a64bd0_a3;

struct Variant;

extern "C" unsigned long long* BSScript_TypeTraits_TESWeather_CreateVarFromValue(void* a1, TESWeather* a2, void* a3);  // 140a644a0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
struct ScopedVar {
    unsigned long long data[2];
    __forceinline ScopedVar(void* a2, char* a3) {
        BSScript_TypeTraits_TESWeather_CreateVarFromValue(data, (TESWeather*)a2, a3);
    }
    __forceinline ~ScopedVar() {
        BSScript_Variable_Cleanup(data);
    }
};
}

extern "C" bool sub_140a64bd0(NativeFunction1* a1, Opaque_140a64bd0_a2* a2, Opaque_140a64bd0_a3* a3, unsigned int a4, unsigned long long* a5, BSScript__StackFrame* a6) {
    unsigned int base = BSScript_Stack_GetPageForFrame(a6->parent, a6);
    unsigned int arg0 = 0;
    if (a6->size > 0) {
        int* var = reinterpret_cast<int*>(BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, nullptr, base));
        unsigned int type = *var;
        if (type >= 0x10u) {
            bool isArr = (type - 0xBu <= 4u) || ((type & 1u) != 0);
            type = isArr ? 0xBu : 1u;
        }
        int val = (type == 3u) ? var[2] : 0;
        arg0 = (val >= 0) ? static_cast<unsigned int>(val) : 0u;
    }
    typedef void* (*CallbackFn)(char*, unsigned int, void*, unsigned int);
    CallbackFn fn = (CallbackFn)a1->stub;
    void* res = fn((char*)a3, a4, nullptr, arg0);
    ScopedVar tmp(res, (char*)a3);
    BSScript_Variable_Assign(a5, tmp.data);
    return true;
}
