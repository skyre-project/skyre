// name: Setting_sPotionCreationFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b00b0 is the setting "sPotionCreationFailed")
// sub_1417841f0: sets vptr of DAT_1420b00b0, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420b00b0[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417841f0(void) {
    try {
        *(void**)Setting_sPotionCreationFailed = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)Setting_sPotionCreationFailed);
        ((Setting*)Setting_sPotionCreationFailed)->Destroy();
    } catch (...) {
        throw;
    }
}
