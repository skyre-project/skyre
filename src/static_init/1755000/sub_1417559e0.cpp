// name: Setting_fSneakEquippedWeightBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb80 is the setting "fSneakEquippedWeightBase")
// sub_1417559e0: store SettingT vtable into global, call getter, invoke vfunc+0x10 with &global, dtor global on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_14209eb80;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209eb80)->Destroy(); }
};
}

extern "C" void sub_1417559e0(void) {
    SettingGuard g;
    DAT_14209eb80 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209eb80);
}
