// name: Setting_fWaveOffsetRange_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ac80 is the setting "fWaveOffsetRange:Grass")
// sub_141746040: init INI setting global with SettingT vtable, register via virtual +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14207ac80[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141746040(void) {
    try {
        *(void**)DAT_14207ac80 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)DAT_14207ac80);
        ((Setting*)DAT_14207ac80)->Destroy();
    } catch (...) {
        throw;
    }
}
