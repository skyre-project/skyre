// name: Setting_sNoSleepInCell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af3f0 is the setting "sNoSleepInCell")
// sub_141782e90: publish vtable ptr to DAT_1420af3f0, virtual-call on sub_1401499e0() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af3f0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af3f0)->Destroy(); }
};
}

extern "C" void sub_141782e90() {
    DAT_1420af3f0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af3f0);
}
