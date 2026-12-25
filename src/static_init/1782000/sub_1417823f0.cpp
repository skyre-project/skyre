// name: Setting_sNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad368 is the setting "sNeutral")
// sub_1417823f0: init static Setting at DAT_1420ad368 (vptr store), register via getter vcall at +0x10, then cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad368;

extern "C" void sub_1417823f0(void) {
    try {
        DAT_1420ad368 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad368);
        ((Setting*)&DAT_1420ad368)->Destroy();
    } catch (...) {
        throw;
    }
}
