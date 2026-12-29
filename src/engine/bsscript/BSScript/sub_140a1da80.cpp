// name: BSScript::TypeTraits<BGSScene *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSScene *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x7a; the native functions with this type use it)
#include "types/BSScript__Object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSScene.h"
#include "global_names.h"  // global names
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

// Type-tag gate, then query chain via DAT_1433d3750 vtable (+8, +0x10) and tail-call +0x40.
extern "C" BGSScene* sub_140a1da80(int* variant /* src: GUESS (low) */) {
    int typeTag = *variant;  // src: GUESS (medium)
    // Tags >= 0x10 are mapped to a small set of tags; the low bit marks object payloads.
    if ((unsigned)*variant >= 0x10) {
        bool isObjectTag = (unsigned)(typeTag - 0xB) <= 4 || (*(unsigned char*)variant & 1) != 0;  // src: GUESS (low)
        typeTag = 1;
        if (isObjectTag)
            typeTag = 0xB;
    }
    if (typeTag != 1)
        return nullptr;
    BSScript__Object* boundObj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(variant);  // src: GUESS (medium)
    if (!boundObj)
        return nullptr;
    char* queryVtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* handle = boundObj->GetHandle();  // src: GUESS (medium)
    if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)queryVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x7A, handle)) {
        BSScript__Object* boundObj2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(variant);  // src: GUESS (medium)
        if (boundObj2) {
            void* handle2 = boundObj2->GetHandle();  // src: GUESS (medium)
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2))
                return (BGSScene*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x7A, (uint64_t)handle2);
        }
    }
    return nullptr;
}
