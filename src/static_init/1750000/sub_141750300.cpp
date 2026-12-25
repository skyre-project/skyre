// name: Setting_fAIMaxHeadTrackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff18 is the setting "fAIMaxHeadTrackDistance")
// Sets GameSettingCollection setting vtable into global, dispatches via slot 0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ff18;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209ff18)->Destroy(); }
};
}

extern "C" void sub_141750300() {
    SettingGuard g;
    DAT_14209ff18 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209ff18);
}
