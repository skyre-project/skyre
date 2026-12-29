// name: BSScript::TypeTraits<TESLevSpell *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESLevSpell *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x52; the native functions with this type use it)
// Dispatch helper: validates *variant type tag, resolves two objects and calls the global's vtable (slots +8, +0x10, +0x40).
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct Opaque_140a3c5f0_objHandle;
struct Opaque_140a3c5f0_handle2;
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* variant /* src: GUESS (medium) */);  // 141490780: BSScript::Internal::GetVariantPayloadPointer

extern "C" long long sub_140a3c5f0(int* variant /* src: GUESS (medium) */) {
    int typeTag = *variant;  // src: GUESS (medium)
    if ((unsigned)*variant >= 0x10) {
        // Tags >= 0x10 are inline encodings; bit 0 of the raw byte marks an object payload.
        bool hasTagBit = (unsigned)(typeTag - 0xB) <= 4 || (*(char*)variant & 1) != 0;  // src: GUESS (low)
        typeTag = 1;
        if (hasTagBit)
            typeTag = 0xB;
    }
    if (typeTag != 1)
        return 0;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(variant));  // src: GUESS (medium)
    if (!obj)
        return 0;
    Opaque_140a3c5f0_objHandle* objHandle = (Opaque_140a3c5f0_objHandle*)(obj->GetHandle());  // src: GUESS (medium)
    if (BSScript_Object_pHandlePolicy->HandleIsType(0x52, (uint64_t)objHandle)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(variant));  // src: GUESS (medium)
        if (obj2) {
            Opaque_140a3c5f0_handle2* handle2 = (Opaque_140a3c5f0_handle2*)(obj2->GetHandle());  // src: GUESS (medium)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2))
                return (long long)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x52, (uint64_t)handle2);
        }
    }
    return 0;
}
