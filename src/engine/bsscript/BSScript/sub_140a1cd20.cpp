// name: BSScript::TypeTraits<BGSReferenceEffect *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSReferenceEffect *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x39; the native functions with this type use it)
// sub_140a1cd20: kind-checked vtable dispatch on a1's resolved object (tail-calls slot +0x40)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSReferenceEffect.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* p);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" BGSReferenceEffect* sub_140a1cd20(int* variant /* src: GUESS (medium) */) {
    unsigned kind = *variant;  // src: GUESS (medium)
    if ((unsigned)*variant >= 0x10) {
        bool isObjectKind = (unsigned)(kind - 0xB) <= 4 || (*(unsigned char*)variant & 1) != 0;  // src: GUESS (low)
        kind = 1;
        if (isObjectKind)
            kind = 0xB;
    }
    if (kind != 1)
        return nullptr;
    BSScript__Object* object = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (medium)
    if (!object)
        return nullptr;
    char* policyVtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)  // policy object's vtable
    void* handle = object->GetHandle();  // src: GUESS (medium)
    if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)policyVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x39, handle)) {
        BSScript__Object* object2 = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (low)
        if (object2) {
            void* handle2 = object2->GetHandle();  // src: GUESS (low)
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) {
                return (BGSReferenceEffect*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x39, (uint64_t)handle2);
            }
        }
    }
    return nullptr;
}
