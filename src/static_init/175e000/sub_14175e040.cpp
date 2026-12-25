// name: Setting_fCombatMagicLightMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e70 is the setting "fCombatMagicLightMinCastTime")
// sub_14175e040: installs vtbl 0x1417e0360 into DAT_1420a2e70, dispatches slot+0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2e70;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175e040(void) {
    try {
        DAT_1420a2e70 = (void*)vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a2e70);
        ((Setting*)&DAT_1420a2e70)->Destroy();
    } catch (...) {
        throw;
    }
}
