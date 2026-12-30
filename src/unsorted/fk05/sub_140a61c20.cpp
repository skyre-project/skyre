// name: BSScript::NativeFunction1<TESQuest,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESQuest@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESQuest@@X_N@BSScript)
// Reconstruct sub_140a61c20: Papyrus native call dispatcher and empty-variable return initializer
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

// Opaque_140a61c20_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a61c20_a3;

namespace {
// Struct_140a61c20_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a61c20_v {
    unsigned int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a61c20_v) == 0x10, "Struct_140a61c20_v layout");
}

namespace {
struct Variant;
}

extern "C" long long BSScript_TypeTraits_TESQuest_ExtractFromVariable(unsigned* a1);  // 140a61710
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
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
struct Variant {
    union {
        unsigned long long head;
        unsigned type;
    };
    unsigned long long data;

    __forceinline Variant() {
        head = 0;
        _ReadWriteBarrier();
        type = 0;
        data = 0;
    }

    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a61c20(NativeFunction1* nativeFunction /* src: GUESS (low) */, unsigned* baseVar /* src: GUESS (low) */, Opaque_140a61c20_a3* vm /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, unsigned long long* outVariable /* src: GUESS (low) */, BSScript__StackFrame* frame /* src: GUESS (low) */) {
    unsigned idx = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    bool flag;
    if (frame->size > 0) {
        Struct_140a61c20_v* v = (Struct_140a61c20_v*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, idx);
        unsigned t = v->type;
        if (t >= 0x10u) {
            bool isObj = (t - 0xBu <= 4u) || ((t & 1u) != 0);
            t = isObj ? 0xBu : 1u;
        }
        if (t == 5u) {
            flag = v->boolValue != 0;
        } else {
            flag = false;
        }
    } else {
        flag = false;
    }

    typedef void (*CallbackFn)(void*, unsigned, long long, unsigned int);
    CallbackFn fn = (CallbackFn)nativeFunction->stub;  // src: GUESS (confidence: low) (read off the code: member NativeFunction1)
    bool result = true;
    long long target = BSScript_TypeTraits_TESQuest_ExtractFromVariable(baseVar);
    if (target) {
        fn(vm, stackId, target, flag);
    } else {
        result = false;
    }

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
        Variant tmp;
        BSScript_Variable_Assign(&tmp.head, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outVariable, &tmp.head);
    }

    return (unsigned int)(bool)(result);
}
