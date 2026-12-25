// name: Setting_fLODLandDropAmount_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e70 is the setting "fLODLandDropAmount:LOD")
// sub_141795b30: init global Setting object (vptr store), virtual call on sub_14019d780 result, then sub_140fc2320 via guard dtor
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5e70;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b5e70)->Destroy(); }
};
}
extern "C" void sub_141795b30() {
    Guard g;
    DAT_1420b5e70 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5e70);
}
