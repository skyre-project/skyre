// name: Setting_fWeaponConditionCriticalChanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7830 is the setting "fWeaponConditionCriticalChanceMult")
// sub_14176bbf0: set global SettingT vtable, virtual-call via sub_1401499e0 result, then dtor the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7830;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7830)->Destroy(); }
};
}

extern "C" void sub_14176bbf0(void) {
    SettingGuard g;
    DAT_1420a7830 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a7830);
}
