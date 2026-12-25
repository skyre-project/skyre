// name: Setting_fRandomSceneAgainMaxTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f978 is the setting "fRandomSceneAgainMaxTime")
// sub_141754810: init SettingT<GameSettingCollection> global, virtual-call registration, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f978;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f978)->Destroy(); }
};
}

extern "C" void sub_141754810() {
    SettingGuard g;
    DAT_14209f978 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f978);
}
