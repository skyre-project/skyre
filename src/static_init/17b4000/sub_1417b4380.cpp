// name: Setting_fCameraDist_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ba0 is the setting "fCameraDist:RagdollAnim")
// sub_1417b4380: init INI setting-collection global via vtable dispatch, then finalize
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d1ba0;

extern "C" void sub_1417b4380(void) {
    try {
        DAT_1420d1ba0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1ba0);
        ((Setting*)&DAT_1420d1ba0)->Destroy();
    } catch (...) {
        throw;
    }
}
