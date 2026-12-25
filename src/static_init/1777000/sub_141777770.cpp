// name: Setting_fMagicChainExplosionEffectivenessDelta_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf20 is the setting "fMagicChainExplosionEffectivenessDelta")
// sub_141777770: install SettingT<GameSettingCollection> vftable on global, call vslot 2 on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aaf20;
extern "C" char DAT_1417e0360[];

namespace {
struct Scope {
    ~Scope() { ((Setting*)&DAT_1420aaf20)->Destroy(); }
};
}

extern "C" void sub_141777770() {
    Scope s;
    DAT_1420aaf20 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aaf20);
}
