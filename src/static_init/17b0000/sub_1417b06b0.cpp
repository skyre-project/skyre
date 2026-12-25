// name: Setting_sHkxDBNameContextPrefix_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a38 is the setting "sHkxDBNameContextPrefix:Animation")
// sub_1417b06b0: stores a vtable into DAT_1420c5a38, calls the singleton getter, registers it via vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5a38;

extern "C" void sub_1417b06b0(void) {
    try {
        DAT_1420c5a38 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420c5a38);
        ((Setting*)&DAT_1420c5a38)->Destroy();
    } catch (...) {
        throw;
    }
}
