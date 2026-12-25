// name: Setting_iKarmaMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0cb0 is the setting "iKarmaMin")
// sub_141757650: static init thunk, registers SettingT<GameSettingCollection> vtable and atexit-style teardown
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0cb0;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a0cb0)); }
};
}

extern "C" void sub_141757650() {
    SettingGuard g;
    DAT_1420a0cb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0cb0);
}
