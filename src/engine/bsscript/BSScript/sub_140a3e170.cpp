// name: BSScript::TypeTraits<TESNPC *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESNPC *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x2b; the native functions with this type use it)
// sub_140a3e170: classify *a1 (kind 1 or 0xB), resolve object via sub_141490780/sub_14148e250, virtual dispatch on DAT_1433d3750.
#include "types/TESNPC.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
struct Opaque_140a3e170_handle;
struct Opaque_140a3e170_otherHandle;
extern "C" unsigned int* sub_141490780(void* p);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" TESNPC* sub_140a3e170(int* variant /* src: GUESS (low) */) {
    int kind = *variant;  // src: GUESS (medium) raw type tag of the variant
    bool isCompound = false;  // src: GUESS (medium) tag >= 0x10 marks a wrapped value
    if ((unsigned)kind >= 0x10) {
        // Wrapped values: kinds 0xB..0xF or a flagged byte select the compound case.
        isCompound = (unsigned)(kind - 0xB) <= 4 || (*(unsigned char*)variant & 1) != 0;
        kind = 1;
        if (isCompound)
            kind = 0xB;
    }
    if (kind != 1)
        return nullptr;
    BSScript__Object* objectRef = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (medium) payload pointer from variant
    if (!objectRef)
        return nullptr;
    SkyrimScript__HandlePolicy* vm = BSScript_Object_pHandlePolicy;  // src: GUESS (medium) VM policy object
    Opaque_140a3e170_handle* handle = (Opaque_140a3e170_handle*)(objectRef->GetHandle());  // src: GUESS (medium) object handle
    if (vm->HandleIsType(0x2B, (uint64_t)handle)) {
        BSScript__Object* otherRef = (BSScript__Object*)(*(void**)sub_141490780(variant));  // src: GUESS (low) second payload read, same slot
        if (otherRef) {
            Opaque_140a3e170_otherHandle* otherHandle = (Opaque_140a3e170_otherHandle*)(otherRef->GetHandle());  // src: GUESS (low) handle for second payload
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)otherHandle)) {
                return (TESNPC*)(BSScript_Object_pHandlePolicy->GetObjectForHandle(0x2B, (uint64_t)otherHandle));
            }
        }
    }
    return nullptr;
}
