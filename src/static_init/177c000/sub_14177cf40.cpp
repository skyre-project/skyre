// name: Setting_sCantLoadControls_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae688 is the setting "sCantLoadControls")
// sub_14177cf40: init static SettingT<GameSettingCollection> vptr, register via collection vcall+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae688;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177cf40(void) {
    try {
        DAT_1420ae688 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ae688);
        ((Setting*)&DAT_1420ae688)->Destroy();
    } catch (...) {
        throw;
    }
}
