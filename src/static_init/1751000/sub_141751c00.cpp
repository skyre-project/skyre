// name: Setting_fCrimePersonalRegardMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f450 is the setting "fCrimePersonalRegardMult")
// Sets GameSettingCollection setting vtable on global, calls getter + vfunc +0x10 on it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f450;

extern "C" void sub_141751c00(void) {
    try {
        DAT_14209f450 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f450);
        ((Setting*)&DAT_14209f450)->Destroy();
    } catch (...) {
        throw;
    }
}
