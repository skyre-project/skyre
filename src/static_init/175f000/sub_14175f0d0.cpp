// name: Setting_fCombatPathingStraightRayCastPathDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cb0 is the setting "fCombatPathingStraightRayCastPathDistance")
// sub_14175f0d0: static init of SettingT<GameSettingCollection> global; register via vslot +0x10 then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3cb0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175f0d0(void) {
    try {
        DAT_1420a3cb0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a3cb0);
        ((Setting*)&DAT_1420a3cb0)->Destroy();
    } catch (...) {
        throw;
    }
}
