// name: Setting_bSynchronizeDynamicWidthAndHeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04d8 is the setting "bSynchronizeDynamicWidthAndHeight:Display")
// sub_1417b2f80: store vtable ptr to DAT_1420d04d8, call getter, vcall slot +0x10 on result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d04d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2f80() {
    try {
        DAT_1420d04d8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d04d8);
        ((Setting*)&DAT_1420d04d8)->Destroy();
    } catch (...) {
        throw;
    }
}
