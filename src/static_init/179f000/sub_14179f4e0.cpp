// name: Setting_fMoveGraphX3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8758 is the setting "fMoveGraphX3:Controls")
// sub_14179f4e0: store vtable into DAT_1420b8758, call sub_14019d780 and its vfunc +0x10, then sub_140fc2320 on the global.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8758;

extern "C" void sub_14179f4e0(void) {
    try {
        DAT_1420b8758 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b8758);
        Setting_dtor_c2320((void*)&DAT_1420b8758);
    } catch (...) {
        throw;
    }
}
