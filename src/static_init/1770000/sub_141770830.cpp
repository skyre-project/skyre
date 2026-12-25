// name: Setting_fJumpFallHeightMultNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a88e0 is the setting "fJumpFallHeightMultNPC")
// sub_141770830: init global SettingT<GameSettingCollection> vptr, register via singleton vfunc +0x10, then destroy.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a88e0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770830() {
    try {
        *(void**)DAT_1420a88e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a88e0);
        ((Setting*)DAT_1420a88e0)->Destroy();
    } catch (...) {
        throw;
    }
}
