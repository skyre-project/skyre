// name: Setting_iCrimeGoldEscape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8da8 is the setting "iCrimeGoldEscape")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* DAT_1420a8da8;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a8da8)->Destroy(); }
};
}
// SettingT<GameSettingCollection> static init: set vtbl, register with collection, dtor at exit.
extern "C" void sub_141775ab0(void) {
    SettingDtorGuard g;
    DAT_1420a8da8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8da8);
}
