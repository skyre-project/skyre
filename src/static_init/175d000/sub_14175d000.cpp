// name: Setting_fCombatInventoryDesiredRangeScoreMultMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a33f8 is the setting "fCombatInventoryDesiredRangeScoreMultMax")
// sub_14175d000: init global SettingT object (vtbl 0x1417e0360), call virtual +0x10 on getter result, then teardown.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a33f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a33f8)); }
};
}

extern "C" void sub_14175d000(void) {
    SettingGuard g;
    DAT_1420a33f8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a33f8);
}
