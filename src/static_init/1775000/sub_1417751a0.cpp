// name: Setting_fZKeySpringElasticity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa020 is the setting "fZKeySpringElasticity")
// sub_1417751a0: init global SettingT<GameSettingCollection> vptr, call vslot+0x10 on singleton, then dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa020;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_fZKeySpringElasticity)->Destroy(); }
};
}

extern "C" void sub_1417751a0(void) {
    SettingGuard g;
    Setting_fZKeySpringElasticity = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fZKeySpringElasticity);
}
