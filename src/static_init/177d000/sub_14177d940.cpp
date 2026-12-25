// name: Setting_sConfirmWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae448 is the setting "sConfirmWarning")
// Static init: set SettingT<GameSettingCollection> vftable into DAT_1420ae448, register it with the GameSettingCollection, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae448;

extern "C" void sub_14177d940(void) {
    try {
        DAT_1420ae448 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae448);
        ((Setting*)&DAT_1420ae448)->Destroy();
    } catch (...) {
        throw;
    }
}
