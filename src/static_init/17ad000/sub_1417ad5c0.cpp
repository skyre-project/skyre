// name: Setting_fJournalLongRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc990 is the setting "fJournalLongRepeatRate:Interface")
// sub_1417ad5c0: store Setting vtable into DAT_1420bc990, virtual-call registry entry on it, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc990;

extern "C" void sub_1417ad5c0(void) {
    try {
        DAT_1420bc990 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc990);
        ((Setting*)&DAT_1420bc990)->Destroy();
    } catch (...) {
        throw;
    }
}
