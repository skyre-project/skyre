// name: BGSMovementType::GetDefaultMovementForm  // src: GUESS (confidence: medium) (switch maps index 0..5 to fixed form IDs 0xAD..0xB2 via a form lookup; no self use)
// sub_140393860: switch(a1) 0..5 -> sub_140154440(0xAD + a1) with shared exit; default yields 0
#include "types/TESForm.h"
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440

extern "C" TESForm* sub_140393860(int index /* src: GUESS (medium) */) {
    TESForm* entry = 0;  // src: GUESS (medium)
    TESForm* found;  // src: GUESS (medium)
    switch (index) {
    case 0:
        found = BGSDefaultObjectManager_GetDefaultObject(0xAD);  // src: GUESS (low)
        break;
    case 1:
        found = BGSDefaultObjectManager_GetDefaultObject(0xAE);  // src: GUESS (low)
        break;
    case 2:
        found = BGSDefaultObjectManager_GetDefaultObject(0xAF);  // src: GUESS (low)
        break;
    case 3:
        found = BGSDefaultObjectManager_GetDefaultObject(0xB0);  // src: GUESS (low)
        break;
    case 4:
        found = BGSDefaultObjectManager_GetDefaultObject(0xB1);  // src: GUESS (low)
        break;
    case 5:
        entry = BGSDefaultObjectManager_GetDefaultObject(0xB2);
        goto LABEL_8;
    default:
    LABEL_8:
        found = entry;
        break;
    }
    return found;  // src: GUESS (low)
}
