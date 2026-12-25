// name: BSScript::TypeTraits<TESObjectCELL *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectCELL *>::ExtractFromVariable: gets the object behind a script variable with the form type of cells; the native functions of TESObjectCELL call it for self)
// sub_140a3ffc0: type-tag check on *a1, then vtable dispatch on global object (slots +8/+0x10/+0x40).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESObjectCELL.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* p);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" TESObjectCELL* sub_140a3ffc0(int* value /* src: GUESS (medium) */) {
    int typeTag = *value;  // src: GUESS (medium)
    if ((unsigned)typeTag >= 0x10) {
        // Tags 0xb..0xf and flagged values are treated as the same kind.
        bool isWrapped = (unsigned)(typeTag - 0xb) <= 4u || (*(unsigned char*)value & 1) != 0;  // src: GUESS (low)
        typeTag = 1;
        if (isWrapped) typeTag = 0xb;
    }
    if (typeTag != 1) return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)sub_141490780(value));  // src: GUESS (medium)
    if (!obj) return nullptr;
    // Global VM vtable: slot +8 validates the handle, +0x10 checks the second handle, +0x40 returns the result.
    char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* handle = obj->GetHandle();  // src: GUESS (medium)
    if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x3C, handle)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)sub_141490780(value));  // src: GUESS (medium)
        if (obj2) {
            void* handle2 = obj2->GetHandle();  // src: GUESS (medium)
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) {
                return (TESObjectCELL*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x3C, (uint64_t)handle2);
            }
        }
    }
    return nullptr;
}
