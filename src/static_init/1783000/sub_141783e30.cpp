// name: Setting_sPlaceMarkerUndiscovered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af0d8 is the setting "sPlaceMarkerUndiscovered")
// Sets the GameSettingCollection setting vtable into DAT_1420af0d8, dispatches via the singleton's vfunc+0x10, then releases it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af0d8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af0d8)->Destroy(); }
};
}

extern "C" void sub_141783e30(void) {
    SettingGuard g;
    DAT_1420af0d8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af0d8);
}
