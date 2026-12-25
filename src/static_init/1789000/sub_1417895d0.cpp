// name: Setting_fEyePitchMaxOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0580 is the setting "fEyePitchMaxOffsetEmotionAngry")
// sub_1417895d0: store SettingT<GameSettingCollection> vptr into global, call getter + vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0580;

extern "C" void sub_1417895d0(void) {
    try {
        DAT_1420b0580 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b0580);
        ((Setting*)&DAT_1420b0580)->Destroy();
    } catch (...) {
        throw;
    }
}
