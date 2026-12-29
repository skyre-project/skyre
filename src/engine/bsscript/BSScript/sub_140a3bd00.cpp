// name: BSScript::TypeTraits<TESLevItem *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESLevItem *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x35; the native functions with this type use it)
// sub_140a3bd00: classify *variant (1 or 0xB); on match, vtable-check callee results and tail-call vfunc +0x40.
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESLevItem.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct Opaque_140a3bd00_handle;
struct Opaque_140a3bd00_handle2;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" TESLevItem* sub_140a3bd00(int* variant /* src: GUESS (low) */) {
    int kind = *variant;  // src: GUESS (medium)
    if ((unsigned)*variant >= 0x10) {
        bool matchesKind = (unsigned)(kind - 0xB) <= 4 || (*(unsigned char*)variant & 1) != 0;  // src: GUESS (low)
        kind = 1;
        if (matchesKind)
            kind = 0xB;
    }
    if (kind != 1)
        return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(variant));  // src: GUESS (medium)
    if (!obj)
        return nullptr;
    Opaque_140a3bd00_handle* handle = (Opaque_140a3bd00_handle*)(obj->GetHandle());  // src: GUESS (medium)
    if (BSScript_Object_pHandlePolicy->HandleIsType(0x35, (uint64_t)handle)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(variant));  // src: GUESS (medium)
        if (obj2) {
            Opaque_140a3bd00_handle2* handle2 = (Opaque_140a3bd00_handle2*)(obj2->GetHandle());  // src: GUESS (medium)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2))
                return (TESLevItem*)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x35, (uint64_t)handle2);
        }
    }
    return nullptr;
}
