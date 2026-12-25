// name: Setting_fBloodSplatterDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ca8 is the setting "fBloodSplatterDuration")
// sub_141762b90: init GameSettingCollection global vtable, call vfunc+0x10 on singleton, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a6ca8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct GlobalSettingDtor {
    ~GlobalSettingDtor() { ((Setting*)DAT_1420a6ca8)->Destroy(); }
};
}

extern "C" void sub_141762b90(void) {
    GlobalSettingDtor guard;
    *(void**)DAT_1420a6ca8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a6ca8);
}
