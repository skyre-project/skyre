// name: Setting_fDamageGunWeapCondMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7050 is the setting "fDamageGunWeapCondMult")
// sub_141765e30: stores SettingT<GameSettingCollection> vftable into global, calls collection vslot+0x10 with it, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7050;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141765e30(void) {
    try {
        DAT_1420a7050 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a7050);
        ((Setting*)&DAT_1420a7050)->Destroy();
    } catch (...) {
        throw;
    }
}
