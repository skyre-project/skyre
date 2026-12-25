// name: Setting_fCombatTargetLocationAvoidNodeRadiusOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2480 is the setting "fCombatTargetLocationAvoidNodeRadiusOffset")
// sub_141760ac0: init global SettingT vtable ptr, call vfunc on singleton with &global, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2480;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141760ac0(void) {
    SettingGuard g = { (Setting*)&DAT_1420a2480 };
    DAT_1420a2480 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2480);
}
