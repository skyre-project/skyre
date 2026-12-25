// name: Setting_sSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd78 is the setting "sSmall")
// sub_141787710: init global SettingT<GameSettingCollection> vftable slot, notify collection via vfunc+0x10, dtor the setting on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420abd78;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420abd78)->Destroy(); }
};
}

extern "C" void sub_141787710() {
    SettingGuard g;
    DAT_1420abd78 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abd78);
}
