// name: Setting_bShowCrosshair_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bac68 is the setting "bShowCrosshair:Interface")
// sub_1417a6790: static-init thunk; stores SettingT<INISettingCollection> vftable into DAT_1420bac68, dispatches via sub_14019d780 result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bac68;

extern "C" void sub_1417a6790(void) {
    try {
        Setting_bShowCrosshair_Interface = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&Setting_bShowCrosshair_Interface);
        ((Setting*)&Setting_bShowCrosshair_Interface)->Destroy();
    } catch (...) {
        throw;
    }
}
