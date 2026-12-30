// name: IsSurvivalModeEnabled  // src: GUESS (confidence: high) (true if the global of the default object 0x148 (survival mode enabled) is 1; arrows have a weight and levelling up needs sleep only then)
// sub_1409924d0 -- true when the setting object (id 0x148) exists and its float +0x34 == 1.0
#include "types/TESForm.h"

namespace {
// Struct_1409924d0_setting: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409924d0_setting {
    unsigned char _pad_0[0x34];
    float floatValue;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409924d0_setting) == 0x38, "Struct_1409924d0_setting layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int id);  // 140154440

extern "C" bool sub_1409924d0() {
    TESForm* setting = BGSDefaultObjectManager_GetDefaultObject(0x148);  // src: GUESS (medium)
    if (setting != 0 && 1.0f == ((Struct_1409924d0_setting*)setting)->floatValue) return true;
    return false;
}
