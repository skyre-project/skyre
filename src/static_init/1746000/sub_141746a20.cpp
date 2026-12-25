// name: Setting_sArmorWeightHeavy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207af88 is the setting "sArmorWeightHeavy")
// Stores SettingT vftable into a global, calls GameSettingCollection vfunc +0x10 with it, then releases it via a scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207af88;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207af88)->Destroy(); }
};
}

extern "C" void sub_141746a20() {
    SettingGuard g;
    DAT_14207af88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207af88);
}
