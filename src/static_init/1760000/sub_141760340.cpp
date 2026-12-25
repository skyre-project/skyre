// name: Setting_fCombatShoutLongRecoveryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3068 is the setting "fCombatShoutLongRecoveryTime")
// sub_141760340: init global GameSettingCollection setting vtable, call virtual +0x10 on sub_1401499e0 result, dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a3068;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3068)->Destroy(); }
};
}

extern "C" void sub_141760340() {
    DAT_1420a3068 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3068);
}
