// name: Setting_fFeedbackImpulseMult_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1f30 is the setting "fFeedbackImpulseMult:RagdollAnim")
// sub_1417b4510: store vtable ptr into DAT_1420d1f30, call getter, virtual dispatch slot +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1f30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4510(void) {
    try {
        DAT_1420d1f30 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1f30);
        ((Setting*)&DAT_1420d1f30)->Destroy();
    } catch (...) {
        throw;
    }
}
