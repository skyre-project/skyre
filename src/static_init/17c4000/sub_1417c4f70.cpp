// name: Setting_fSAO_CS_Radius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a88 is the setting "fSAO_CS_Radius:Display")
// sub_1417c4f70: set DAT_1420d8a88 to vtable 1417ee3f8, virtual-call via sub_14019d780() result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8a88;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417c4f70(void) {
    try {
        DAT_1420d8a88 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8a88);
        ((Setting*)&DAT_1420d8a88)->Destroy();
    } catch (...) {
        throw;
    }
}
