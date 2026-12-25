// name: Setting_sNoWaitTrespass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af2d0 is the setting "sNoWaitTrespass")
// sub_1417832f0: store SettingT<GameSettingCollection> vftable into global, call vslot 0x10 on sub_1401499e0() result, then cleanup call on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af2d0;

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420af2d0)->Destroy(); }
};
}

extern "C" void sub_1417832f0() {
    SettingCleanup guard;
    DAT_1420af2d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af2d0);
}
