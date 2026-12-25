// name: Setting_fCombatPathingLocationCenterOffsetMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cc8 is the setting "fCombatPathingLocationCenterOffsetMult")
// sub_14175ed60: static-init thunk for GameSettingCollection setting (vftable 0x1417e0360), registers and schedules cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3cc8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175ed60() {
    try {
        DAT_1420a3cc8 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3cc8);
        ((Setting*)&DAT_1420a3cc8)->Destroy();
    } catch (...) {
        throw;
    }
}
