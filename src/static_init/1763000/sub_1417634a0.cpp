// name: Setting_fCombatConfidenceModifierMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a51c0 is the setting "fCombatConfidenceModifierMin")
// sub_1417634a0: installs vtable into DAT_1420a51c0, calls virtual slot 0x10 on sub_1401499e0() result, then tears the global down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a51c0[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420a51c0)->Destroy(); }
};
}

extern "C" void sub_1417634a0() {
    *(void**)DAT_1420a51c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    Guard g;
    v0->Remove(DAT_1420a51c0);
}
