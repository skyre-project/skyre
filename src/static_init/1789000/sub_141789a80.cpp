// name: Setting_fTrackEyeZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0418 is the setting "fTrackEyeZ")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0418;

namespace {
struct SettingGuard {
    Setting* p;
    SettingGuard(Setting* q) : p(q) {}
    ~SettingGuard() { p->Destroy(); }
};
}

// Registers the GameSettingCollection-backed setting global and releases it on scope exit.
extern "C" void sub_141789a80() {
    DAT_1420b0418 = SettingT_GameSettingCollection_vftable;
    SettingGuard g((Setting*)&DAT_1420b0418);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0418);
}
