// name: Setting_fVATSMeleeArmConditionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a70 is the setting "fVATSMeleeArmConditionMult")
// Sets the GameSettingCollection setting vtable on a global, calls a virtual registration, then tears the global down via RAII.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* off_1420a7a70;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&off_1420a7a70)->Destroy(); }
};
}

extern "C" void sub_14176aa70() {
    SettingGlobalGuard g;
    off_1420a7a70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&off_1420a7a70);
}
