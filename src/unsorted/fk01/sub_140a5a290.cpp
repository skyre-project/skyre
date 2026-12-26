// name: BSScript::NativeFunction2<TESObjectREFR,void,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESObjectREFR@@X_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESObjectREFR@@X_N_N@BSScript)
// sub_140a5a290: unpacks two bool script arguments and invokes a native callback
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>

namespace {
// Struct_140a5a290_UnpackBool_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a5a290_UnpackBool_v {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a5a290_UnpackBool_v) == 0x10, "Struct_140a5a290_UnpackBool_v layout");
}

struct BSScript__Stack;

// Opaque_140a5a290_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5a290_a3;

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long value;
    __forceinline Variant(const unsigned long long* src);
    __forceinline ~Variant();
};
}

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
__forceinline Variant::Variant(const unsigned long long* src) : type(0), value(0) {
    *(unsigned*)&type = 0;
    BSScript_Variable_Assign(&type, (unsigned long long*)src);
}

__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

__forceinline unsigned GetRawType(const unsigned* v) {
    unsigned t = *v;
    if (t < 0x10u)
        return t;
    bool isArr = (unsigned)(t - 0xB) <= 4u || (t & 1) != 0;
    return isArr ? 0xBu : 1u;
}

__forceinline bool UnpackBool(const unsigned* v) {
    if (GetRawType(v) == 5u)
        return ((Struct_140a5a290_UnpackBool_v*)v)->unk08 != 0;
    return false;
}
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a5a290(NativeFunction2* a1, unsigned* a2, Opaque_140a5a290_a3* a3, unsigned a4, unsigned long long* a5, BSScript__StackFrame* a6) {
    unsigned off = BSScript_Stack_GetPageForFrame(a6->parent, a6);
    unsigned count = a6->size;
    bool arg0;
    if (count) {
        const unsigned* v = (const unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, 0, off);
        arg0 = UnpackBool(v);
        count = a6->size;
    } else {
        arg0 = false;
    }

    bool arg1;
    if (count > 1u) {
        const unsigned* v = (const unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)1, off);
        arg1 = UnpackBool(v);
    } else {
        arg1 = false;
    }

    typedef void (*Callback)(void*, unsigned, long long, bool, bool);
    Callback cb = (Callback)a1->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    unsigned char res = 1;
    long long obj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(a2);
    if (obj)
        cb(a3, a4, obj, arg0, arg1);
    else
        res = 0;

    {
        Variant tmp((const unsigned long long*)BSScript_GetNoneVariable());
        BSScript_Variable_Assign(a5, &tmp.type);
    }
    return (unsigned int)(unsigned char)(res);
}
