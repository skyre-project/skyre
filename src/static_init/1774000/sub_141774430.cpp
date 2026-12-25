// name: Setting_fSubmergedAngularDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9438 is the setting "fSubmergedAngularDamping")
// sub_141774430: init global GameSettingCollection setting via vcall at +0x10, then destroy it on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9438;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9438)->Destroy(); }
};
}

extern "C" void sub_141774430(void) {
    SettingGuard guard;
    DAT_1420a9438 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a9438);
}
