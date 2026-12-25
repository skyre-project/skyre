// name: BSScript::TypeTraits<TESEffectShader *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESEffectShader *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x55; the native functions with this type use it)
// sub_140a343c0: type-tag gate on *a1, then vfunc dispatch on DAT_1433d3750 (slots +8, +0x10, tail +0x40).
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESEffectShader.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct Opaque_140a343c0_handle;
struct Opaque_140a343c0_handle2;
extern "C" unsigned int* sub_141490780(void* variant /* src: GUESS (low) */);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" TESEffectShader* sub_140a343c0(int* variant /* src: GUESS (low) */) {
    int typeTag = *variant;  // src: GUESS (medium) (tag word read from the first dword)
    if ((unsigned)*variant >= 0x10) {
        bool isTagged = (unsigned)(typeTag - 0xB) <= 4 || (*(char*)variant & 1) != 0;  // src: GUESS (low) (tag range test)
        typeTag = 1;
        if (isTagged)
            typeTag = 0xB;
    }
    if (typeTag != 1)
        return nullptr;
    BSScript__Object* obj = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (medium) (pointer held in the variant payload)
    if (!obj)
        return nullptr;
    Opaque_140a343c0_handle* handle = (Opaque_140a343c0_handle*)(obj->GetHandle());  // src: GUESS (medium) (BSScript::Object::GetHandle result)
    if (BSScript_Object_pHandlePolicy->HandleIsType(0x55, (uint64_t)handle)) {
        BSScript__Object* obj2 = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (medium) (second read of the payload pointer)
        if (obj2) {
            Opaque_140a343c0_handle2* handle2 = (Opaque_140a343c0_handle2*)(obj2->GetHandle());  // src: GUESS (medium) (handle for the second object)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2))
                return (TESEffectShader*)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x55, (uint64_t)handle2);
        }
    }
    return nullptr;
}
