// name: Setting_fVATSGrenadeTargetMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ad0 is the setting "fVATSGrenadeTargetMelee")
// sub_14176a890: init SettingT<GameSettingCollection> global vtable slot, virtual-register, teardown via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7ad0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7ad0)->Destroy(); }
};
}

extern "C" void sub_14176a890() {
    SettingGuard g;
    DAT_1420a7ad0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7ad0);
}
