// name: Setting_sActivateNPCCalmed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a68 is the setting "sActivateNPCCalmed")
// sub_14176d860: init global setting-object vtable slot, call getter + virtual dispatch, then teardown.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6a68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct TeardownGuard {
    ~TeardownGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a6a68)); }
};
}

extern "C" void sub_14176d860(void) {
    TeardownGuard g;
    DAT_1420a6a68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6a68);
}
