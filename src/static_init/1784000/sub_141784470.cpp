// name: Setting_sPrisoner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af258 is the setting "sPrisoner")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af258;

extern "C" void sub_141784470(void) {
    try {
        DAT_1420af258 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af258);
        ((Setting*)&DAT_1420af258)->Destroy();
    } catch (...) {
        throw;
    }
}
