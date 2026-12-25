// name: Setting_fDefaultBowSpeedBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1400 is the setting "fDefaultBowSpeedBonus")
// sub_141751e30: set DAT_1420a1400 to SettingT<GameSettingCollection> vftable, dispatch via sub_1401499e0 result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1400;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751e30(void) {
    try {
        DAT_1420a1400 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1400);
        ((Setting*)&DAT_1420a1400)->Destroy();
    } catch (...) {
        throw;
    }
}
