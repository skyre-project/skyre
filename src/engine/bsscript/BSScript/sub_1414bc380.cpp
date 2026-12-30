// name: BSScript::Object::TryReleaseSlot  // src: GUESS (confidence: low) (null-checks slot; if flag word at +0x18 is clear, calls ClearSelfReferences; returns negated helper )
// sub_1414bc380: null-check *a1; if (*(v+0x18) & ~1)==0 call sub_14148f770; return !sub_14148f010(*a1)
#include "types/Struct_14148f010.h"
struct BSScript__Object;

namespace {
// Struct_1414bc380_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bc380_slot {
    void* scriptObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bc380_slot) == 0x8, "Struct_1414bc380_slot layout");
}

extern "C" void sub_14148f770(void* p);
extern "C" bool BSScript_Object_GetInUse(BSScript__Object* p);  // 14148f010

extern "C" bool sub_1414bc380(Struct_1414bc380_slot* slot /* src: GUESS (low) */) {
    Struct_14148f010* obj = (Struct_14148f010*)slot->scriptObject;  // src: GUESS (medium)
    if (!obj)
        return true;
    // Word at +0x18 with the low bit clear: run the helper before the final check.
    if ((obj->unk18 & 0xFFFFFFFFFFFFFFFEULL) == 0) {
        sub_14148f770(obj);
        obj = (Struct_14148f010*)slot->scriptObject;
    }
    return !BSScript_Object_GetInUse((BSScript__Object*)obj);
}
