// name: Setting_fAIMaxHeadTrackDistanceFromPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff00 is the setting "fAIMaxHeadTrackDistanceFromPC")
// sub_141750350: init global SettingT<GameSettingCollection> vtable slot, dispatch via singleton vfunc+0x10, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ff00;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141750350(void) {
    try {
        DAT_14209ff00 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209ff00);
        ((Setting*)&DAT_14209ff00)->Destroy();
    } catch (...) {
        throw;
    }
}
