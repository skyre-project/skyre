// name: BSScript::TypeTraits<TESIdleForm *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESIdleForm *>::GetFromStackFrame: gets the object of the form type 0x4e behind one argument of the stack frame; the native functions with this type use it)
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESIdleForm.h"
#include <windows.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct BSScript__Stack;

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" TESIdleForm* sub_140a0dfd0(BSScript__StackFrame* self /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */, unsigned frameIdx /* src: GUESS (low) */) {
    if (index >= self->size) return nullptr;
    unsigned* varData = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(unsigned long long)index, frameIdx);  // src: GUESS (medium)
    unsigned varType = *varData;  // src: GUESS (medium)
    if (varType >= 0x10) {
        bool isRefType = (varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
        varType = 1;
        if (isRefType) varType = 0xB;
    }
    if (varType == 1) {
        BSScript__Object* handle = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference(varData));  // src: GUESS (medium)
        if (handle) {
            char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
            void* ref = handle->GetHandle();  // src: GUESS (medium)
            if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x4e, ref)) {
                BSScript__Object* handle2 = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference(varData));  // src: GUESS (low)
                if (handle2) {
                    void* ref2 = handle2->GetHandle();  // src: GUESS (low)
                    char* vtbl2 = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                    if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)ref2)) {
                        return (TESIdleForm*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x4e, (uint64_t)ref2);
                    }
                }
            }
        }
    }
    return nullptr;
}
