// name: Setting_fMagicDefaultTouchDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae00 is the setting "fMagicDefaultTouchDistance")
// Static init: set SettingT<GameSettingCollection> vtable on global, register via collection vfunc+0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aae00;

extern "C" void sub_141777ae0(void) {
    try {
        DAT_1420aae00 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420aae00);
        ((Setting*)&DAT_1420aae00)->Destroy();
    } catch (...) {
        throw;
    }
}
