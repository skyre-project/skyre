// name: BSScript::NativeFunction2<TESObjectREFR,bool,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5a9a0: Papyrus native function stub unpacking an optional int argument and returning a bool Variable
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__Stack;

namespace {
// Struct_140a5a9a0_a6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a5a9a0_a6 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140a5a9a0_a6) == 0x3C, "Struct_140a5a9a0_a6 layout");
}

// Opaque_140a5a9a0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5a9a0_a3;

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long value;
    ~Variant();
};
}

extern "C" long long BSScript_TypeTraits_TESForm_GetFromStackFrame(char* a1, unsigned a2, unsigned a3);  // 140a0dee0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}

extern "C" bool sub_140a5a9a0(NativeFunction2* a1, unsigned* a2, Opaque_140a5a9a0_a3* a3, unsigned a4, unsigned long long* a5, Struct_140a5a9a0_a6* a6) {
    unsigned base = BSScript_Stack_GetPageForFrame(*(char**)a6, a6);
    long long arg0 = BSScript_TypeTraits_TESForm_GetFromStackFrame((char*)a6, 0, base);

    unsigned arg1;
    if (a6->unk38 > 1u) {
        int* var = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*(char**)a6, a6, (void*)1, base);
        unsigned rawType = var[0];
        if (rawType >= 0x10u) {
            bool isArray = (unsigned)(rawType - 0xBu) <= 4u || (rawType & 1u) != 0;
            rawType = 1u;
            if (isArray) {
                rawType = 0xBu;
            }
        }
        int val = (rawType == 3u) ? var[2] : 0;
        arg1 = (val < 0) ? 0u : (unsigned)val;
    } else {
        arg1 = 0u;
    }

    typedef bool (*Callback)(void*, unsigned, long long, long long, unsigned);
    Callback cb = (Callback)a1->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    long long self = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(a2);
    if (!self) {
        return false;
    }

    bool res = cb(a3, a4, self, arg0, arg1);
    u64 tag = 0;
    *(unsigned*)&tag = 5;

    Variant tmp{tag, (unsigned long long)(res != 0)};
    BSScript_Variable_Assign(a5, &tmp);
    return true;
}
