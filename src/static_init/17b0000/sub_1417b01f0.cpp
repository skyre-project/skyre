// name: Setting_fKinectMinReportConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd18 is the setting "fKinectMinReportConfidence:Kinect")
// sub_1417b01f0: store SettingT<INISettingCollection> vtable into global, call getter, virtual slot 0x10 on result, then finalize global.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bcd18;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_1417b01f0(void) {
    try {
        DAT_1420bcd18 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bcd18);
        Setting_dtor_c2320((void*)&DAT_1420bcd18);
    } catch (...) {
        throw;
    }
}
