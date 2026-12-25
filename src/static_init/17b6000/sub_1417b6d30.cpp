// name: Setting_fTotalTimePadding_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4438 is the setting "fTotalTimePadding:Pathfinding")
// sub_1417b6d30: set global vtable ptr, virtual-dispatch slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4438;

extern "C" void sub_1417b6d30(void) {
    try {
        DAT_1420d4438 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420d4438);
        ((Setting*)&DAT_1420d4438)->Destroy();
    } catch (...) {
        throw;
    }
}
