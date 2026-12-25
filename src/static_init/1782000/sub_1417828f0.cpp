// name: Setting_sNoFastTravelOverencumbered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acaf8 is the setting "sNoFastTravelOverencumbered")
// sub_1417828f0: init SettingT<GameSettingCollection> global vtable, register via vfunc +0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acaf8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420acaf8)->Destroy(); }
};
}

extern "C" void sub_1417828f0() {
    SettingGuard g;
    DAT_1420acaf8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acaf8);
}
