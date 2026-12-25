// name: Setting_iDialogueDispositionFriendValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8700 is the setting "iDialogueDispositionFriendValue")
// sub_141775dd0: init global SettingT<GameSettingCollection> at 0x1420a8700, register via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8700;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct GlobalSetting {
    GlobalSetting() { DAT_1420a8700 = (void*)SettingT_GameSettingCollection_vftable; }
    ~GlobalSetting() { ((Setting*)&DAT_1420a8700)->Destroy(); }
};
}

extern "C" void sub_141775dd0() {
    GlobalSetting g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8700);
}
