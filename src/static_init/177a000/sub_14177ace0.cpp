// name: Setting_fStatsCameraNearDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb68 is the setting "fStatsCameraNearDistance")
// Initializes the GameSettingCollection SettingT global, invokes a virtual registration on the singleton, then finalizes the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aeb68[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177ace0(void) {
    try {
        *(void**)DAT_1420aeb68 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)DAT_1420aeb68);
        ((Setting*)DAT_1420aeb68)->Destroy();
    } catch (...) {
        throw;
    }
}
