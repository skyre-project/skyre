// name: Setting_fDetectionNightEyeBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9330 is the setting "fDetectionNightEyeBonus")
// sub_14176f160: install SettingT<GameSettingCollection> vtable in global, dispatch via getter, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9330;

extern "C" void sub_14176f160() {
    try {
        DAT_1420a9330 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a9330);
        ((Setting*)&DAT_1420a9330)->Destroy();
    } catch (...) {
        throw;
    }
}
