// name: Setting_fKinectMinConfidence_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcd30 is the setting "fKinectMinConfidence:Kinect")
// Sets global Setting vtable, calls factory, virtual-dispatches +0x10 on result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420bcd30[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b01a0(void) {
    try {
        *(void**)DAT_1420bcd30 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)DAT_1420bcd30);
        ((Setting*)DAT_1420bcd30)->Destroy();
    } catch (...) {
        throw;
    }
}
