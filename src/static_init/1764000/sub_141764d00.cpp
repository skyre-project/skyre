// name: Setting_fCombatMusicGroupThreatRatioTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a50b8 is the setting "fCombatMusicGroupThreatRatioTimer")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a50b8;
// SettingT<GameSettingCollection> init + dispatch + dtor
extern "C" void sub_141764d00() {
    try {
        DAT_1420a50b8 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a50b8);
        ((Setting*)&DAT_1420a50b8)->Destroy();
    } catch (...) {
        throw;
    }
}
