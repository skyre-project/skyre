// name: Setting_fSneakSizeBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec88 is the setting "fSneakSizeBase")
// Stores GameSettingCollection setting vtable into a global, calls a virtual on the collection singleton, then tears the setting down.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ec88;

namespace {
struct Guard {
    ~Guard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_14209ec88)); }
};
}

extern "C" void sub_141755da0() {
    Guard g;
    DAT_14209ec88 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209ec88);
}
