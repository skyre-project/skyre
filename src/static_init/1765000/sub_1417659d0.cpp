// name: Setting_fCombatVulnerabilityMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7608 is the setting "fCombatVulnerabilityMod")
// sub_1417659d0: init global GameSettingCollection setting via vcall +10h, then dtor it (EH -2 frame)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7608;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417659d0(void) {
    try {
        DAT_1420a7608 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7608);
        ((Setting*)&DAT_1420a7608)->Destroy();
    } catch (...) {
        throw;
    }
}
