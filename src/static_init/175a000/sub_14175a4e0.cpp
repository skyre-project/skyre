// name: Setting_fCombatCircleViewConeAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e38 is the setting "fCombatCircleViewConeAngle")
// sub_14175a4e0: install SettingT<GameSettingCollection> vftable in global, dispatch via singleton vslot 0x10, then tear the global down.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1e38;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

namespace {
struct TeardownGuard {
    ~TeardownGuard() { Setting_dtor_c2320(&DAT_1420a1e38); }
};
}

extern "C" void sub_14175a4e0() {
    TeardownGuard g;
    DAT_1420a1e38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1e38);
}
