// name: Setting_fAIHeadTrackStayInOffsetMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0098 is the setting "fAIHeadTrackStayInOffsetMax")
// sub_14174fdb0: init GameSettingCollection SettingT global via factory vfunc, then dtor it at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a0098[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_1420a0098)->Destroy(); }
};
}

extern "C" void sub_14174fdb0() {
    SettingDtorGuard g;
    *(void**)DAT_1420a0098 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0098);
}
