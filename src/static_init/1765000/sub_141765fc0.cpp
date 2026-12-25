// name: Setting_fDamageSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ff0 is the setting "fDamageSkillMax")
// sub_141765fc0: static-init thunk; stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on singleton, then runs setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6ff0;

extern "C" void sub_141765fc0(void) {
    try {
        DAT_1420a6ff0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a6ff0);
        ((Setting*)&DAT_1420a6ff0)->Destroy();
    } catch (...) {
        throw;
    }
}
