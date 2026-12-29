// name: BSScript::TypeTraits<Actor *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<Actor *>::GetFromStackFrame: gets the object of the form type 0x3e behind one argument of the stack frame; the native functions with this type use it)
// sub_140a56da0: bounds-checked lookup via sub_14149e860, tag test, then vtable-dispatched type checks on global 0x1433d3750.
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" long long sub_140a56da0(BSScript__StackFrame* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned slot /* src: GUESS (low) */) {
    // Bounds check against the element count stored at +0x38.
    if (index >= self->size)
        return 0;
    long long retval = 0;  // src: GUESS (medium)
    // Resolve the variable at this index; a null result would fault below, as in the original.
    unsigned* variable = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(unsigned long long)index, slot);  // src: GUESS (medium)
    unsigned variableType = *variable;  // src: GUESS (medium)
    if (variableType >= 0x10) {
        // Map out-of-range tags onto the small set of handled tag values.
        bool isObjectTag = (variableType - 0xB) <= 4 || (variableType & 1) != 0;  // src: GUESS (low)
        variableType = 1;
        if (isObjectTag)
            variableType = 0xB;
    }
    if (variableType == 1) {
        BSScript__Object* boundObj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(variable);  // src: GUESS (medium)
        if (boundObj) {
            char* vtable = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            void* objHandle = boundObj->GetHandle();  // src: GUESS (medium)
            if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtable)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x3E, objHandle)) {
                BSScript__Object* targetObj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(variable);  // src: GUESS (medium)
                if (targetObj) {
                    void* targetHandle = targetObj->GetHandle();  // src: GUESS (medium)
                    if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)targetHandle)) {
                        retval = (long long)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x3E, (uint64_t)targetHandle);
                        return retval;  // src: GUESS (low)
                    }
                }
            }
        }
    }
    return retval;  // src: GUESS (low)
}
