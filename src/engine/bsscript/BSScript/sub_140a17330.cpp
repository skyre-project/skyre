// name: BSScript::TypeTraits<BGSLocAlias *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocAlias *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8d; the native functions with this type use it)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSLocAlias.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* variantData /* src: GUESS (low) (payload lookup on the variant) */);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

// Type-checked virtual query chain on global DAT_1433d3750 (vtbl +8, +0x10, tail +0x40).
// sub_14148e250 is BSScript::Object::GetHandle.
extern "C" BGSLocAlias* sub_140a17330(int* variant /* src: GUESS (medium) (Papyrus variant: type tag in first dword) */) {
    int type = *variant;  // src: GUESS (medium)
    if ((unsigned)*variant >= 0x10) {
        bool isObjectLike = (unsigned)(type - 0xB) <= 4 || (*(unsigned char*)variant & 1) != 0;  // src: GUESS (low)
        type = 1;
        if (isObjectLike) type = 0xB;
    }
    if (type != 1) return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (medium)
    if (!obj) return nullptr;
    char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* handle = obj->GetHandle();  // src: GUESS (medium)
    if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x8D, handle)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (medium)
        if (obj2) {
            void* handle2 = obj2->GetHandle();  // src: GUESS (medium)
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) {
                return (BGSLocAlias*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x8D, (uint64_t)handle2);
            }
        }
    }
    return nullptr;
}
