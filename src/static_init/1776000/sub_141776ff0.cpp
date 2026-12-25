// name: Setting_fAddictionUsageMonitorThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8f8 is the setting "fAddictionUsageMonitorThreshold")
// Store SettingT vtable into DAT_1420ab8f8, virtual-call singleton slot +0x10 with it, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab8f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141776ff0(void) {
    try {
        DAT_1420ab8f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ab8f8);
        ((Setting*)&DAT_1420ab8f8)->Destroy();
    } catch (...) {
        throw;
    }
}
