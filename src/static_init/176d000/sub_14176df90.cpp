// name: Setting_fActorWeaponDesirabilityDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8808 is the setting "fActorWeaponDesirabilityDamageMult")
// Stores SettingT<GameSettingCollection> vftable into global, invokes virtual +0x10 on singleton, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8808;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8808)->Destroy(); }
};
}

extern "C" void sub_14176df90() {
    DAT_1420a8808 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a8808);
}
