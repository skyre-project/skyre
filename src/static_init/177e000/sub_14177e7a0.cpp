// name: Setting_sDragon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afaf8 is the setting "sDragon")
// sub_14177e7a0: set GameSettingCollection vtable into global setting, register via singleton vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420afaf8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177e7a0(void) {
    try {
        *(void**)DAT_1420afaf8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420afaf8);
        ((Setting*)DAT_1420afaf8)->Destroy();
    } catch (...) {
        throw;
    }
}
