// name: Setting_fCombatBackoffMinDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ee0 is the setting "fCombatBackoffMinDistanceMult")
// sub_141759770: init GameSettingCollection setting global (vftable store, virtual +0x10 call, teardown)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1ee0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1ee0)->Destroy(); }
};
}

extern "C" void sub_141759770() {
    SettingGuard g;
    DAT_1420a1ee0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1ee0);
}
