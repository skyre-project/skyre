// name: Setting_fRandomSceneAgainMinTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f960 is the setting "fRandomSceneAgainMinTime")
// sub_141754860: init global Setting vftable, fetch singleton, vcall slot 0x10 with &global, destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f960;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f960)->Destroy(); }
};
}

extern "C" void sub_141754860() {
    SettingGuard g;
    DAT_14209f960 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f960);
}
