// name: Setting_fCombatFlankingDirectionRotateAngleOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a21b0 is the setting "fCombatFlankingDirectionRotateAngleOffset")
// sub_14175bd90: set global vtable slot, call getter + vfunc+0x10 on result, then dtor the global.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a21b0;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a21b0)); }
};
}

extern "C" void sub_14175bd90() {
    SettingGuard g;
    DAT_1420a21b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a21b0);
}
