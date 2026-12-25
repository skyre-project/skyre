// name: Setting_sLoadVanillaSaveWithMods_Orbis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8e0 is the setting "sLoadVanillaSaveWithMods_Orbis")
// sub_1417813b0: set SettingT<GameSettingCollection> vptr in global, virtual-register it on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ae8e0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417813b0() {
    SettingGuard g{ reinterpret_cast<Setting*>(DAT_1420ae8e0) };
    *(void**)DAT_1420ae8e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ae8e0);
}
