// name: Setting_fCombatRestoreHealthPercentMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d50 is the setting "fCombatRestoreHealthPercentMin")
// sub_14175f7b0: sets DAT_1420a2d50 to a SettingT<GameSettingCollection> vftable, calls its virtual +0x10 via sub_1401499e0 result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a2d50[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175f7b0(void) {
    try {
        *(void**)DAT_1420a2d50 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a2d50);
        ((Setting*)DAT_1420a2d50)->Destroy();
    } catch (...) {
        throw;
    }
}
