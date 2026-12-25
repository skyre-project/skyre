// name: Setting_fShoutRumbleSmallMotorFrequencyV2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420991e0 is the setting "fShoutRumbleSmallMotorFrequencyV2")
// Sets the GameSettingCollection setting global's vtable, calls vfunc+0x10 on the singleton, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420991e0;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174adf0() {
    SettingGuard g{ (void**)&DAT_1420991e0 };
    DAT_1420991e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420991e0);
}
