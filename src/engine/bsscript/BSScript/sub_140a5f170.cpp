// name: BSScript::ResolveObjectFromHandle  // src: GUESS (confidence: low) (tag-checks a handle, dispatches through a global policy vtable, returns resolved object or 0)
// Conditional virtual-dispatch check on a managed object's type-tagged handle; returns the dispatched result or 0.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/TESPackage.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1433d3750;
extern "C" unsigned int* sub_141490780(void* p /* src: GUESS (low) */);

extern "C" TESPackage* sub_140a5f170(int* handle /* src: GUESS (medium) */) {
    int tag = *handle;  // src: GUESS (medium)
    if ((unsigned)tag >= 0x10) {
        // Tags 0xB..0xF, or a low flag bit in the handle, select the special path.
        bool needsRemap = (unsigned)(tag - 0xB) <= 4 || (*(unsigned char*)handle & 1) != 0;  // src: GUESS (low)
        tag = 1;
        if (needsRemap) tag = 0xB;
    }
    if (tag != 1) return nullptr;
    BSScript__Object* ownerObj = (BSScript__Object*)(*(long long*)sub_141490780(handle));  // src: GUESS (medium)
    if (!ownerObj) return nullptr;
    void** dispatchVtbl = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* ownerHandle = ownerObj->GetHandle();  // src: GUESS (medium)
    // Policy slot 1 (0x08) validates the owner for opcode 0x4f.
    if (((unsigned char (*)(void*, int, void*))((const BSScript__IObjectHandlePolicy_vtbl*)dispatchVtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x4f, ownerHandle)) {
        unsigned* slot = sub_141490780(handle);  // src: GUESS (medium)
        BSScript__Object* targetPtr = (BSScript__Object*)(*(long long*)slot);  // src: GUESS (medium)
        if (targetPtr) {
            void* targetHandle = targetPtr->GetHandle();  // src: GUESS (medium)
            void** targetVtbl = *(void***)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            // Slot 2 checks the target; slot 8 performs the dispatch for opcode 0x4f.
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)targetHandle)) {
                return (TESPackage*)(((long long (*)(void*, int, void*))((const BSScript__IObjectHandlePolicy_vtbl*)targetVtbl)->GetObjectForHandle)(BSScript_Object_pHandlePolicy, 0x4f, targetHandle));
            }
        }
    }
    return nullptr;
}
