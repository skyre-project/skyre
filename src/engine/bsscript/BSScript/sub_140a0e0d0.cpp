// name: BSScript::TypeTraits<TESShout *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESShout *>::GetFromStackFrame: gets the object of the form type 0x77 behind one argument of the stack frame; the native functions with this type use it)
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" long long sub_140a0e0d0(BSScript__StackFrame* self /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */, unsigned slot /* src: GUESS (medium) */) {
    if (index >= self->size)
        return 0;
    long long result = 0;  // src: GUESS (medium)
    unsigned* variant = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(unsigned long long)index, slot);  // src: GUESS (medium)
    unsigned variantType = *variant;  // src: GUESS (medium)
    // Types >= 0x10 are folded into either the object tag (0xB) or the none/empty tag (1).
    if (variantType >= 0x10) {
        bool isObjectType = (variantType - 0xB) <= 4 || (variantType & 1) != 0;  // src: GUESS (low)
        variantType = 1;
        if (isObjectType)
            variantType = 0xB;
    }
    if (variantType == 1) {
        BSScript__Object* object = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(variant);  // src: GUESS (medium)
        if (object) {
            char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
            void* handle = object->GetHandle();  // src: GUESS (medium)
            if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x77, handle)) {
                BSScript__Object* object2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(variant);  // src: GUESS (medium)
                if (object2) {
                    void* handle2 = object2->GetHandle();  // src: GUESS (medium)
                    if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2)) {
                        return (long long)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x77, (uint64_t)handle2);
                    }
                }
            }
        }
    }
    return result;
}
