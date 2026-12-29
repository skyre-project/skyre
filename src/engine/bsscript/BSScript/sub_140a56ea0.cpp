// name: BSScript::TypeTraits<TESNPC *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESNPC *>::GetFromStackFrame: gets the object of the form type 0x2b behind one argument of the stack frame; the native functions with this type use it)
// sub_140a56ea0: bounds-checked record lookup, tag filter, then vfunc dispatch on DAT_1433d3750.
#include "types/BSScript__StackFrame.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESNPC.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" TESNPC* sub_140a56ea0(BSScript__StackFrame* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned filter /* src: GUESS (low) */) {
    // bounds check against the count stored at +0x38
    if (index >= self->size)
        return nullptr;
    unsigned* record = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)self->parent, self, (void*)(unsigned long long)index, filter);  // src: GUESS (medium)
    unsigned recordType = *record;  // src: GUESS (low)
    if (recordType < 0x10)
        return nullptr;
    bool isMatch = (recordType - 0xB) <= 4 || (recordType & 1) != 0;  // src: GUESS (low)
    recordType = isMatch ? 0xB : 1;
    if (recordType != 1)
        return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference(record));  // src: GUESS (medium)
    if (!obj)
        return nullptr;
    char* vt = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium) (vtable pointer of the global)
    void* key = obj->GetHandle();  // src: GUESS (medium)
    if (!((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x2B, key))
        return nullptr;
    BSScript__Object* obj2 = (BSScript__Object*)(*(long long*)BSScript_Variable_AsObjectReference(record));  // src: GUESS (medium)
    if (!obj2)
        return nullptr;
    void* key2 = obj2->GetHandle();  // src: GUESS (medium)
    if (!BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)key2))
        return nullptr;
    return (TESNPC*)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x2B, (uint64_t)key2);
}
