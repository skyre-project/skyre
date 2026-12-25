// name: Setting_fMagicSprayMaximumDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076bb0 is the setting "fMagicSprayMaximumDistance")
// sub_14173cd30: stores SettingT<GameSettingCollection> vftable into DAT_142076bb0, registers it via vfunc +0x10 on sub_1401499e0() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076bb0;

extern "C" void sub_14173cd30(void) {
    try {
        DAT_142076bb0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142076bb0);
        ((Setting*)&DAT_142076bb0)->Destroy();
    } catch (...) {
        throw;
    }
}
