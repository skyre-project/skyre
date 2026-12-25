// name: Setting_sSteel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afbb8 is the setting "sSteel")
// sub_141787ee0: init global SettingT<GameSettingCollection> vftable ptr, notify via vfunc, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afbb8;

extern "C" void sub_141787ee0(void) {
    try {
        DAT_1420afbb8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420afbb8);
        ((Setting*)&DAT_1420afbb8)->Destroy();
    } catch (...) {
        throw;
    }
}
