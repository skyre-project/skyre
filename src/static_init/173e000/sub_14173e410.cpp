// name: Setting_sHealthDataPrefixArmo5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077560 is the setting "sHealthDataPrefixArmo5")
// sub_14173e410: set GameSettingCollection SettingT vtable into global, dispatch vfunc+0x10 on sub_1401499e0() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077560;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173e410(void) {
    try {
        DAT_142077560 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_142077560);
        ((Setting*)&DAT_142077560)->Destroy();
    } catch (...) {
        throw;
    }
}
