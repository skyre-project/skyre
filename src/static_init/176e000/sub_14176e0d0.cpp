// name: Setting_fArmorWeightLightMaxMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8790 is the setting "fArmorWeightLightMaxMod")
// sub_14176e0d0: stores the SettingT<GameSettingCollection> vtable into a global, calls the collection's vfunc+0x10 with it, then runs the setting dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8790;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8790)->Destroy(); }
};
}

extern "C" void sub_14176e0d0() {
    DAT_1420a8790 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a8790);
}
