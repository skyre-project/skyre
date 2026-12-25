// name: `anonymous namespace'::SceneResultsCallBack::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallback; the LE vtable of the same class and base has the same number of slots (5) and this function there)
#include "types/_A0x01a9fa1f__SceneResultsCallBack.h"
#include "types/BGSScene.h"
#include "types/TESForm.h"
struct TESForm;

namespace {
// Struct_1403a5ce0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a5ce0_found {
    unsigned char _pad_0[0xB3];
    unsigned char unkB3[0x5];  // B3  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a5ce0_found) == 0xB8, "Struct_1403a5ce0_found layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860

extern "C" TESForm* sub_1403a5ce0(_A0x01a9fa1f__SceneResultsCallBack* self /* src: GUESS (medium) */) {
    TESForm* found = TESForm_GetFormByNumericID(self->sceneFormID);  // src: GUESS (medium)
    if (found) {
        // Byte at +0xB0 is an unnamed flag; when set, mark +0xB3.
        if (*((char*)&((BGSScene*)found)->isPlaying))
            *((char*)((Struct_1403a5ce0_found*)found)->unkB3) = 1;
    }
    return found;  // src: GUESS (low)
}
