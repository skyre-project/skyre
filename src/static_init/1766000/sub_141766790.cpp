// name: Setting_fDeathForceRangedForceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7560 is the setting "fDeathForceRangedForceMin")
// sub_141766790: store SettingT vtable into global, call virtual on singleton, then release via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_1420a7560;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141766790() {
    DAT_1420a7560 = vtbl_1417e0360;
    SettingGuard g = { (void*)&DAT_1420a7560 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7560);
}
