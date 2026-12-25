// name: Setting_fDistanceFadeActorAutoLoadDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2f0 is the setting "fDistanceFadeActorAutoLoadDoor")
// sub_14176f750: init SettingT<GameSettingCollection> global, vcall +0x10 on singleton, then teardown via RAII guard.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa2f0;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420aa2f0)->Destroy(); }
};
}

extern "C" void sub_14176f750() {
    DAT_1420aa2f0 = SettingT_GameSettingCollection_vftable;
    Guard g;
    void* v0 = GameSettingCollection_GetSingleton();
    void** vt = *(void***)v0;
    ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420aa2f0);  // class: GUESS (confidence: medium) (read, not recorded)
}
