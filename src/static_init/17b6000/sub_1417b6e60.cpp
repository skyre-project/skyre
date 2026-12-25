// name: Setting_fAvoidNodeCost_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d45c0 is the setting "fAvoidNodeCost:Pathfinding")
// sub_1417b6e60: stores vtable 0x1417ee3f8 into DAT_1420d45c0, calls sub_14019d780 and its vslot+0x10 with &DAT_1420d45c0, then sub_140fc2320(&DAT_1420d45c0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d45c0;

extern "C" void sub_1417b6e60(void) {
    try {
        DAT_1420d45c0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d45c0);
        ((Setting*)&DAT_1420d45c0)->Destroy();
    } catch (...) {
        throw;
    }
}
