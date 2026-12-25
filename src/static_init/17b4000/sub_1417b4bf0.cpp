// name: Setting_fSnapMaxAngularDistance_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b88 is the setting "fSnapMaxAngularDistance:RagdollAnim")
// sub_1417b4bf0: init INISettingCollection setting vtable global, dispatch vfunc+0x10, then call sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1b88;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4bf0(void) {
    try {
        DAT_1420d1b88 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1b88);
        ((Setting*)&DAT_1420d1b88)->Destroy();
    } catch (...) {
        throw;
    }
}
