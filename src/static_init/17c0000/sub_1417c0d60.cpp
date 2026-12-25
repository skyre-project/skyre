// name: Setting_fMeshLODFadeTime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6758 is the setting "fMeshLODFadeTime:Display")
// sub_1417c0d60: store vtable ptr into global, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6758;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c0d60(void) {
    try {
        DAT_1420d6758 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d6758);
        ((Setting*)&DAT_1420d6758)->Destroy();
    } catch (...) {
        throw;
    }
}
