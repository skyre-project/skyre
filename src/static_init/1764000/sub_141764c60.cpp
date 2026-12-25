// name: Setting_fCombatMusicGroupThreatRatioMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a50e8 is the setting "fCombatMusicGroupThreatRatioMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a50e8;

extern "C" void sub_141764c60() {
    try {
        DAT_1420a50e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a50e8);
        ((Setting*)&DAT_1420a50e8)->Destroy();
    } catch (...) {
        throw;
    }
}
