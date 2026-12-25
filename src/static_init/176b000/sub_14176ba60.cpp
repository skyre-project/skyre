// name: Setting_fWeaponBlockSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e00 is the setting "fWeaponBlockSkillUseMult")
// sub_14176ba60: init global SettingT<GameSettingCollection> object via vfunc+0x10, then destroy it at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7e00;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176ba60() {
    DAT_1420a7e00 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420a7e00 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a7e00);
}
