// name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2cb60: Papyrus NativeFunction2<T, void, BSFixedString, int> stub invoker
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long data;
    __forceinline Variant() {
        type = 0;
        _ReadWriteBarrier();
        *(unsigned int*)&type = 0;
        data = 0;
    }
    __forceinline ~Variant() {
        Destroy(this);
    }
    static void Destroy(Variant* v);
};
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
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
__forceinline void Variant::Destroy(Variant* v) {
    BSScript_Variable_Cleanup(v);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140a2cb60(NativeFunction2* nativeFunction, s64 unusedArg /* src: GUESS (low) */, long long vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, unsigned long long* object /* src: GUESS (low) */, BSScript__StackFrame* pendingScriptNode) {
    (void)unusedArg;
    unsigned int page = BSScript_Stack_GetPageForFrame(pendingScriptNode->parent, pendingScriptNode);
    void* eventName;
    if (pendingScriptNode->size > 0) {
        Variant* stackFrameVariable = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)pendingScriptNode->parent, pendingScriptNode, 0, page);
        eventName = BSScript_Variable_AsStringReference(stackFrameVariable);
    } else {
        eventName = InputEvent_QUserEvent_7eed0();
    }

    int eventFlags;
    if (pendingScriptNode->size > 1) {
        int* stackFrameVariable = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)pendingScriptNode->parent, pendingScriptNode, (void*)1, page);
        unsigned int rawType = *stackFrameVariable;
        if (rawType >= 0x10) {
            bool isArray = (unsigned int)(rawType - 0xB) <= 4 || (rawType & 1) != 0;
            rawType = isArray ? 0xB : 1;
        }
        if (rawType == 3) {
            eventFlags = stackFrameVariable[2];
        } else {
            eventFlags = 0;
        }
    } else {
        eventFlags = 0;
    }

    (*(void (**)(long long, unsigned int, long long, void*, int))((long long)nativeFunction + 0x50))(vm, stackId, 0, eventName, eventFlags);

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    Variant tmp;
    BSScript_Variable_Assign(&tmp.type, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(object, &tmp.type);
    return true;
}
