// name: Setting_fLODLandVerticalBias_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e10 is the setting "fLODLandVerticalBias:LOD")
// sub_141795b80: set INISettingCollection vtable into global, call getter + vfunc+0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5e10;

extern "C" void sub_141795b80(void) {
    try {
        DAT_1420b5e10 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5e10);
        ((Setting*)&DAT_1420b5e10)->Destroy();
    } catch (...) {
        throw;
    }
}
