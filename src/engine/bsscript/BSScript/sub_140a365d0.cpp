// name: BSScript::TypeTraits<TESFaction *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESFaction *>::ExtractFromVariable: gets the object behind a script variable with the form type 0xb; the native functions of TESFaction call it for self)
#include "types/TESFaction.h"
#include <windows.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780: BSScript::Internal::GetVariantPayloadPointer
extern "C" void* DAT_1433d3750;

// sub_140a365d0: tag-check *var then dispatch through the global object's vtable (tail-call +0x40).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" TESFaction* sub_140a365d0(unsigned* var /* src: GUESS (medium) */) {
    unsigned rawTag = *var;  // src: GUESS (medium)
    unsigned tag = rawTag;  // src: GUESS (medium)
    if (rawTag >= 0x10) {
        bool isCompound = (rawTag - 0xB) <= 4u || (*(unsigned char*)var & 1) != 0;  // src: GUESS (low)
        tag = 1;
        if (isCompound) tag = 0xB;
    }
    if (tag != 1) return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(var));  // src: GUESS (medium)
    if (!obj) return nullptr;
    void** vt = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* handle = obj->GetHandle();  // src: GUESS (high)
    if (!((unsigned char (*)(void*, unsigned, void*))vt[1])(BSScript_Object_pHandlePolicy, 0xB, handle)) return nullptr;
    BSScript__Object* obj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(var));  // src: GUESS (medium)
    if (!obj2) return nullptr;
    void* handle2 = obj2->GetHandle();  // src: GUESS (high)
    void** handlePolicyTable = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    if (!((unsigned char (*)(void*, void*))handlePolicyTable[2])(BSScript_Object_pHandlePolicy, handle2)) return nullptr;
    return (TESFaction*)(((long long (*)(void*, unsigned, void*))handlePolicyTable[8])(BSScript_Object_pHandlePolicy, 0xB, handle2));
}
