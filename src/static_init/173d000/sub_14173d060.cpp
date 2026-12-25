// name: Setting_sMagicCastMultiCast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d30 is the setting "sMagicCastMultiCast")
// sub_14173d060: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then dtor the global setting.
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
extern "C" void* DAT_142076d30;

namespace {
struct SettingGuard {
    char c;
    SettingGuard() : c(0) {}
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_142076d30)); }
};
}

extern "C" void sub_14173d060(void) {
    SettingGuard g;
    DAT_142076d30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076d30);
}
