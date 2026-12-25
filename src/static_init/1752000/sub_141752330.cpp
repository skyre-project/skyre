// name: Setting_fDetectionUpdateTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f048 is the setting "fDetectionUpdateTimeMax")
// sub_141752330: init global SettingT<GameSettingCollection> vptr, virtual-call collection, then release setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f048;

extern "C" void sub_141752330(void) {
    try {
        Setting_fDetectionUpdateTimeMax = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fDetectionUpdateTimeMax);
        ((Setting*)&Setting_fDetectionUpdateTimeMax)->Destroy();
    } catch (...) {
        throw;
    }
}
