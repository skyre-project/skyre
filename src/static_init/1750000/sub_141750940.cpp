// name: Setting_fAISocialTimerForConversationsMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f8d0 is the setting "fAISocialTimerForConversationsMax")
// sub_141750940: init global GameSetting vptr, vcall singleton at +0x10 with &global, then dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f8d0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f8d0)->Destroy(); }
};
}

extern "C" void sub_141750940() {
    SettingGuard g;
    DAT_14209f8d0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f8d0);
}
