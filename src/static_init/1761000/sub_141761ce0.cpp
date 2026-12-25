// name: Setting_fArmorBaseFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d58 is the setting "fArmorBaseFactor")
// sub_141761ce0: init SettingT<GameSettingCollection> global, register via vcall slot +0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7d58;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)&DAT_1420a7d58)->Destroy(); }
};
}

extern "C" void sub_141761ce0(void) {
    SettingTeardown g;
    DAT_1420a7d58 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a7d58);
}
