// name: Setting_fShockCoreColorB_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab610 is the setting "fShockCoreColorB")
// Static init: set GameSettingCollection setting vftable, register it via vslot +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab610;

extern "C" void sub_141779840(void) {
    try {
        DAT_1420ab610 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_1420ab610);
        ((Setting*)&DAT_1420ab610)->Destroy();
    } catch (...) {
        throw;
    }
}
