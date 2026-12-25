// name: Setting_fPerkHeavyArmorSinkGravityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a00 is the setting "fPerkHeavyArmorSinkGravityMult")
// Stores SettingT<GameSettingCollection> vftable into a global, calls getter + vcall[+0x10], then destroys the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8a00;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8a00)->Destroy(); }
};
}

extern "C" void sub_141771d20(void) {
    SettingGuard g;
    DAT_1420a8a00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8a00);
}
