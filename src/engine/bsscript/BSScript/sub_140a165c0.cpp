// name: BSScript::TypeTraits<BGSLocation *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocation *>::GetFromStackFrame: gets the object of the form type 0x68 behind one argument of the stack frame; the native functions with this type use it)
// sub_140a165c0: bounds-checked lookup via sub_14149e860, type-filter on result, then two vtable checks and a final vtable dispatch
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" long long sub_140a165c0(BSScript__StackFrame* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (high) */, unsigned extraArg /* src: GUESS (low) */) {
    // index is bounds-checked against the count stored at +0x38
    if (index >= self->size)
        return 0;
    s64 result = 0;  // src: GUESS (high)
    int* valueType = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(unsigned long long)index, extraArg);  // src: GUESS (medium)
    int kind = *valueType;  // src: GUESS (medium)
    if ((unsigned)*valueType >= 0x10) {
        // large tags are folded into the small kind set {1, 0xB}
        bool isObjectKind = (unsigned)(kind - 0xB) <= 4 || (kind & 1) != 0;  // src: GUESS (medium)
        kind = 1;
        if (isObjectKind)
            kind = 0xB;
    }
    if (kind == 1) {
        BSScript__Object* targetObj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(valueType);  // src: GUESS (medium)
        if (targetObj) {
            char* dispatchTable = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (high)
            void* targetHandle = targetObj->GetHandle();  // src: GUESS (medium)
            if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)dispatchTable)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x68, targetHandle)) {
                BSScript__Object* targetObj2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(valueType);  // src: GUESS (medium)
                if (targetObj2) {
                    void* targetHandle2 = targetObj2->GetHandle();  // src: GUESS (medium)
                    if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)targetHandle2)) {
                        return (long long)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x68, (uint64_t)targetHandle2);
                    }
                }
            }
        }
    }
    return result;
}
