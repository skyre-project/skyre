// name: Setting_fVATSGrenadeSkillFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b48 is the setting "fVATSGrenadeSkillFactor")
// sub_14176a750: static init for SettingT<GameSettingCollection> global; registers via vfunc+0x10 then tears down at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7b48;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7b48)->Destroy(); }
};
}

extern "C" void sub_14176a750(void) {
    SettingGuard g;
    DAT_1420a7b48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7b48);
}
