// name: Setting_sRSMCheekColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae160 is the setting "sRSMCheekColor")
// sub_141784a10: store SettingT vtable into DAT_1420ae160, call vfunc+0x10 on sub_1401499e0() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae160;

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_141784a10(void) {
    SettingGuard g;
    Setting_sRSMCheekColor = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    g.slot = &Setting_sRSMCheekColor;
    v0->Remove((void*)&Setting_sRSMCheekColor);
}
