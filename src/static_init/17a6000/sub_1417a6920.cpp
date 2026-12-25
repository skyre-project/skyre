// name: Setting_iFavoritesDisplayTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bacb0 is the setting "iFavoritesDisplayTime:Interface")
// sub_1417a6920: store SettingT<GameSettingCollection> vftable into global, register via getter vcall, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420bacb0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417a6920(void) {
    try {
        DAT_1420bacb0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420bacb0);
        ((Setting*)&DAT_1420bacb0)->Destroy();
    } catch (...) {
        throw;
    }
}
