// name: Setting_fBarterSellMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c88 is the setting "fBarterSellMax")
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8c88;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingSlotGuard {
    void** p;
    ~SettingSlotGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(p)); }
};
}

// Initializes the GameSettingCollection global slot, registers it with the factory result, and releases it on exit.
extern "C" void sub_14176e260() {
    Setting_fBarterSellMax = (void*)SettingT_GameSettingCollection_vftable;
    SettingSlotGuard g{ &Setting_fBarterSellMax };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fBarterSellMax);
}
