// name: Setting_fVATSRadialStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5448 is the setting "fVATSRadialStart")
// sub_14176af70: set DAT_1420a5448 to vtable 0x1417e0360, call virtual +0x10 on sub_1401499e0() result, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5448;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5448)->Destroy(); }
};
}

extern "C" void sub_14176af70(void) {
    SettingGuard g;
    DAT_1420a5448 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a5448);
}
