// name: Setting_fMagicDualCastingCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abbe0 is the setting "fMagicDualCastingCostMult")
// sub_141777c70: store vtable into DAT_1420abbe0, virtual-dispatch on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abbe0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141777c70(void) {
    try {
        DAT_1420abbe0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420abbe0);
        ((Setting*)&DAT_1420abbe0)->Destroy();
    } catch (...) {
        throw;
    }
}
