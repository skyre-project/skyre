// name: Setting_fEyePitchMinOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0598 is the setting "fEyePitchMinOffsetEmotionAngry")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0598;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420b0598)->Destroy(); }
};
}

// Sets GameSettingCollection vtable on global, dispatches slot +0x10 on the result, then cleans up.
extern "C" void sub_141789760() {
    CleanupGuard g;
    DAT_1420b0598 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0598);
}
