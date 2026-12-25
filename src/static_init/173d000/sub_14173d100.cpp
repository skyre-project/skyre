// name: Setting_sMagicCastPowerUsed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d00 is the setting "sMagicCastPowerUsed")
// sub_14173d100: set DAT_142076d00 to a vtable, call getter + vfunc[+0x10] with it, then finalize the Setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076d00;

namespace {
struct SettingFinalGuard {
    ~SettingFinalGuard() { ((Setting*)&DAT_142076d00)->Destroy(); }
};
}

extern "C" void sub_14173d100() {
    SettingFinalGuard g;
    DAT_142076d00 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076d00);
}
