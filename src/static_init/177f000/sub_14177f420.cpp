// name: Setting_sFastTravelConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3c8 is the setting "sFastTravelConfirm")
// sub_14177f420: install SettingT<GameSettingCollection> vtable into global, call vfunc +0x10 on the collection, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad3c8;

extern "C" void sub_14177f420(void) {
    try {
        DAT_1420ad3c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad3c8);
        ((Setting*)&DAT_1420ad3c8)->Destroy();
    } catch (...) {
        throw;
    }
}
