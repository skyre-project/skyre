// name: Setting_sMapMarkerAdded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad218 is the setting "sMapMarkerAdded")
// sub_1417819a0: installs SettingT<GameSettingCollection> vtable in DAT_1420ad218, calls vslot+0x10 on sub_1401499e0() result, then tears the setting down via sub_140fc2320.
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
extern "C" void* DAT_1420ad218;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420ad218)); }
};
}

extern "C" void sub_1417819a0(void) {
    SettingGuard g;
    DAT_1420ad218 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ad218);
}
