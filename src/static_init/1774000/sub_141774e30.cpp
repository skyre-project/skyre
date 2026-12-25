// name: Setting_fZKeyComplexHelperWeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa140 is the setting "fZKeyComplexHelperWeightMin")
// sub_141774e30: init static SettingT<GameSettingCollection> at DAT_1420aa140, register via vfunc, then dtor it
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa140[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(Setting_fZKeyComplexHelperWeightMin)); }
};
}

extern "C" void sub_141774e30(void) {
    SettingDtorGuard guard;
    *(void**)Setting_fZKeyComplexHelperWeightMin = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(Setting_fZKeyComplexHelperWeightMin);
}
