// name: Setting_iPersuasionPower3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a82c8 is the setting "iPersuasionPower3")
// sub_1417767d0: init SettingT global vtable, virtual-register with GameSettingCollection, then cleanup call
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a82c8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a82c8)->Destroy(); }
};
}

extern "C" void sub_1417767d0(void) {
    SettingGuard g;
    DAT_1420a82c8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a82c8);
}
