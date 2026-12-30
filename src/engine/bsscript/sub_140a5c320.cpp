// name: BSScript::NativeFunction5<TESObjectREFR,bool,TESObjectREFR *,float,float,float,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// Papyrus native-call thunk: unpacks up to 5 script arguments (3 floats + 1 bool after the object) and invokes the
// handler at a1+0x50; returns the bool result as a Variant of type 5.
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NativeLatentFunction5.h"
#include "types/NativeFunction5.h"

namespace {
// Struct_140a5c320_arg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a5c320_arg {
    unsigned char _pad_0[0x8];
    float firstFloat;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a5c320_arg) == 0xC, "Struct_140a5c320_arg layout");
}

namespace {
// Struct_140a5c320_nativeFunc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a5c320_nativeFunc {
    unsigned char _pad_0[0x50];
    unsigned long long handler;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5c320_nativeFunc) == 0x58, "Struct_140a5c320_nativeFunc layout");
}

// Opaque_140a5c320_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5c320_object;
struct Variant {
    unsigned long long a;
    unsigned long long b;
};

extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" char* BSScript_Stack_GetStackFrameVariable(char* self, void* a, unsigned idx, unsigned v);  // 14149e860
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(void* self, void* b);  // 140a56b20
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
inline unsigned norm(unsigned t) {
    if (t >= 0x10) {
        bool b = (t - 0xb) <= 4 || (t & 1);
        t = b ? 0xb : 1;
    }
    return t;
}
typedef bool (*Handler)(void* a3, unsigned a4, long long obj, long long v15, float f0, float f1, float f2, bool b);
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140a5c320(NativeLatentFunction5* nativeFunc /* src: GUESS (medium) */, Opaque_140a5c320_object* object /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* context /* src: GUESS (low) */, unsigned callFlags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, BSScript__StackFrame* frame /* src: GUESS (medium) */) {
    unsigned frameId = BSScript_Stack_GetPageForFrame(frame->parent, frame);  // src: GUESS (low)
    unsigned argCount = frame->size;  // src: GUESS (medium)
    long long objArg = 0;  // src: GUESS (low)
    if (argCount) {
        char* arg = BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 0, frameId);  // src: GUESS (low)
        objArg = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(arg, context);  // Variable::GetObjectOfType
        argCount = frame->size;
    }
    float firstFloat = 0, f1 = 0, f2 = 0;  // src: GUESS (low)
    if (argCount > 1) {
        Struct_140a5c320_arg* arg = (Struct_140a5c320_arg*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 1, frameId);  // src: GUESS (low)
        if (norm(*(unsigned*)arg) == 4) firstFloat = arg->firstFloat;
        argCount = frame->size;
    }
    if (argCount > 2) {
        Struct_140a5c320_arg* arg = (Struct_140a5c320_arg*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 2, frameId);  // src: GUESS (low)
        if (norm(*(unsigned*)arg) == 4) f1 = arg->firstFloat;
        argCount = frame->size;
    }
    if (argCount > 3) {
        Struct_140a5c320_arg* arg = (Struct_140a5c320_arg*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 3, frameId);  // src: GUESS (low)
        if (norm(*(unsigned*)arg) == 4) f2 = arg->firstFloat;
        argCount = frame->size;
    }
    bool flag = false;  // src: GUESS (low)
    if (argCount > 4) {
        Struct_140a5c320_arg* arg = (Struct_140a5c320_arg*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 4, frameId);  // src: GUESS (low)
        if (norm(*(unsigned*)arg) == 5) flag = *(unsigned long long*)&arg->firstFloat != 0;
    }
    Handler handler = (Handler)(((Struct_140a5c320_nativeFunc*)nativeFunc)->handler);  // src: GUESS (medium) (handler slot past the known header fields)
    long long target = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(object, context);  // Variable::GetObjectOfType  // src: GUESS (low)
    if (!target) return 0;
    bool ret = handler(context, callFlags, target, objArg, firstFloat, f1, f2, flag);  // src: GUESS (low)
    Variant variant;  // src: GUESS (medium)
    variant.a = 5;
    variant.b = ret ? 1 : 0;
    BSScript_Variable_Assign(result, &variant.a);  // BSScript::Variant::operator=
    BSScript_Variable_Cleanup(&variant);  // BSScript::Variant::Clear
    return 1;
}
