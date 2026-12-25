// name: Setting_iMagicGuideWaypoints_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba78 is the setting "iMagicGuideWaypoints")
// sub_14177a0b0: install SettingT<GameSettingCollection> vtable into global, dispatch via vfunc+0x10, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aba78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177a0b0(void) {
    try {
        DAT_1420aba78 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aba78);
        ((Setting*)&DAT_1420aba78)->Destroy();
    } catch (...) {
        throw;
    }
}
