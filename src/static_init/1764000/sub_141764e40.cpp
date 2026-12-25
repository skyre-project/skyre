// name: Setting_fCombatMusicPlayerNearStrengthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5100 is the setting "fCombatMusicPlayerNearStrengthMult")
// sub_141764e40: init GameSettingCollection setting global via virtual call, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5100;

extern "C" void sub_141764e40(void) {
    try {
        DAT_1420a5100 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a5100);
        ((Setting*)&DAT_1420a5100)->Destroy();
    } catch (...) {
        throw;
    }
}
