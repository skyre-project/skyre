// name: Setting_fVATSScreenPercentFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a28 is the setting "fVATSScreenPercentFactor")
// sub_14176b150: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7a28;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingReleaseGuard {
    ~SettingReleaseGuard() { ((Setting*)&DAT_1420a7a28)->Destroy(); }
};
}

extern "C" void sub_14176b150() {
    SettingReleaseGuard g;
    DAT_1420a7a28 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7a28);
}
