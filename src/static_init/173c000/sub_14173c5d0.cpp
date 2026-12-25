// name: Setting_sMagicEffectItemSecondsPlural_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076518 is the setting "sMagicEffectItemSecondsPlural")
// sub_14173c5d0: init GameSettingCollection SettingT global, dispatch vfunc+0x10 via singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076518;

extern "C" void sub_14173c5d0(void) {
    try {
        DAT_142076518 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142076518);
        ((Setting*)&DAT_142076518)->Destroy();
    } catch (...) {
        throw;
    }
}
