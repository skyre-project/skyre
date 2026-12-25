// name: Setting_fObstacleManagerMinHeight_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3268 is the setting "fObstacleManagerMinHeight:Pathfinding")
// sub_14178db70: init global INI setting object (vtable store, vfunc +0x10 dispatch, then release).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b3268;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b3268)->Destroy(); }
};
}

extern "C" void sub_14178db70() {
    SettingGuard g;
    DAT_1420b3268 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3268);
}
