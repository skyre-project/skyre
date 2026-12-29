// name: BSScript::TypeTraits<BGSPerk *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSPerk *>::GetFromStackFrame: gets the object of the form type 0x5c behind one argument of the stack frame; the native functions with this type use it)
// sub_140a0dbe0: bounds-checked lookup, type-tag test, then virtual dispatch via global object DAT_1433d3750.
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BGSPerk.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" char* DAT_1433d3750;

extern "C" BGSPerk* sub_140a0dbe0(BSScript__StackFrame* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    BGSPerk* result = 0;  // src: GUESS (medium)
    if (index >= self->size)
        return nullptr;
    unsigned* entry = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(unsigned long long)index, idx);  // src: GUESS (medium)
    unsigned typeTag = *entry;  // src: GUESS (medium)
    // Tags >= 0x10 are wrapped values; fold them into the base tag before the object test.
    if (typeTag >= 0x10) {
        bool isWrappedTag = (typeTag - 0xb) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
        typeTag = 1;
        if (isWrappedTag)
            typeTag = 0xb;
    }
    if (typeTag == 1) {
        BSScript__Object* obj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(entry);  // src: GUESS (medium)
        if (obj) {
            char* dispatchVtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            char* objHandle = (char*)obj->GetHandle();  // src: GUESS (medium)
            if (((unsigned char (*)(char*, unsigned int, char*))((const SkyrimScript__HandlePolicy_vtbl*)dispatchVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x5c, objHandle)) {
                BSScript__Object* other = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(entry);  // src: GUESS (low)
                if (other) {
                    char* otherHandle = (char*)other->GetHandle();  // src: GUESS (low)
                    if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)otherHandle)) {
                        return (BGSPerk*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x5c, (uint64_t)otherHandle);
                    }
                }
            }
        }
    }
    return result;
}
