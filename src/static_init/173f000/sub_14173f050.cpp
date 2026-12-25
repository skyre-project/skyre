// name: Setting_fFadeOutThreshold_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420778f8 is the setting "fFadeOutThreshold:LOD")
// sub_14173f050: store INISettingCollection vftable into global, virtual-call singleton with it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420778f8;

extern "C" void sub_14173f050(void) {
    try {
        DAT_1420778f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420778f8);
        ((Setting*)&DAT_1420778f8)->Destroy();
    } catch (...) {
        throw;
    }
}
