// name: BSScript::TypeTraits<TESWeather *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESWeather *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x36; the native functions with this type use it)
// sub_140a648d0: type-code gate on *a1, then vtable checks (+8, +0x10) and tail call (+0x40) on the global service object.
#include "types/TESWeather.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" TESWeather* sub_140a648d0(int* srcPtr /* src: GUESS (medium) (first dword is a type code) */) {
    unsigned typeCode = *(unsigned*)srcPtr;  // src: GUESS (medium) (type code read from *srcPtr)
    if (typeCode >= 0x10) {
        bool flag = (typeCode - 0xB) <= 4 || (*(unsigned char*)srcPtr & 1) != 0;  // src: GUESS (low) (type-code range test)
        typeCode = 1;
        if (flag) typeCode = 0xB;
    }
    if (typeCode != 1)
        return nullptr;
    BSScript__Object* ownerObj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(srcPtr));  // src: GUESS (low) (object held by source)
    if (!ownerObj)
        return nullptr;
    SkyrimScript__HandlePolicy* serviceObj = BSScript_Object_pHandlePolicy;  // src: GUESS (medium) (global service object)
    char* serviceVtbl = *(char**)serviceObj;  // src: GUESS (medium) (vtable of service object)
    void* handle = ownerObj->GetHandle();  // src: GUESS (medium) (handle of owner)
    if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)serviceVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x36, handle)) {
        BSScript__Object* ownerObj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(srcPtr));  // src: GUESS (low) (re-fetched owner)
        if (ownerObj2) {
            void* handle2 = ownerObj2->GetHandle();  // src: GUESS (low) (handle of re-fetched owner)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2)) {
                return (TESWeather*)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x36, (uint64_t)handle2);
            }
        }
    }
    return nullptr;
}
