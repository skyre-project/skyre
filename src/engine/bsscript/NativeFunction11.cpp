// NativeFunction11: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction11.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction11.h"
#include <stdint.h>
struct BSScript__Stack;

namespace {
// Struct_140a57e90_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a57e90_frame {
    unsigned char _pad_0[0x38];
    unsigned int argumentCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a57e90_frame) == 0x3C, "Struct_140a57e90_frame layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct Variant;
}
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
namespace {
struct Variant_140a57e90;
}
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* frame);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
namespace {
struct Variant_140a57e90 {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant_140a57e90(unsigned long long* src) {
        type = 0;
        *(unsigned*)&type = 0;
        val = 0;
        BSScript_Variable_Assign(&type, src);
    }
    __forceinline ~Variant_140a57e90() {
        BSScript_Variable_Cleanup(this);
    }
};

struct RawVar {
    unsigned type;
    unsigned pad;
    union {
        float f;
        int i;
    };
};

__forceinline unsigned GetRawType(RawVar* v) {
    unsigned t = v->type;
    if (t >= 0x10) {
        bool isArr = (t - 0xB) <= 4 || (t & 1) != 0;
        t = 1;
        if (isArr)
            t = 0xB;
    }
    return t;
}
}

// sub_140a55150  name: BSScript::NativeFunction11<TESObjectREFR,void,TESObjectREFR * __ptr64,float,float,float,float,float,float,float,float,int,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction11<TESObjectREFR,void,TESObjectREFR * __ptr64,float,float,float,float,float,float,float,float,int,float>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(self); if (flags & 1) releases self with size 0x58 via sub_1415a743c; returns self.
NativeFunction11* NativeFunction11::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55150);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a57e90  name: BSScript::NativeFunction11<TESObjectREFR,void,TESObjectREFR *,float,float,float,float,float,float,float,float,int,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// locals: src: GUESS (confidence: low) (named from their use)
// Unpacks 11 script arguments and invokes a bound native function with 14 parameters.
unsigned int NativeFunction11::MarshallAndDispatch(unsigned* targetRef /* src: GUESS (medium) object resolved to the bound self argument */, void* nativeCtx /* src: GUESS (low) first argument forwarded to the native fn */, unsigned callFlags /* src: GUESS (low) second argument forwarded to the native fn */, unsigned long long* outVar /* src: GUESS (medium) receives a copy of the default variant */, char** frame /* src: GUESS (high) stack frame passed to the script stack helpers */) {
    SKD_FN(140a57e90);
    unsigned argBaseIdx = BSScript_Stack_GetPageForFrame(*frame, frame);  // src: GUESS (low) base index of the call arguments
    unsigned argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;  // src: GUESS (high) argument count
    long long objArg;  // src: GUESS (medium) first argument, resolved to an object
    if (argCount) {
        unsigned* argPtr = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, nullptr, argBaseIdx);  // src: GUESS (low)
        objArg = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(argPtr);  // src: GUESS (low)
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        objArg = 0;
    }

    float firstFloat;
    float lastFloat;
    if (argCount > 1) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)1, argBaseIdx);  // src: GUESS (low)
        unsigned t = GetRawType(argPtr);  // src: GUESS (low)
        lastFloat = 0.0f;
        if (t == 4)
            firstFloat = argPtr->f;
        else
            firstFloat = 0.0f;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        lastFloat = 0.0f;
        firstFloat = 0.0f;
    }

    float secondFloat;
    if (argCount > 2) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)2, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 4)
            secondFloat = argPtr->f;
        else
            secondFloat = 0.0f;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        secondFloat = 0.0f;
    }

    float thirdFloat;
    if (argCount > 3) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)3, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 4)
            thirdFloat = argPtr->f;
        else
            thirdFloat = 0.0f;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        thirdFloat = 0.0f;
    }

    float fourthFloat;
    if (argCount > 4) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)4, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 4)
            fourthFloat = argPtr->f;
        else
            fourthFloat = 0.0f;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        fourthFloat = 0.0f;
    }

    float fifthFloat;
    if (argCount > 5) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)5, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 4)
            fifthFloat = argPtr->f;
        else
            fifthFloat = 0.0f;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        fifthFloat = 0.0f;
    }

    float sixthFloat;
    if (argCount > 6) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)6, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 4)
            sixthFloat = argPtr->f;
        else
            sixthFloat = 0.0f;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        sixthFloat = 0.0f;
    }

    float seventhFloat;
    if (argCount > 7) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)7, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 4)
            seventhFloat = argPtr->f;
        else
            seventhFloat = 0.0f;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        seventhFloat = 0.0f;
    }

    float eighthFloat;
    if (argCount > 8) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)8, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 4)
            eighthFloat = argPtr->f;
        else
            eighthFloat = 0.0f;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        eighthFloat = 0.0f;
    }

    int wholeNumber;
    if (argCount > 9) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)9, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 3)
            wholeNumber = argPtr->i;
        else
            wholeNumber = 0;
        argCount = ((Struct_140a57e90_frame*)frame)->argumentCount;
    } else {
        wholeNumber = 0;
    }

    if (argCount > 10) {
        RawVar* argPtr = (RawVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)10, argBaseIdx);  // src: GUESS (low)
        if (GetRawType(argPtr) == 4)
            lastFloat = argPtr->f;
    }

    typedef void (*FuncType)(
        void*, unsigned, long long, long long,
        float, float, float, float, float, float, float, float, int, float);
    FuncType nativeFn = (FuncType)this->stub;  // src: GUESS (low)
    bool callOk = true;  // src: GUESS (low)
    long long selfObj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(targetRef);  // src: GUESS (medium) bound this object
    if (selfObj) {
        nativeFn(nativeCtx, callFlags, selfObj, objArg, firstFloat, secondFloat, thirdFloat, fourthFloat, fifthFloat, sixthFloat, seventhFloat, eighthFloat, wholeNumber, lastFloat);
    } else {
        callOk = false;
    }

    unsigned long long* defaultVar = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (low) default variant source
    Variant_140a57e90 tmp(defaultVar);
    BSScript_Variable_Assign(outVar, &tmp.type);
    return (unsigned int)(bool)(callOk);
}
