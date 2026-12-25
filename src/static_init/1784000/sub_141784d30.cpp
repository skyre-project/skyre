// name: Setting_sRSMConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af0f0 is the setting "sRSMConfirm")
// sub_141784d30: init global GameSettingCollection setting (vtbl store, vfunc+0x10 register, dtor call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af0f0;

extern "C" void sub_141784d30(void) {
    try {
        DAT_1420af0f0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af0f0);
        ((Setting*)&DAT_1420af0f0)->Destroy();
    } catch (...) {
        throw;
    }
}
