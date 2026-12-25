// name: Setting_fExplosionWaterRadiusRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d38 is the setting "fExplosionWaterRadiusRatio")
// sub_14176fde0: static init thunk. Stores vtable into DAT_1420a9d38, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9d38;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9d38)->Destroy(); }
};
}

extern "C" void sub_14176fde0(void) {
    SettingGuard g;
    DAT_1420a9d38 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9d38);
}
