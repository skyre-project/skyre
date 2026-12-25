// name: Setting_fReverbTransitionTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ae8 is the setting "fReverbTransitionTime:Audio")
// sub_141792570: init global Setting vtable ptr, call getter + vfunc +0x10 on it, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4ae8;

extern "C" void sub_141792570(void) {
    try {
        DAT_1420b4ae8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b4ae8);
        ((Setting*)&DAT_1420b4ae8)->Destroy();
    } catch (...) {
        throw;
    }
}
