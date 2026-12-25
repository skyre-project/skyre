// name: RaceSexMenu::AcceptCallback  // src: GUESS (confidence: medium) (UI callback registered by Accept; forwards a global and constant true to sub_140cefd60)
// sub_14096a400: RaceSexMenu UI callback (registered by sub_140968c50 for str_14197eff0): sub_140cefd60(*DAT_1431a5690, true);
// the callback's own argument is not read.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[1431a5690]; mov dl,1; jmp sub_140cefd60
#include <stdint.h>
#include "global_names.h"  // global names
struct ControlMap;
extern "C" ControlMap* DAT_1431a5690;
extern "C" uint8_t ControlMap_SetTextEntryMode(ControlMap* obj, bool inc);  // 140cefd60

extern "C" char sub_14096a400(void* args) {
    (void)args;
    return ControlMap_SetTextEntryMode(ControlMap_pInstance, true);
}
