// name: Setting_fCombatPlayerBleedoutHealthDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c50 is the setting "fCombatPlayerBleedoutHealthDamageMult")
// sub_141764fd0: init SettingT<GameSettingCollection> global, virtual-call registrar, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a7c50[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a7c50)->Destroy(); }
};
}

extern "C" void sub_141764fd0() {
    SettingGuard g;
    *(void**)DAT_1420a7c50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a7c50);
}
