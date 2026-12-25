// name: Setting_sInvalidTagString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cc58 is the setting "sInvalidTagString")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cc58;

extern "C" void sub_14174c620(void) {
    try {
        DAT_14209cc58 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209cc58);
        ((Setting*)&DAT_14209cc58)->Destroy();
    } catch (...) {
        throw;
    }
}
