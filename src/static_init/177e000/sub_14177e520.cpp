// name: Setting_sDiscoveredEffects_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b00c8 is the setting "sDiscoveredEffects")
// Sets the GameSettingCollection setting global via vcall[2], then tears it down through an RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b00c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&Setting_sDiscoveredEffects)->Destroy(); }
};
}

extern "C" void sub_14177e520() {
    SetGuard g;
    Setting_sDiscoveredEffects = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&Setting_sDiscoveredEffects);
}
