// name: BSScript::NativeFunction1<TESObjectCELL,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectCELL@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectCELL@@X_N@BSScript)
// sub_140a40a10: BSScript native function binder thunk with optional bool arg and default Variant return
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

// Opaque_140a40a10_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a40a10_a3;

namespace {
// Struct_140a40a10_arg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a40a10_arg {
    unsigned int type;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a40a10_arg) == 0x10, "Struct_140a40a10_arg layout");
}

namespace {
struct Variant {
    unsigned long long q0;
    unsigned long long q1;
};
}

extern "C" long long BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(int* value);  // 140a3ffc0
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
struct LocalVariant {
    Variant v;
    __forceinline LocalVariant(unsigned long long* src) {
        v.q0 = 0;
        *(unsigned int*)&v.q0 = 0;
        v.q1 = 0;
        BSScript_Variable_Assign(&v.q0, src);
    }
    __forceinline ~LocalVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a40a10(NativeFunction1* nativeFunction /* src: GUESS (low) */, int* baseVar /* src: GUESS (low) */, Opaque_140a40a10_a3* vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, unsigned long long* outVariable /* src: GUESS (low) */, BSScript__StackFrame* frame /* src: GUESS (low) */) {
    unsigned int idx = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    bool flag;
    if (frame->size > 0) {
        Struct_140a40a10_arg* arg = (Struct_140a40a10_arg*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, idx);
        unsigned int type = arg->type;
        if (type >= 0x10u) {
            bool isObj = (unsigned int)(type - 0xB) <= 4u || (type & 1u) != 0;
            type = isObj ? 0xBu : 1u;
        }
        if (type == 5u) {
            flag = arg->boolValue != 0;
        } else {
            flag = false;
        }
    } else {
        flag = false;
    }

    typedef void (*CallbackFn)(void*, unsigned int, long long, unsigned int);
    CallbackFn fn = (CallbackFn)nativeFunction->stub;  // src: GUESS (confidence: low) (read off the code: member NativeFunction1::unk50 (void*))
    bool result = true;
    long long obj = BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(baseVar);
    if (obj) {
        fn(vm, stackId, obj, flag);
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
        LocalVariant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outVariable, &tmp.v.q0);
    }

    return (unsigned int)(bool)(result);
}
