// name: Setting_sSoulGem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff18 is the setting "sSoulGem")
// Static-init thunk: sets the GameSettingCollection setting vtable global, invokes a factory and vtable slot 0x10, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aff18;

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141787a30(void) {
    try {
        DAT_1420aff18 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aff18);
        ((Setting*)&DAT_1420aff18)->Destroy();
    } catch (...) {
        throw;
    }
}
