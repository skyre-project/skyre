// name: Setting_fMagicVACNoPartTargetedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8e0 is the setting "fMagicVACNoPartTargetedMult")
// sub_1417791b0: init SettingT<GameSettingCollection> global vptr, call singleton virtual +0x10 with it, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab8e0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417791b0(void) {
    try {
        *(void**)DAT_1420ab8e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420ab8e0);
        ((Setting*)DAT_1420ab8e0)->Destroy();
    } catch (...) {
        throw;
    }
}
