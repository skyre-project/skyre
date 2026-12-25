// name: Setting_fCombatAttackChanceBlockingMultMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a18e0 is the setting "fCombatAttackChanceBlockingMultMin")
// sub_141759310: store SettingT vtable into global, call virtual init on sub_1401499e0 result, then release global via sub_140fc2320.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a18e0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(p)); }
};
}

extern "C" void sub_141759310() {
    DAT_1420a18e0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420a18e0 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a18e0);
}
