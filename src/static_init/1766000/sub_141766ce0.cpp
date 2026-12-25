// name: Setting_fGrenadeAgeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6048 is the setting "fGrenadeAgeMax")
// sub_141766ce0: store SettingT<GameSettingCollection> vtable into DAT_1420a6048, call vfunc+0x10 on sub_1401499e0() result, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6048;

namespace {
struct SettingGuard {
    Setting* p;
    __forceinline ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141766ce0() {
    SettingGuard g = { (Setting*)&DAT_1420a6048 };
    DAT_1420a6048 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6048);
}
