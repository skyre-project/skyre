// name: Setting_fActorWeaponDesirabilitySkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8820 is the setting "fActorWeaponDesirabilitySkillMult")
// sub_14176dfe0: static init of GameSettingCollection setting global; registers via vfunc +0x10 and finalizes at scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8820;
extern "C" char desc_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176dfe0() {
    DAT_1420a8820 = desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g = { &DAT_1420a8820 };
    v0->Remove(&DAT_1420a8820);
}
