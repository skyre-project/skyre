// name: Setting_fSnapMaxLinearDistance_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b70 is the setting "fSnapMaxLinearDistance:RagdollAnim")
// Stores a SettingT vftable into DAT_1420d1b70, calls mgr->vfunc+0x10(&global), then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1b70;

extern "C" void sub_1417b4c90(void) {
    try {
        DAT_1420d1b70 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1b70);
        ((Setting*)&DAT_1420d1b70)->Destroy();
    } catch (...) {
        throw;
    }
}
