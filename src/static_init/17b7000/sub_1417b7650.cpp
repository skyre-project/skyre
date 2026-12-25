// name: Setting_fNavmeshBoundsActorRadiusMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4988 is the setting "fNavmeshBoundsActorRadiusMultiplier:Pathfinding")
// sub_1417b7650: init static INISettingCollection setting global, call vfunc slot 2 on singleton, then destroy it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d4988;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d4988)->Destroy(); }
};
}

extern "C" void sub_1417b7650(void) {
    SettingGuard g;
    DAT_1420d4988 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4988);
}
