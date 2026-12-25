// name: Setting_fStatsStarCameraOffsetZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb18 is the setting "fStatsStarCameraOffsetZ")
// sub_14177afb0: set DAT_1420adb18 to a vtable, call vfunc+0x10 on sub_1401499e0() result, then destroy the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adb18;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177afb0(void) {
    try {
        DAT_1420adb18 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420adb18);
        ((Setting*)&DAT_1420adb18)->Destroy();
    } catch (...) {
        throw;
    }
}
