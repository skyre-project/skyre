// name: Setting_fAiAcquireKillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f7c8 is the setting "fAiAcquireKillMult")
// sub_141751200: static-init thunk; sets SettingT<GameSettingCollection> vftable, registers via getter vcall, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f7c8;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141751200() {
    SettingGuard g{ &DAT_14209f7c8 };
    DAT_14209f7c8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209f7c8);
}
