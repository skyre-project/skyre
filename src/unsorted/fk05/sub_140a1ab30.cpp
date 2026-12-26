// name: BSScript::NativeFunction9<BGSMessage,bool,float,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction9@VBGSMessage@@_NMMMMMMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction9@VBGSMessage@@_NMMMMMMMMM@BSScript +1 more)
// sub_140a1ab30: BSScript native function binder thunk (9 float args, returns bool)
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction9.h"
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__Stack;

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    ~Variant();
};
}  // namespace

extern "C" __int64 BSScript_TypeTraits_BGSMessage_ExtractFromVariable(int* a1);  // 140a1a660
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct VariableRaw {
    unsigned int type;
    unsigned int pad;
    float f;
    unsigned int pad2;
};

__forceinline unsigned int GetRawType(const VariableRaw* v) {
    unsigned int t = v->type;
    if (t >= 0x10) {
        bool isObjArr = ((t - 11) <= 4) || ((t & 1) != 0);
        t = isObjArr ? 11u : 1u;
    }
    return t;
}

__forceinline float UnpackFloat(const VariableRaw* v) {
    if (GetRawType(v) == 4)
        return v->f;
    return 0.0f;
}
}  // namespace

extern "C" bool sub_140a1ab30(NativeFunction9* a1, int* a2, s64 a3, unsigned int a4, unsigned long long* a5, BSScript__StackFrame* a6) {
    unsigned int base = BSScript_Stack_GetPageForFrame(a6->parent, a6);
    unsigned int count = a6->size;

    float f0;
    if (count > 0) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, nullptr, base);
        f0 = UnpackFloat(v);
        count = a6->size;
    } else {
        f0 = 0.0f;
    }

    float f1;
    if (count > 1) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)1, base);
        f1 = UnpackFloat(v);
        count = a6->size;
    } else {
        f1 = 0.0f;
    }

    float f2;
    if (count > 2) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)2, base);
        f2 = UnpackFloat(v);
        count = a6->size;
    } else {
        f2 = 0.0f;
    }

    float f3;
    if (count > 3) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)3, base);
        f3 = UnpackFloat(v);
        count = a6->size;
    } else {
        f3 = 0.0f;
    }

    float f4;
    if (count > 4) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)4, base);
        f4 = UnpackFloat(v);
        count = a6->size;
    } else {
        f4 = 0.0f;
    }

    float f5;
    if (count > 5) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)5, base);
        f5 = UnpackFloat(v);
        count = a6->size;
    } else {
        f5 = 0.0f;
    }

    float f6;
    if (count > 6) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)6, base);
        f6 = UnpackFloat(v);
        count = a6->size;
    } else {
        f6 = 0.0f;
    }

    float f7;
    if (count > 7) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)7, base);
        f7 = UnpackFloat(v);
        count = a6->size;
    } else {
        f7 = 0.0f;
    }

    float f8 = 0.0f;
    if (count > 8) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)8, base);
        f8 = UnpackFloat(v);
    }

    typedef bool(__fastcall * CallbackFn)(
        __int64, unsigned int, __int64,
        float, float, float, float, float, float, float, float, float);

    CallbackFn fn = *(CallbackFn*)&a1->stub;
    __int64 obj = BSScript_TypeTraits_BGSMessage_ExtractFromVariable(a2);
    if (!obj)
        return false;

    bool res = fn(a3, a4, obj, f0, f1, f2, f3, f4, f5, f6, f7, f8);

    u64 typeSlot = 0;
    *(unsigned int*)&typeSlot = 5;
    Variant tmp{typeSlot, res ? 1ull : 0ull};
    BSScript_Variable_Assign(a5, &tmp.type);
    return true;
}
