// name: BSScript::TypeTraits<TESQuest *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESQuest *>::ExtractFromVariable: gets the object behind a script variable with the form type of quests; the native functions of TESQuest call it for self)
// sub_140a61710: type-tag check on *a1, then two vtable dispatches on global object (tail-call slot 0x40).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESQuest.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

// Returns 0 unless the handle's tag resolves to kind 1 and the global dispatcher accepts its key.
extern "C" TESQuest* sub_140a61710(unsigned* handle /* src: GUESS (low) */) {
    unsigned tag = *handle;  // src: GUESS (medium)
    unsigned kind = tag;  // src: GUESS (medium)
    if (tag >= 0x10) {
        // Tags 0xB..0xF or a low-bit flag map to kind 0xB; others to kind 1.
        bool isWide = (tag - 0xB) <= 4 || (*(unsigned char*)handle & 1) != 0;  // src: GUESS (low)
        kind = isWide ? 0xB : 1;
    }
    if (kind != 1)
        return nullptr;
    BSScript__Object* target = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(handle));  // src: GUESS (medium)
    if (!target)
        return nullptr;
    char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    void* key = target->GetHandle();  // src: GUESS (medium)
    if (((unsigned char (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x4d, key)) {
        BSScript__Object* target2 = (BSScript__Object*)(*(void**)BSScript_Variable_AsObjectReference(handle));  // src: GUESS (low)
        if (target2) {
            void* key2 = target2->GetHandle();  // src: GUESS (low)
            if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)key2))
                return (TESQuest*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x4d, (uint64_t)key2);
        }
    }
    return nullptr;
}
