// name: Setting_fCombatMeleeTrackTargetDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1988 is the setting "fCombatMeleeTrackTargetDistanceMax")
// sub_14175e8b0: store vtable into DAT_1420a1988, call factory, vfunc+0x10 on result, then cleanup via dtor guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1988;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a1988)->Destroy(); }
};
}

extern "C" void sub_14175e8b0() {
    Guard g;
    DAT_1420a1988 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a1988);
}
