// name: Setting_iPersuasionDemandScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a90f0 is the setting "iPersuasionDemandScale")
// Static-init thunk: registers global GameSetting object with GameSettingCollection, then destroys it at scope exit.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a90f0[];

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(DAT_1420a90f0)); }
};
}

extern "C" void sub_1417765f0() {
    SettingGuard g;
    *(void**)DAT_1420a90f0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a90f0);
}
