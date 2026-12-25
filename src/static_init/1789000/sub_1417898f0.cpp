// name: Setting_fLookDownDisableBlinkingAmt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04a8 is the setting "fLookDownDisableBlinkingAmt")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420b04a8, calls getter, vslot+0x10 dispatch, then Setting cleanup.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b04a8;

extern "C" void sub_1417898f0(void) {
    try {
        DAT_1420b04a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b04a8);
        Setting_dtor_c2320((void*)&DAT_1420b04a8);
    } catch (...) {
        throw;
    }
}
