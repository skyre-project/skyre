// name: Setting_fOverShoulderRangedDragonPosX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e50 is the setting "fOverShoulderRangedDragonPosX")
// sub_141790b20: install GameSetting vtable into global, dispatch via provider vfunc +0x10, then destroy global.
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b3e50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b3e50)); }
};
}

extern "C" void sub_141790b20(void) {
    SettingGuard g;
    DAT_1420b3e50 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b3e50);
}
