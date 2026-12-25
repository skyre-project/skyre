// name: Setting_fAIActorPackTargetHeadTrackMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff90 is the setting "fAIActorPackTargetHeadTrackMod")
// sub_14174f310: set off_14209FF90 to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on GameSettingCollection singleton, then release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ff90;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174f310(void) {
    DAT_14209ff90 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_14209ff90 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209ff90);
}
