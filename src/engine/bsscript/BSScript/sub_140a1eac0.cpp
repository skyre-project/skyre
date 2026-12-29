// name: BSScript::TypeTraits<BGSSoundCategory *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSSoundCategory *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x82; the native functions with this type use it)
#include "types/SkyrimScript__HandlePolicy.h"
#include <windows.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
// sub_140a1eac0: tag-gated lookup; checks two vfuncs on the global object and tail-calls +0x40.
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

extern "C" long long sub_140a1eac0(int* entry /* src: GUESS (low) */) {
    int tag = *entry;  // src: GUESS (medium)
    bool flagged = false;  // src: GUESS (medium)
    if ((unsigned)tag >= 0x10) {
        flagged = (unsigned)(tag - 0xB) <= 4 || (*(char*)entry & 1) != 0;
        tag = 1;
        if (flagged) tag = 0xB;
    }
    if (tag != 1) return 0;
    BSScript__Object* handle = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference(entry));  // src: GUESS (medium)
    if (!handle) return 0;
    char* globalVtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (high)
    void* handleObj = handle->GetHandle();  // src: GUESS (medium)
    // Vfunc +8 gates the second lookup; same global object is used for the tail call.
    if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)globalVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x82, handleObj)) {
        BSScript__Object* handle2 = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference(entry));  // src: GUESS (medium)
        if (handle2) {
            void* refObj = handle2->GetHandle();  // src: GUESS (medium)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)refObj)) {
                return (long long)BSScript_Object_pHandlePolicy->GetObjectForHandle(0x82, (uint64_t)refObj);
            }
        }
    }
    return 0;
}
