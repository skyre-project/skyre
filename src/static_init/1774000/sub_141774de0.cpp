// name: Setting_fZKeyComplexHelperWeightMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa128 is the setting "fZKeyComplexHelperWeightMax")
// sub_141774de0: installs SettingT<GameSettingCollection> vtable into a global, dispatches via collection vfunc +0x10, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa128[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141774de0() {
    SettingGuard g{ (Setting*)Setting_fZKeyComplexHelperWeightMax };
    *(void**)Setting_fZKeyComplexHelperWeightMax = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)Setting_fZKeyComplexHelperWeightMax);
}
