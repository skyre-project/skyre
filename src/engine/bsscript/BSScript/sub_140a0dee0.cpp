// name: BSScript::TypeTraits<TESForm *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::GetFromStackFrame: gets the form of any type behind one argument of the stack frame; the native functions with a form as parameter use it)
// Bounds-checked lookup of a tagged entry; validates it via vtable calls on DAT_1433d3750 and returns the final dispatch result (0 on failure).
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESForm.h"
#include <stddef.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct BSScript__Stack;

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" TESForm* sub_140a0dee0(BSScript__StackFrame* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned key /* src: GUESS (low) */) {
    if (index >= self->size) return nullptr;
    TESForm* result = 0;  // src: GUESS (medium)
    unsigned* entry = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(size_t)index, key);  // src: GUESS (medium)
    int tag = *entry;  // src: GUESS (medium)
    if ((unsigned)tag >= 16) {
        bool isSpecialTag = (unsigned)(tag - 0xB) <= 4 || (tag & 1) != 0;  // src: GUESS (low)
        tag = 1;
        if (isSpecialTag) tag = 0xB;
    }
    if (tag == 1) {
        BSScript__Object* target = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(entry));  // src: GUESS (medium)
        if (target) {
            char* vtblPtr = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            void* handle = target->GetHandle();  // src: GUESS (medium)
            if (((bool (*)(void*, void*, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtblPtr)->HandleIsType)(BSScript_Object_pHandlePolicy, nullptr, handle)) {
                BSScript__Object* target2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(entry));  // src: GUESS (medium)
                if (target2) {
                    void* handle2 = target2->GetHandle();  // src: GUESS (medium)
                    if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) {
                        return (TESForm*)(((long long (*)(void*, void*, void*))(*(SkyrimScript__HandlePolicy_vtbl**)BSScript_Object_pHandlePolicy)->GetObjectForHandle)(BSScript_Object_pHandlePolicy, nullptr, handle2));
                    }
                }
            }
        }
    }
    return result;
}
