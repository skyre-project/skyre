// name: BSScript::TypeTraits<BGSListForm *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSListForm *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x5b; the native functions with this type use it)
// sub_140a2ffd0: type-class gate on *a1, then vtable query chain on DAT_1433d3750 (tail-calls vfunc +0x40).
#include "types/BSScript__Object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSListForm.h"
#include "global_names.h"  // global names
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780

extern "C" BGSListForm* sub_140a2ffd0(unsigned* obj /* src: GUESS (low) */) {
    unsigned typeId = *obj;  // src: GUESS (medium)
    unsigned objClass = typeId;  // src: GUESS (low)
    if (typeId >= 0x10) {
        bool isSmallClass = (typeId - 0xB) <= 4 || (*(unsigned char*)obj & 1);  // src: GUESS (low)
        objClass = isSmallClass ? 0xB : 1;
    }
    if (objClass != 1)
        return nullptr;
    BSScript__Object* handleA = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(obj);  // src: GUESS (medium)
    if (!handleA)
        return nullptr;
    char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium) (vtable of the global query object)
    char* handleAObj = (char*)handleA->GetHandle();  // src: GUESS (medium)
    if (!((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x5b, handleAObj))
        return nullptr;
    BSScript__Object* handleB = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(obj);  // src: GUESS (medium)
    if (!handleB)
        return nullptr;
    char* handleBObj = (char*)handleB->GetHandle();  // src: GUESS (medium)
    if (!((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handleBObj))
        return nullptr;
    return (BGSListForm*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x5b, (uint64_t)handleBObj);
}
