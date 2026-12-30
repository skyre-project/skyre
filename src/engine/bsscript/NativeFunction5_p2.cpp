// NativeFunction5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction5.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction5.cpp.
#include "types/NativeFunction5.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a2e1f0_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a2e1f0_frame {
    unsigned char _pad_0[0x38];
    unsigned int argumentCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a2e1f0_frame) == 0x3C, "Struct_140a2e1f0_frame layout");
}
namespace {
struct Variant {
    unsigned long long d0;
    unsigned long long d1;
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* a);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct ScopedVar {
    Variant v;
    __forceinline ScopedVar() {
        v.d0 = 0;
        *(unsigned int*)&v.d0 = 0;
        v.d1 = 0;
        BSScript_Variable_Assign(&v.d0, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    }
    __forceinline ~ScopedVar() {
        BSScript_Variable_Cleanup(&v);
    }
};

// Reads a bool from a packed variant: type tag 5 with a nonzero payload is true.
__forceinline bool UnpackBool(Variant* var /* src: GUESS (medium) */) {
    unsigned int t = *(unsigned int*)var;  // src: GUESS (low)
    if (t >= 0x10u) {
        bool isObj = (unsigned int)(t - 0xB) <= 4 || (t & 1) != 0;  // src: GUESS (low)
        t = 1;
        if (isObj)
            t = 0xB;
    }
    return t == 5 && var->d1 != 0;
}
}

// sub_140a2e1f0  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,void,BSFixedString const &,bool,bool,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a2e1f0: BSScript native function wrapper (1 string + 4 bools, void return)
bool NativeFunction5::InvokeStringBool4(void* target /* src: GUESS (low) */, void* vm /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* outVar /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a2e1f0);
    (void)target;
    unsigned int base = BSScript_Stack_GetPageForFrame(*frame, frame);  // src: GUESS (medium)
    void* text;  // src: GUESS (medium)
    if (((Struct_140a2e1f0_frame*)frame)->argumentCount > 0) {
        Variant* argVal = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, nullptr, base);  // src: GUESS (medium)
        text = BSScript_Variable_AsStringReference(argVal);
    } else {
        text = InputEvent_QUserEvent_7eed0();
    }

    unsigned int count = ((Struct_140a2e1f0_frame*)frame)->argumentCount;  // src: GUESS (medium)
    bool isFirst;  // src: GUESS (low)
    if (count > 1) {
        Variant* argVal = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)1, base);  // src: GUESS (medium)
        isFirst = UnpackBool(argVal);
        count = ((Struct_140a2e1f0_frame*)frame)->argumentCount;
    } else {
        isFirst = false;
    }

    bool isSecond;  // src: GUESS (low)
    if (count > 2) {
        Variant* argVal = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)2, base);  // src: GUESS (medium)
        isSecond = UnpackBool(argVal);
        count = ((Struct_140a2e1f0_frame*)frame)->argumentCount;
    } else {
        isSecond = false;
    }

    bool isThird;  // src: GUESS (low)
    if (count > 3) {
        Variant* argVal = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)3, base);  // src: GUESS (medium)
        isThird = UnpackBool(argVal);
        count = ((Struct_140a2e1f0_frame*)frame)->argumentCount;
    } else {
        isThird = false;
    }

    bool isFourth;  // src: GUESS (low)
    if (count > 4) {
        Variant* argVal = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)4, base);  // src: GUESS (medium)
        isFourth = UnpackBool(argVal);
    } else {
        isFourth = false;
    }

    typedef void (*Callback)(void*, unsigned int, void*, void*, bool, bool, bool, bool);
    Callback cb = (Callback)this->stub;  // src: GUESS (medium)
    cb(vm, flags, 0, text, isFirst, isSecond, isThird, isFourth);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        ScopedVar tmp;  // src: GUESS (medium)
        BSScript_Variable_Assign(outVar, &tmp.v.d0);
    }

    return true;
}
