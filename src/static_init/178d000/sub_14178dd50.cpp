// name: Setting_fDragonRiderLandingZoneClearRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b32c8 is the setting "fDragonRiderLandingZoneClearRadius")
// sub_14178dd50: init static SettingT<GameSettingCollection> object, register via vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b32c8;

extern "C" void sub_14178dd50(void) {
    try {
        DAT_1420b32c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420b32c8);
        ((Setting*)&DAT_1420b32c8)->Destroy();
    } catch (...) {
        throw;
    }
}
