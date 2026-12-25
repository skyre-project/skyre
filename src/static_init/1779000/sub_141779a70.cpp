// name: Setting_fShockSegmentVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6a0 is the setting "fShockSegmentVariance")
// sub_141779a70: static init thunk; stores SettingT vtable into DAT_1420ab6a0, calls virtual init, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab6a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141779a70(void) {
    try {
        DAT_1420ab6a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ab6a0);
        ((Setting*)&DAT_1420ab6a0)->Destroy();
    } catch (...) {
        throw;
    }
}
