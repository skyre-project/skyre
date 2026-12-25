// name: Setting_fMaxSellMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeaf0 is the setting "fMaxSellMult")
// Sets the SettingT vtable on a global, invokes a virtual on the settings singleton, then runs the cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeaf0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aeaf0)->Destroy(); }
};
}

extern "C" void sub_14177a880() {
    DAT_1420aeaf0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aeaf0);
}
