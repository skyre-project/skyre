// name: Setting_sSelfRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac948 is the setting "sSelfRange")
// sub_141787170: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then runs the global's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac948;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ac948)->Destroy(); }
};
}

extern "C" void sub_141787170() {
    SettingGuard g;
    DAT_1420ac948 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac948);
}
