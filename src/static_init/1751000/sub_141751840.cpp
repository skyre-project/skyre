// name: Setting_fBumpReactionMinMoveDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ef0 is the setting "fBumpReactionMinMoveDist")
// sub_141751840: init GameSettingCollection setting global via getter vcall, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0ef0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751840(void) {
    try {
        DAT_1420a0ef0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0ef0);
        ((Setting*)&DAT_1420a0ef0)->Destroy();
    } catch (...) {
        throw;
    }
}
