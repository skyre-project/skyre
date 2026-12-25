// name: Setting_fShockBranchBoltsRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab700 is the setting "fShockBranchBoltsRadius")
// Sets the GameSettingCollection SettingT vftable into DAT_1420ab700, invokes the virtual on the getter result, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab700;

extern "C" void sub_141779610() {
    try {
        DAT_1420ab700 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab700);
        ((Setting*)&DAT_1420ab700)->Destroy();
    } catch (...) {
        throw;
    }
}
