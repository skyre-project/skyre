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
    unsigned int argumentCount;  // 38  src: GUESS (medium)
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

extern "C" long long BSScript_TypeTraits_TESForm_GetFromStackFrame(char* self, unsigned index, unsigned a3);  // 140a0dee0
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a5a9a0(NativeFunction2* nativeFunction /* src: GUESS (medium) */, unsigned* baseVar /* src: GUESS (medium) */, Opaque_140a5a9a0_a3* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* outVariable /* src: GUESS (medium) */, Struct_140a5a9a0_a6* frame /* src: GUESS (medium) */) {
    unsigned base = BSScript_Stack_GetPageForFrame(*(char**)frame, frame);
    long long actor = BSScript_TypeTraits_TESForm_GetFromStackFrame((char*)frame, 0, base);

    unsigned intArgument;
    if (frame->argumentCount > 1u) {
        int* var = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*(char**)frame, frame, (void*)1, base);
        unsigned rawType = var[0];
        if (rawType >= 0x10u) {
            bool isArray = (unsigned)(rawType - 0xBu) <= 4u || (rawType & 1u) != 0;
            rawType = 1u;
            if (isArray) {
                rawType = 0xBu;
            }
        }
        int val = (rawType == 3u) ? var[2] : 0;
        intArgument = (val < 0) ? 0u : (unsigned)val;
    } else {
        intArgument = 0u;
    }

    typedef bool (*Callback)(void*, unsigned, long long, long long, unsigned);
    Callback cb = (Callback)nativeFunction->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    long long self = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(baseVar);
    if (!self) {
        return false;
    }

    bool res = cb(vm, stackId, self, actor, intArgument);
    u64 tag = 0;
    *(unsigned*)&tag = 5;

    Variant tmp{tag, (unsigned long long)(res != 0)};
    BSScript_Variable_Assign(outVariable, &tmp);
    return true;
}
