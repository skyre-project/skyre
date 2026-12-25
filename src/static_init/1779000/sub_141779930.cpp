// name: Setting_fShockGlowColorB_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab658 is the setting "fShockGlowColorB")
// sub_141779930: store vtable into global setting, virtual-dispatch on singleton with it, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab658;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141779930(void) {
    try {
        DAT_1420ab658 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ab658);
        ((Setting*)&DAT_1420ab658)->Destroy();
    } catch (...) {
        throw;
    }
}
