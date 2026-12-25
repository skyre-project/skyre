// name: Setting_sBroken_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add70 is the setting "sBroken")
// sub_14177ca40: store SettingT<GameSettingCollection> vtable into DAT_1420add70, call getter + vfunc+0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420add70;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420add70)->Destroy(); }
};
}

extern "C" void sub_14177ca40(void) {
    SettingGlobalGuard g;
    DAT_1420add70 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420add70);
}
