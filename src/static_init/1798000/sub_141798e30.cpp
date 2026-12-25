// name: Setting_fFollowerTeleportOffsetFudge_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c38 is the setting "fFollowerTeleportOffsetFudge:Pathfinding")
// sub_141798e30: init global setting object vptr, register via singleton vfunc +0x10, then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6c38;

extern "C" void sub_141798e30(void) {
    try {
        DAT_1420b6c38 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b6c38);
        ((Setting*)&DAT_1420b6c38)->Destroy();
    } catch (...) {
        throw;
    }
}
