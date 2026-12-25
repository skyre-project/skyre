// name: Setting_fCombatMagicStaggerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2de0 is the setting "fCombatMagicStaggerDistance")
// sub_14175e310: set SettingT<GameSettingCollection> vptr into global, call getter, vcall slot+0x10, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2de0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175e310(void) {
    try {
        fCombatMagicStaggerDistance = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&fCombatMagicStaggerDistance);
        ((Setting*)&fCombatMagicStaggerDistance)->Destroy();
    } catch (...) {
        throw;
    }
}
