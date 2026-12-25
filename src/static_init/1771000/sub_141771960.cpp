// name: Setting_fPCBaseMagickaMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f10 is the setting "fPCBaseMagickaMult")
// Static-init thunk: sets global setting vtable, registers it with the GameSettingCollection singleton, then calls its finalizer.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8f10;

extern "C" void sub_141771960(void) {
    try {
        DAT_1420a8f10 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8f10);
        ((Setting*)&DAT_1420a8f10)->Destroy();
    } catch (...) {
        throw;
    }
}
