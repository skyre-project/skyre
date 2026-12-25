// name: Setting_fSneakExteriorDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed90 is the setting "fSneakExteriorDistanceMult")
// sub_141755a80: set static Setting vtable, register it with GameSettingCollection (vfunc +0x10), then sub_140fc2320 cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ed90;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141755a80() {
    DAT_14209ed90 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_14209ed90 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209ed90);
}
