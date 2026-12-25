// name: Setting_fCombatAttackPlayerAnticipateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a18c8 is the setting "fCombatAttackPlayerAnticipateMult")
// sub_141759630: set global vtable ptr, virtual-call slot+0x10 on sub_1401499e0() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a18c8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a18c8)->Destroy(); }
};
}

extern "C" void sub_141759630(void) {
    SettingGuard g;
    DAT_1420a18c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a18c8);
}
