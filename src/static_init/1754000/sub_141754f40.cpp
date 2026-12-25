// name: Setting_fSandboxDurationMultIdleMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b00 is the setting "fSandboxDurationMultIdleMarker")
// Sets vtable on global SettingT<GameSettingCollection>, registers it via vcall+0x10 on singleton, then tears it down via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a0b00[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* obj;
    ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_141754f40() {
    *(void**)DAT_1420a0b00 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (void*)DAT_1420a0b00 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0b00);
}
