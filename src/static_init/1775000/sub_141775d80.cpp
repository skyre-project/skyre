// name: Setting_iDeathDropWeaponChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fe8 is the setting "iDeathDropWeaponChance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8fe8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141775d80() {
    SettingGuard g = { (void*)&Setting_iDeathDropWeaponChance };
    Setting_iDeathDropWeaponChance = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&Setting_iDeathDropWeaponChance);
}
