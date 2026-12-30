// name: BSScript::NativeFunction3<Actor,void,TESForm *,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a12340: Papyrus native function binder dispatch (void return, Object* + bool + bool args)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NativeFunction3.h"
#include <stdint.h>
struct BSScript__Stack;

namespace {
// Struct_140a12340_argVar: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a12340_argVar {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a12340_argVar) == 0x10, "Struct_140a12340_argVar layout");
}

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant(unsigned long long* src);
    __forceinline ~Variant();
};

struct Frame {
    char* v2;
    char pad[0x30];
    unsigned count;
};

__forceinline unsigned GetVarType(const unsigned* v) {
    unsigned t = *v;
    if (t >= 0x10u) {
        bool b = (t - 0xBu) <= 4u || (t & 1u) != 0;
        t = 1u;
        if (b)
            t = 0xBu;
    }
    return t;
}
}

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" long long BSScript_TypeTraits_TESForm_GetFromStackFrame(char* self, unsigned index, unsigned a3);  // 140a0dee0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
__forceinline Variant::Variant(unsigned long long* src) {
    type = 0;
    *(unsigned*)&type = 0;
    val = 0;
    BSScript_Variable_Assign(&type, src);
}
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a12340(NativeFunction3* binder /* src: GUESS (low) */, unsigned* objRef /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* callbackCtx /* src: GUESS (low) */, unsigned callbackArg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (low) */, Frame* frame /* src: GUESS (medium) */) {
    unsigned baseIdx = BSScript_Stack_GetPageForFrame(frame->v2, frame);  // src: GUESS (low)
    long long argSelf = BSScript_TypeTraits_TESForm_GetFromStackFrame((char*)frame, 0, baseIdx);  // src: GUESS (low)
    unsigned count = frame->count;

    // Optional bool args: only read when present; type 5 holds the value at +0x8.
    bool boolArg1;  // src: GUESS (low)
    if (count > 1) {
        Struct_140a12340_argVar* argVar = (Struct_140a12340_argVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->v2, frame, (void*)1, baseIdx);  // src: GUESS (low)
        if (GetVarType((unsigned*)argVar) == 5)
            boolArg1 = argVar->payload != 0;
        else
            boolArg1 = false;
        count = frame->count;
    } else {
        boolArg1 = false;
    }

    bool boolArg2;  // src: GUESS (low)
    if (count > 2) {
        Struct_140a12340_argVar* argVar = (Struct_140a12340_argVar*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->v2, frame, (void*)2, baseIdx);  // src: GUESS (low)
        if (GetVarType((unsigned*)argVar) == 5)
            boolArg2 = argVar->payload != 0;
        else
            boolArg2 = false;
    } else {
        boolArg2 = false;
    }

    // Callback pointer is stored in the binder at +0x50.
    typedef void (*Callback)(void*, unsigned, long long, long long, bool, bool);
    Callback callback = (Callback)binder->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long objId = BSScript_TypeTraits_Actor_ExtractFromVariable(objRef);  // src: GUESS (medium)
    if (objId)
        callback(callbackCtx, callbackArg, objId, argSelf, boolArg1, boolArg2);
    else
        ok = false;

    // Result defaults to the None variable.
    {
        Variant tmp((unsigned long long*)BSScript_GetNoneVariable());
        BSScript_Variable_Assign(result, &tmp.type);
    }
    return (unsigned int)(bool)(ok);
}
