// name: Setting_sOldDownloadsAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1d0 is the setting "sOldDownloadsAvailable")
// sub_1417837a0: install SettingT<GameSettingCollection> vtable into global, notify manager via vfunc+0x10, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad1d0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417837a0(void) {
    try {
        DAT_1420ad1d0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad1d0);
        ((Setting*)&DAT_1420ad1d0)->Destroy();
    } catch (...) {
        throw;
    }
}
