// name: Setting_fBarterMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c40 is the setting "fBarterMin")
// sub_14176e210: stores SettingT<GameSettingCollection> vtable into DAT_1420a8c40, calls singleton vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8c40;

extern "C" void sub_14176e210(void) {
    try {
        Setting_fBarterMin = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fBarterMin);
        ((Setting*)&Setting_fBarterMin)->Destroy();
    } catch (...) {
        throw;
    }
}
