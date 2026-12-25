// name: Setting_iClassWarrior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9948 is the setting "iClassWarrior")
// sub_141775970: set DAT_1420a9948 to a SettingT vtable, call virtual +0x10 on sub_1401499e0() result, then release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9948;

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_1420a9948)->Destroy(); }
};
}

extern "C" void sub_141775970(void) {
    SettingRelease guard;
    DAT_1420a9948 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9948);
}
