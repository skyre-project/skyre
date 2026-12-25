// name: Setting_fCombatBuffStandoffTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6960 is the setting "fCombatBuffStandoffTimer")
// sub_141763360: init GameSettingCollection setting global via vfunc+0x10, then release it
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void* DAT_1420a6960;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a6960)); }
};
}

extern "C" void sub_141763360() {
    SettingGuard g;
    DAT_1420a6960 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a6960);
}
