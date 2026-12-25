// name: Setting_fPersBullyWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a81a8 is the setting "fPersBullyWillp")
// Static init: install SettingT<GameSettingCollection> vtable into global, register it with the GameSettingCollection singleton, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a81a8;

extern "C" void sub_141772590(void) {
    try {
        DAT_1420a81a8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a81a8);
        ((Setting*)&DAT_1420a81a8)->Destroy();
    } catch (...) {
        throw;
    }
}
