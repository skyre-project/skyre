// name: BSScript::TypeTraits<ActiveEffect *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<ActiveEffect *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8e; the native functions with this type use it)
// Normalizes the variant tag, then resolves the object through the global interface DAT_1433d3750 (vtable-gated).
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* sub_141490780(void* value /* src: GUESS (medium) */);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" __int64 sub_1409fdef0(int* variant /* src: GUESS (medium) */) {
    int tag = *variant;  // src: GUESS (medium)
    if ((unsigned)*variant >= 0x10) {
        // Large tags are folded to 0xB or 1 based on the low bit and range.
        bool isObjectTag = (unsigned)(tag - 0xB) <= 4 || (*(char*)variant & 1) != 0;  // src: GUESS (low)
        tag = isObjectTag ? 0xB : 1;
    }
    if (tag != 1)
        return 0;
    BSScript__Object* objHandle = (BSScript__Object*)(*(__int64*)sub_141490780(variant));  // src: GUESS (medium)
    if (!objHandle)
        return 0;
    SkyrimScript__HandlePolicy* ifaceObj = BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    char* ifaceVtbl = *(char**)ifaceObj;  // src: GUESS (medium)
    void* selfHandle = objHandle->GetHandle();  // src: GUESS (medium)
    // Interface slot 0x08 gates the lookup on the handle.
    if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)ifaceVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x8e, selfHandle)) {
        BSScript__Object* otherHandle = (BSScript__Object*)(*(__int64*)sub_141490780(variant));  // src: GUESS (medium)
        if (otherHandle) {
            void* otherObj = otherHandle->GetHandle();  // src: GUESS (medium)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)otherObj))
                return (__int64)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x8e, (uint64_t)otherObj);
        }
    }
    return 0;
}
