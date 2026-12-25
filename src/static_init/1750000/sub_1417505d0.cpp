// name: Setting_fAIMoveDistanceToRecalcTravelToActor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fdf8 is the setting "fAIMoveDistanceToRecalcTravelToActor")
// sub_1417505d0: set global GameSettingCollection setting vtable, register it via vslot+0x10, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209fdf8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingRelease {
    Setting* p;
    ~SettingRelease() { p->Destroy(); }
};
}

extern "C" void sub_1417505d0() {
    SettingRelease g = { (Setting*)(void*)DAT_14209fdf8 };
    *(void**)DAT_14209fdf8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209fdf8);
}
