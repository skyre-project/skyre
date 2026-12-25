// name: Setting_fGoodPosCastCheckDepth_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a38 is the setting "fGoodPosCastCheckDepth:HAVOK")
// Stores vtable into global setting object, calls getter + vfunc+0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1a38;

extern "C" void sub_1417b3e60(void) {
    try {
        DAT_1420d1a38 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1a38);
        ((Setting*)&DAT_1420d1a38)->Destroy();
    } catch (...) {
        throw;
    }
}
