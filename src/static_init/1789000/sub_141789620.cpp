// name: Setting_fEyePitchMaxOffsetEmotionFear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05e0 is the setting "fEyePitchMaxOffsetEmotionFear")
// Stores GameSettingCollection setting vptr into global, virtual-calls via sub_1401499e0 result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b05e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141789620(void)
{
    DAT_1420b05e0 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g = { (void*)&DAT_1420b05e0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b05e0);
}
