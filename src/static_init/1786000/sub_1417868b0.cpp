// name: Setting_sResultsFor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae880 is the setting "sResultsFor")
// Stores the GameSettingCollection vtable into a global, dispatches slot +0x10 on the sub_1401499e0 result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae880;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417868b0(void) {
    try {
        DAT_1420ae880 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae880);
        ((Setting*)&DAT_1420ae880)->Destroy();
    } catch (...) {
        throw;
    }
}
