// name: Setting_fCombatRestoreHealthRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2db0 is the setting "fCombatRestoreHealthRestrictTime")
// sub_14175f800: set global vtable ptr, virtual dispatch on sub_1401499e0() result, then guard dtor cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2db0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175f800(void) {
    SettingGuard g = { (void**)&DAT_1420a2db0 };
    DAT_1420a2db0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a2db0);
}
