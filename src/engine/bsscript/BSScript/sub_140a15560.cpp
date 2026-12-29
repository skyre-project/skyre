// name: BSScript::TypeTraits<BGSBaseAlias *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSBaseAlias *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8b; the native functions with this type use it)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BGSRefAlias.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* value /* src: GUESS (low) */);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" BGSRefAlias* sub_140a15560(int* value /* src: GUESS (low) */) {
    int kind = *value;  // src: GUESS (medium) tag read from first dword
    if ((unsigned)kind >= 0x10) {
        // tags 0x10 and above encode a wider payload; tags 0xB..0xF or a flag bit select the object kind
        bool wide = (unsigned)(kind - 0xB) <= 4 || (*(unsigned char*)value & 1) != 0;  // src: GUESS (low)
        kind = 1;
        if (wide) kind = 0xB;
    }
    if (kind != 1) return nullptr;  // only the object tag carries a handle
    BSScript__Object* obj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(value));  // src: GUESS (medium) object held by value
    if (!obj) return nullptr;
    char* vt = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium) vtable of the global
    void* handle = obj->GetHandle();  // src: GUESS (high) BSScript::Object::GetHandle
    if (!((bool (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x8b, handle)) return nullptr;
    BSScript__Object* obj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(value));  // src: GUESS (medium) second fetch of same object
    if (!obj2) return nullptr;
    void* handle2 = obj2->GetHandle();  // src: GUESS (high) BSScript::Object::GetHandle
    if (!((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2)) return nullptr;
    return (BGSRefAlias*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x8b, (uint64_t)handle2);
}
