// name: BSScript::TypeTraits<TESLevCharacter *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESLevCharacter *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x2c; the native functions with this type use it)
// sub_140a3b460: type-check *a1, fetch sub-object, query dispatcher vtable (+8/+0x10), tail-call +0x40.
#include "types/BSScript__Object.h"
#include "types/TESLevCharacter.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void* DAT_1433d3750;

extern "C" TESLevCharacter* sub_140a3b460(int* value /* src: GUESS (medium) */) {
    int tag = *value;  // src: GUESS (medium)
    if ((unsigned)tag >= 0x10) {
        bool isRefLike = (unsigned)(tag - 0xB) <= 4 || (*(char*)value & 1) != 0;  // src: GUESS (low)
        tag = 1;
        if (isRefLike) tag = 0xB;
    }
    if (tag != 1) return nullptr;
    // Unwrap the first object payload from the variant.
    BSScript__Object* firstObject = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(value);  // src: GUESS (medium)
    if (!firstObject) return nullptr;
    SkyrimScript__HandlePolicy* dispatcher = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
    char* dispatcherVtable = *(char**)dispatcher;  // src: GUESS (medium)
    void* firstHandle = firstObject->GetHandle();  // src: GUESS (medium)
    // Dispatcher slot +8 validates the first handle against opcode 0x2c.
    if (((bool (*)(void*, int, void*))((const SkyrimScript__HandlePolicy_vtbl*)dispatcherVtable)->HandleIsType)(dispatcher, 0x2c, firstHandle)) {
        BSScript__Object* secondObject = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(value);  // src: GUESS (medium)
        if (secondObject) {
            void* secondHandle = secondObject->GetHandle();  // src: GUESS (medium)
            SkyrimScript__HandlePolicy* dispatcher2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            if (dispatcher2->IsHandleLoaded((uint64_t)secondHandle))
                return (TESLevCharacter*)dispatcher2->GetObjectForHandle(0x2c, (uint64_t)secondHandle);
        }
    }
    return nullptr;
}
