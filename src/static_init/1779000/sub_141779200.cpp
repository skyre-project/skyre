// name: Setting_fMagicVACPartTargetedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8c8 is the setting "fMagicVACPartTargetedMult")
// static-init thunk: set Setting vtable, register in singleton via vcall, then finish init
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab8c8;

extern "C" void sub_141779200() {
    try {
        DAT_1420ab8c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove(&DAT_1420ab8c8);
        ((Setting*)&DAT_1420ab8c8)->Destroy();
    } catch (...) {
        throw;
    }
}
