// name: Setting_fFlyingMountedMaxLookingDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0470 is the setting "fFlyingMountedMaxLookingDown")
// sub_141752e70: static init thunk for GameSettingCollection setting global; registers via vfunc +0x10 then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0470;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a0470)->Destroy(); }
};
}

extern "C" void sub_141752e70() {
    Guard g;
    DAT_1420a0470 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0470);
}
