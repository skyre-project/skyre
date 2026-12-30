// name: BSScript::TypeTraits<TESSound *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESSound *>::ExtractFromVariable: gets the object behind a script variable with the form type 0xf; the native functions with this type use it)
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESSound.h"
#include <windows.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a62f30_slotA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a62f30_slotA {
    void* scriptObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a62f30_slotA) == 0x8, "Struct_140a62f30_slotA layout");
}

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;
// Type-tag check on *a1, then vtable-dispatched query chain via DAT_1433d3750.
// sub_14148e250 is BSScript::Object::GetHandle (per known names).
extern "C" TESSound* sub_140a62f30(int* value /* src: GUESS (medium) */) {
    int tag = *value;  // src: GUESS (high)
    if ((unsigned)tag >= 0x10) {
        bool matchesTagSet = (unsigned)(tag - 0xB) <= 4 || (*(char*)value & 1) != 0;  // src: GUESS (low)
        tag = 1;
        if (matchesTagSet) tag = 0xB;
    }
    if (tag != 1) return nullptr;
    Struct_140a62f30_slotA* slotA = (Struct_140a62f30_slotA*)BSScript_Variable_AsObjectReference(value);  // src: GUESS (medium)
    BSScript__Object* handleA = (BSScript__Object*)(slotA->scriptObject);  // src: GUESS (medium)
    if (!handleA) return nullptr;
    char* handleAObj = (char*)handleA->GetHandle();  // src: GUESS (medium)
    if (BSScript_Object_pHandlePolicy->HandleIsType(0xF, (uint64_t)handleAObj)) {
        Struct_140a62f30_slotA* slotB = (Struct_140a62f30_slotA*)BSScript_Variable_AsObjectReference(value);  // src: GUESS (medium)
        BSScript__Object* handleB = (BSScript__Object*)(slotB->scriptObject);  // src: GUESS (medium)
        if (handleB) {
            char* handleBObj = (char*)handleB->GetHandle();  // src: GUESS (medium)
            if (BSScript_Object_pHandlePolicy->IsHandleLoaded((uint64_t)handleBObj))
                return (TESSound*)BSScript_Object_pHandlePolicy->GetObjectForHandle(0xF, (uint64_t)handleBObj);
        }
    }
    return nullptr;
}
