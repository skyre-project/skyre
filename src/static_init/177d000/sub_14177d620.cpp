// name: Setting_sConfirmAttribute_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af0a8 is the setting "sConfirmAttribute")
// Sets the global GameSettingCollection setting vtable, invokes a virtual on the collection singleton, then calls the settings cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af0a8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177d620(void) {
    try {
        DAT_1420af0a8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420af0a8);
        ((Setting*)&DAT_1420af0a8)->Destroy();
    } catch (...) {
        throw;
    }
}
