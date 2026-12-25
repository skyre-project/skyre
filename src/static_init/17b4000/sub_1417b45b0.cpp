// name: Setting_fFeedbackOnOffGainTimeMS_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1f00 is the setting "fFeedbackOnOffGainTimeMS:RagdollAnim")
// sub_1417b45b0: set DAT_1420d1f00 to a vtable, call the singleton's vfunc+0x10 with it, then finalize it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1f00;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b45b0() {
    try {
        DAT_1420d1f00 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1f00);
        ((Setting*)&DAT_1420d1f00)->Destroy();
    } catch (...) {
        throw;
    }
}
