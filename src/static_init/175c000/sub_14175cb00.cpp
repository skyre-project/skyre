// name: Setting_fCombatGroundAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a28a0 is the setting "fCombatGroundAttackChanceMin")
// sub_14175cb00: static-init thunk; sets SettingT<GameSettingCollection> vptr global, registers via singleton vcall, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a28a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175cb00(void) {
    try {
        DAT_1420a28a0 = (void*)desc_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a28a0);
        ((Setting*)&DAT_1420a28a0)->Destroy();
    } catch (...) {
        throw;
    }
}
