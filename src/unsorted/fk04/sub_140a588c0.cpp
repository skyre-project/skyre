// name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR *,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a588c0: Papyrus native function call dispatcher (1 optional int arg, returns Variable)
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
struct BSScript__Stack;
struct TESObjectREFR;

// Opaque_140a588c0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a588c0_a3;

namespace {
struct Variant {
    unsigned long long data[2];
};
}

extern "C" long long* BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue_535d0(void* result, TESObjectREFR* a2, void* lookup);  // 140a535d0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
struct ScopedVar {
    Variant v;
    __forceinline ScopedVar(long long a2, char* a3) {
        BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue_535d0(&v, (TESObjectREFR*)a2, a3);
    }
    __forceinline ~ScopedVar() {
        BSScript_Variable_Cleanup(&v);
    }
};
}

extern "C" char sub_140a588c0(NativeFunction1* nativeFunction, unsigned* object /* src: GUESS (low) */, Opaque_140a588c0_a3* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, unsigned long long* outVariable /* src: GUESS (medium) */, BSScript__StackFrame* pendingScriptNode) {
    unsigned int page = BSScript_Stack_GetPageForFrame(pendingScriptNode->parent, pendingScriptNode);
    unsigned int intArgument;
    if (pendingScriptNode->size > 0) {
        unsigned int* stackFrameVariable = (unsigned int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)pendingScriptNode->parent, pendingScriptNode, 0, page);
        unsigned int typeCode = *stackFrameVariable;
        if (typeCode >= 0x10) {
            bool isArray = (typeCode - 0xB) <= 4 || (typeCode & 1) != 0;
            typeCode = isArray ? 0xB : 1;
        }
        if (typeCode == 3) {
            intArgument = stackFrameVariable[2];
        } else {
            intArgument = 0;
        }
    } else {
        intArgument = 0;
    }

    typedef long long (*Fn)(char*, unsigned int, long long, unsigned int);
    Fn fn = (Fn)nativeFunction->stub;  // src: GUESS (confidence: low) (read off the code: member NativeFunction1)
    long long obj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(object);
    if (!obj) {
        return 0;
    }

    long long res = fn((char*)vm, stackId, obj, intArgument);
    {
        ScopedVar tmp(res, (char*)vm);
        BSScript_Variable_Assign(outVariable, tmp.v.data);
    }
    return 1;
}
