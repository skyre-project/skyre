// name: BSScript::TypeTraits<BGSLocation *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocation *>::ExtractFromVariable: gets the object behind a script variable with the form type of locations; the native functions of BGSLocation call it for self)
// sub_140a187e0: type-tag check on *a1, then vtable dispatch on the global object (+0x8/+0x10/+0x40 tail-jump).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSLocation.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* p);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" BGSLocation* sub_140a187e0(int* variant /* src: GUESS (medium) */) {
    int typeTag = *variant;  // src: GUESS (medium)
    if ((unsigned)*variant >= 0x10) {
        // Tags 0xB..0xF and flagged values count as object-like.
        bool isObjectLike = (unsigned)(typeTag - 0xB) <= 4 || (*(unsigned char*)variant & 1) != 0;  // src: GUESS (low)
        typeTag = 1;
        if (isObjectLike)
            typeTag = 0xB;
    }
    if (typeTag != 1)
        return nullptr;
    BSScript__Object* object = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (medium)
    if (!object)
        return nullptr;
    char* globalVtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* handle = object->GetHandle();  // src: GUESS (medium)
    if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)globalVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x68, handle)) {
        BSScript__Object* object2 = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (medium)
        if (object2) {
            void* handle2 = object2->GetHandle();  // src: GUESS (medium)
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2))
                return (BGSLocation*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x68, (uint64_t)handle2);
        }
    }
    return nullptr;
}
