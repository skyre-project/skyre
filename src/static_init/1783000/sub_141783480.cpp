// name: Setting_sNotAllowedToUseAutoDoorsWhileonHorse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af870 is the setting "sNotAllowedToUseAutoDoorsWhileonHorse")
// sub_141783480: init global Setting object (vtable store, virtual call on sub_1401499e0 result), then dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420af870[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420af870)->Destroy(); }
};
}

extern "C" void sub_141783480() {
    SettingGuard g;
    *(void**)DAT_1420af870 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420af870);
}
