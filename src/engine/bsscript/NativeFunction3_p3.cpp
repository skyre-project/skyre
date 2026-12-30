// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction3.cpp.
#include "types/NativeFunction3.h"
#include <stdint.h>
struct BSScript__Stack;

namespace {
// Struct_140a5b680_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a5b680_frame {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5b680_frame) == 0x3C, "Struct_140a5b680_frame layout");
}

namespace {
// Struct_140a5b680_var2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a5b680_var2 {
    int typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a5b680_var2) == 0x10, "Struct_140a5b680_var2 layout");
}
namespace {
struct Variant {
    uint64_t type;
    uint64_t val;

    __forceinline Variant(bool b) {
        uint64_t tmp = 0;
        *(uint32_t*)&tmp = 5;  // type tag 5 = bool
        type = tmp;
        val = b ? 1 : 0;
    }
    __forceinline ~Variant();
};
}
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_TypeTraits_TESForm_GetFromStackFrame(char* self, unsigned index, unsigned a3);  // 140a0dee0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

__forceinline unsigned GetVarType(const int* v) {
    unsigned t = *v;
    if (t >= 0x10) {
        bool b = (unsigned)(t - 0xB) <= 4 || (t & 1) != 0;
        t = 1;
        if (b)
            t = 0xB;
    }
    return t;
}
}

// sub_140a5b680  name: BSScript::NativeFunction3<TESObjectREFR,bool,TESForm *,unsigned int,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Papyrus native method binder (bool return, 3 args: string/form, int, bool)
char NativeFunction3::MarshallAndDispatch_TESObjectREFR_TESFormUIntBool_ToBool(unsigned* handleSlot /* src: GUESS (low) (passed to sub_140a56b20) */, char* target /* src: GUESS (low) (first arg of callback) */, unsigned targetId /* src: GUESS (low) (second arg of callback) */, unsigned long long* result /* src: GUESS (medium) (Variant copied out) */, char** frame /* src: GUESS (medium) (stack frame, args read from it) */) {
    SKD_FN(140a5b680);
    unsigned varBase = BSScript_Stack_GetPageForFrame(*frame, frame);  // src: GUESS (medium)
    long long nameArg = BSScript_TypeTraits_TESForm_GetFromStackFrame((char*)frame, 0, varBase);  // src: GUESS (low)

    unsigned argCount = ((Struct_140a5b680_frame*)frame)->argCount;  // src: GUESS (medium)
    int intArg = 0;  // src: GUESS (medium)
    if (argCount > 1) {
        int* var1 = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)1, varBase);  // src: GUESS (medium)
        if (GetVarType(var1) == 3) {
            int val = var1[2];  // src: GUESS (low)
            intArg = val >= 0 ? val : 0;
        } else {
            intArg = 0;
        }
        argCount = ((Struct_140a5b680_frame*)frame)->argCount;
    }

    bool boolArg = false;  // src: GUESS (medium)
    if (argCount > 2) {
        Struct_140a5b680_var2* var2 = (Struct_140a5b680_var2*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)2, varBase);  // src: GUESS (medium)
        if (GetVarType(&var2->typeTag) == 5) {
            boolArg = var2->payload != 0;
        }
    }

    typedef bool(__fastcall * CallbackFn)(char*, unsigned, long long, long long, int, bool);
    CallbackFn callback = (CallbackFn)this->stub;  // src: GUESS (medium)
    long long obj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(handleSlot);  // src: GUESS (medium)
    if (!obj)
        return 0;

    bool callResult = callback(target, targetId, obj, nameArg, intArg, boolArg);  // src: GUESS (medium)
    Variant tmp(callResult);
    BSScript_Variable_Assign(result, &tmp);
    return 1;
}
