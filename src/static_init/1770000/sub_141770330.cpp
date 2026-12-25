// name: Setting_fHazardDropMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e28 is the setting "fHazardDropMaxDistance")
// sub_141770330: init SettingT<GameSettingCollection> global, dispatch vslot 0x10 on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9e28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9e28)->Destroy(); }
};
}

extern "C" void sub_141770330(void) {
    SettingGuard g;
    DAT_1420a9e28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9e28);
}
