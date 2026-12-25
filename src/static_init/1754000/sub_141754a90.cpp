// name: Setting_fSandBoxDelayEvalSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0950 is the setting "fSandBoxDelayEvalSeconds")
// sub_141754a90: store SettingT<GameSettingCollection> vtable into global, virtual call on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void** DAT_1420a0950;

extern "C" void sub_141754a90(void) {
    try {
        DAT_1420a0950 = (void**)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0950);
        ((Setting*)&DAT_1420a0950)->Destroy();
    } catch (...) {
        throw;
    }
}
