// name: Setting_fProjectileKnockMinMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6498 is the setting "fProjectileKnockMinMass")
// sub_141769120: stash SettingT<GameSettingCollection> vftable in global, call getter, virtual +0x10 dispatch, then cleanup on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6498;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct GlobalCleanup {
    ~GlobalCleanup() { ((Setting*)&DAT_1420a6498)->Destroy(); }
};
}

extern "C" void sub_141769120() {
    GlobalCleanup g;
    DAT_1420a6498 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6498);
}
