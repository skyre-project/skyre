// name: BSScript::TypeTraits<BGSMessage *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSMessage *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x69; the native functions with this type use it)
// sub_140a1a660: type-tag gate, then vtable checks on global object; returns vtable+0x40 result or 0
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* p);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" __int64 sub_140a1a660(int* variant /* src: GUESS (medium) */) {
    int typeTag = *variant;  // src: GUESS (medium)
    if ((unsigned int)*variant >= 0x10) {
        bool isRefLike = (unsigned int)(typeTag - 0xB) <= 4 || (*(unsigned char*)variant & 1) != 0;  // src: GUESS (low)
        typeTag = 1;
        if (isRefLike)
            typeTag = 0xB;
    }
    if (typeTag != 1)
        return 0;
    BSScript__Object* object = (BSScript__Object*)*(char**)sub_141490780(variant);  // src: GUESS (medium)
    if (!object)
        return 0;
    SkyrimScript__HandlePolicy* vtObj = BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    char* vt = *(char**)vtObj;
    void* handle = object->GetHandle();  // src: GUESS (medium)
    if (((bool (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x69, handle)) {
        BSScript__Object* object2 = (BSScript__Object*)*(char**)sub_141490780(variant);  // src: GUESS (medium)
        if (object2) {
            void* handle2 = object2->GetHandle();  // src: GUESS (medium)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handle2))
                return (__int64)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x69, (uint64_t)handle2);
        }
    }
    return 0;
}
