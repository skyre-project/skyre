// name: Setting_sAlchemyMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0110 is the setting "sAlchemyMenuDescription")
// sub_14177bff0: init global Setting vtable, register via vfunc+0x10 on sub_1401499e0() result, then cleanup at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* DAT_1420b0110;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b0110)->Destroy(); }
};
}

extern "C" void sub_14177bff0(void) {
    SettingGuard g;
    DAT_1420b0110 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0110);
}
