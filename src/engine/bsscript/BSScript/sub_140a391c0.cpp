// name: BSScript::TypeTraits<TESForm *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::ExtractFromVariable: gets the form of any type behind a script variable; the native functions of TESForm call it for self)
// Tag-check then vtable-dispatch helper (sub_140a391c0).
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/TESForm.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" char* DAT_1433d3750;

extern "C" TESForm* sub_140a391c0(unsigned* variant /* src: GUESS (low) */) {
    unsigned tag = *variant;  // src: GUESS (medium) (type tag read from first dword)
    bool isSpecialTag;  // src: GUESS (medium) (tags 0xB..0xF and flagged tags)
    if (tag >= 0x10) {
        isSpecialTag = (tag - 0xB) <= 4 || (*((char*)variant) & 1) != 0;
        tag = 1;
        if (isSpecialTag)
            tag = 0xB;
    }
    if (tag != 1)
        return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(variant));  // src: GUESS (low) (payload pointer)
    if (!obj)
        return nullptr;
    char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium) (service object vtable)
    void* key = obj->GetHandle();  // src: GUESS (low) (handle from object)
    if (((unsigned char (*)(char*, void*, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0, key)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(variant));  // src: GUESS (low) (second payload read)
        if (obj2) {
            void* key2 = obj2->GetHandle();  // src: GUESS (low) (handle from second object)
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)key2)) {
                return (TESForm*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0, (uint64_t)key2);
            }
        }
    }
    return nullptr;
}
