// name: BSScript::TypeTraits<BGSKeyword *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSKeyword *>::GetFromStackFrame: gets the object of the form type 0x4 behind one argument of the stack frame; the native functions with this type use it)
// sub_140a188c0: bounds-checked lookup via sub_14149e860, tag test, then two vtable-dispatched checks on DAT_1433d3750.
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSKeyword.h"
#include <stdint.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct BSScript__Stack;

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" BGSKeyword* sub_140a188c0(BSScript__StackFrame* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned slot /* src: GUESS (low) */) {
    // bounds check against the count stored at +0x38
    if (index >= self->size)
        return nullptr;
    BGSKeyword* result = 0;  // src: GUESS (medium)
    unsigned* entry = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(uintptr_t)index, slot);  // src: GUESS (medium)
    unsigned tag = *entry;  // src: GUESS (low)
    // tags >= 0x10 are folded to either 1 (plain) or 0xB (reference-like)
    if (tag >= 0x10) {
        bool isRefTag = (tag - 0xB) <= 4 || (tag & 1) != 0;  // src: GUESS (low)
        tag = 1;
        if (isRefTag)
            tag = 0xB;
    }
    if (tag == 1) {
        BSScript__Object* handle = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference(entry));  // src: GUESS (low)
        if (handle) {
            char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            void* obj = handle->GetHandle();  // src: GUESS (medium)
            if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 4, obj)) {
                BSScript__Object* handle2 = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference(entry));  // src: GUESS (low)
                if (handle2) {
                    void* obj2 = handle2->GetHandle();  // src: GUESS (medium)
                    if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)obj2)) {
                        return (BGSKeyword*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(4, (uint64_t)obj2);
                    }
                }
            }
        }
    }
    return result;
}
