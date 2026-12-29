// name: BSScript::TypeTraits<BGSLocationRefType *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocationRefType *>::GetFromStackFrame: gets the object of the form type 0x5 behind one argument of the stack frame; the native functions with this type use it)
// sub_140a189c0: bounds-check index, resolve entry via sub_14149e860, then vtable-gated dispatch on DAT_1433d3750.
#include "types/BSScript__StackFrame.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <stddef.h>
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
struct Opaque_140a189c0_handleObj2;
struct Opaque_140a189c0_handleObj;

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" long long sub_140a189c0(BSScript__StackFrame* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (high) */, unsigned slot /* src: GUESS (low) */) {
    s64 result = 0;  // src: GUESS (medium)
    // bounds check against the count stored at +0x38
    if (index >= self->size)
        return 0;
    // resolve the entry via GetStackFrameVariable (sub_14149e860)
    unsigned* entry = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(size_t)index, slot);  // src: GUESS (medium)
    unsigned entryType = *entry;  // src: GUESS (medium)
    if (entryType >= 0x10) {
        bool needsRemap = (entryType - 0xB) <= 4 || (entryType & 1) != 0;  // src: GUESS (low)
        entryType = 1;
        if (needsRemap)
            entryType = 0xB;
    }
    if (entryType == 1) {
        BSScript__Object* handleBits = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference(entry));  // src: GUESS (low)
        if (handleBits) {
            Opaque_140a189c0_handleObj* handleObj = (Opaque_140a189c0_handleObj*)(handleBits->GetHandle());  // src: GUESS (medium)
            // vtable slot +0x8 gates the dispatch
            if (BSScript_Object_pHandlePolicy->HandleIsType(5, (uint64_t)handleObj)) {
                BSScript__Object* handleBits2 = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference(entry));  // src: GUESS (low)
                if (handleBits2) {
                    Opaque_140a189c0_handleObj2* handleObj2 = (Opaque_140a189c0_handleObj2*)(handleBits2->GetHandle());  // src: GUESS (low)
                    if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handleObj2)) {
                        return (long long)BSScript_Object_pHandlePolicy->GetObjectForHandle(5, (uint64_t)handleObj2);
                    }
                }
            }
        }
    }
    return result;
}
