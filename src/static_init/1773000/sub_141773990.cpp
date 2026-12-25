// name: Setting_fRumbleShakeTimeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9840 is the setting "fRumbleShakeTimeMult")
// sub_141773990: init global setting vtable, virtual-call +0x10 on singleton, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9840;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9840)->Destroy(); }
};
}

extern "C" void sub_141773990() {
    DAT_1420a9840 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9840);
}
