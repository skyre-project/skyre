// name: Setting_sRSMHeadPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade60 is the setting "sRSMHeadPresets")
// sub_141785410: store SettingT<GameSettingCollection> vftable into global, virtual-call on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ade60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785410(void) {
    try {
        Setting_sRSMHeadPresets = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_sRSMHeadPresets);
        ((Setting*)&Setting_sRSMHeadPresets)->Destroy();
    } catch (...) {
        throw;
    }
}
