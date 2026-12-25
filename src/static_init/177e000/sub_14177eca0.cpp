// name: Setting_sElven_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb58 is the setting "sElven")
// sub_14177eca0: init GameSettingCollection setting global (vtbl store, getter, vcall +0x10, dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afb58;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177eca0(void) {
    try {
        DAT_1420afb58 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420afb58);
        ((Setting*)&DAT_1420afb58)->Destroy();
    } catch (...) {
        throw;
    }
}
