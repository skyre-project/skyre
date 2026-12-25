// name: Setting_sResource_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3b0 is the setting "sResource")
// sub_1417866d0: store SettingT vtable into DAT_1420ad3b0, call vfunc +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad3b0;

extern "C" void sub_1417866d0(void) {
    try {
        DAT_1420ad3b0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ad3b0);
        ((Setting*)&DAT_1420ad3b0)->Destroy();
    } catch (...) {
        throw;
    }
}
