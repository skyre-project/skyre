// name: Setting_fAutoDoorDisplayDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b0a8 is the setting "fAutoDoorDisplayDistance")
// Stores GameSettingCollection setting vtable into DAT_14207b0a8, calls virtual slot 0x10 on the getter result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b0a8;

extern "C" void sub_141746ef0(void) {
    try {
        DAT_14207b0a8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14207b0a8);
        ((Setting*)&DAT_14207b0a8)->Destroy();
    } catch (...) {
        throw;
    }
}
