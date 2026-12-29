// name: BSScript::TypeTraits<SpellItem *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<SpellItem *>::GetFromStackFrame: gets the object of the form type 0x16 behind one argument of the stack frame; the native functions with this type use it)
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/SpellItem.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

// sub_140a0dce0: bounds-checked lookup via sub_14149e860, then vtable-dispatched query on DAT_1433d3750.
extern "C" SpellItem* sub_140a0dce0(BSScript__StackFrame* self /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */, unsigned stackIndex /* src: GUESS (low) */) {
    if (index >= self->size)
        return nullptr;
    SpellItem* result = 0;  // src: GUESS (medium)
    unsigned* variable = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(unsigned long long)index, stackIndex);  // src: GUESS (medium)
    unsigned typeId = *variable;  // src: GUESS (low)
    if (typeId >= 0x10) {
        bool isObjectType = (typeId - 0xB) <= 4 || (typeId & 1) != 0;  // src: GUESS (low)
        typeId = 1;
        if (isObjectType)
            typeId = 0xB;
    }
    if (typeId == 1) {
        BSScript__Object* object = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference(variable));  // src: GUESS (medium)
        if (object) {
            char* vtblPtr = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
            void* handle = object->GetHandle();  // src: GUESS (medium)
            if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtblPtr)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x16, handle)) {
                BSScript__Object* object2 = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference(variable));  // src: GUESS (medium)
                if (object2) {
                    void* handle2 = object2->GetHandle();  // src: GUESS (medium)
                    if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) {
                        return (SpellItem*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x16, (uint64_t)handle2);
                    }
                }
            }
        }
    }
    return result;
}
