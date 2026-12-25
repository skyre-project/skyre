// name: Setting_fUIPlayerSceneLight3DimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc068 is the setting "fUIPlayerSceneLight3DimmerValue:Interface")
// sub_1417ab1f0: set DAT_1420bc068 to the INISettingCollection setting vtable, call factory, vcall slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc068;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab1f0(void) {
    try {
        DAT_1420bc068 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420bc068);
        ((Setting*)&DAT_1420bc068)->Destroy();
    } catch (...) {
        throw;
    }
}
