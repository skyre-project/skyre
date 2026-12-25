// name: BSScript::TypeTraits<TESImageSpaceModifier *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESImageSpaceModifier *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x5a; the native functions with this type use it)
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_140a3aad0_firstHandle;
struct Opaque_140a3aad0_secondHandle;

extern "C" unsigned int* sub_141490780(void* p);
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

// sub_140a3aad0: classify *a1, resolve two handles, dispatch via global object vtable
extern "C" long long sub_140a3aad0(int* a1) {
    int typeTag = *a1;  // src: GUESS (medium)
    if ((unsigned)typeTag >= 0x10) {
        bool needsHandle = (unsigned)(typeTag - 0xB) <= 4 || (*(char*)a1 & 1) != 0;  // src: GUESS (low)
        typeTag = 1;
        if (needsHandle)
            typeTag = 0xB;
    }
    if (typeTag != 1)
        return 0;
    BSScript__Object* firstObj = (BSScript__Object*)*(char**)sub_141490780(a1);  // src: GUESS (medium)
    if (!firstObj)
        return 0;
    SkyrimScript__HandlePolicy* vm = BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    Opaque_140a3aad0_firstHandle* firstHandle = (Opaque_140a3aad0_firstHandle*)(firstObj->GetHandle());  // src: GUESS (medium)
    if (vm->HandleIsType(0x5a, (uint64_t)firstHandle)) {
        BSScript__Object* secondObj = (BSScript__Object*)*(char**)sub_141490780(a1);  // src: GUESS (medium)
        if (secondObj) {
            Opaque_140a3aad0_secondHandle* secondHandle = (Opaque_140a3aad0_secondHandle*)(secondObj->GetHandle());  // src: GUESS (medium)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)secondHandle)) {
                return (long long)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x5a, (uint64_t)secondHandle);
            }
        }
    }
    return 0;
}
