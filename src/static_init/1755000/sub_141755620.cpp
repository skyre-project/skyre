// name: Setting_fSmallBumpSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef58 is the setting "fSmallBumpSpeed")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_14209ef58;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141755620(void) {
    try {
        DAT_14209ef58 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209ef58);
        ((Setting*)&DAT_14209ef58)->Destroy();
    } catch (...) {
        throw;
    }
}
