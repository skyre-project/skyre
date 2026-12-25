// name: Setting_fCombatThreatSignificantScore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ff8 is the setting "fCombatThreatSignificantScore")
// sub_1417658e0: init GameSettingCollection setting global, virtual call at +0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4ff8;

extern "C" void sub_1417658e0(void) {
    try {
        DAT_1420a4ff8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4ff8);
        ((Setting*)&DAT_1420a4ff8)->Destroy();
    } catch (...) {
        throw;
    }
}
