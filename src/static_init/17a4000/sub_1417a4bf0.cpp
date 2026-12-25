// name: Setting_fNoteDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba828 is the setting "fNoteDistance:Interface")
// Initializes the INI setting global to its vtable, then notifies the collection and finalizes it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba828;

extern "C" void sub_1417a4bf0(void) {
    try {
        Setting_fNoteDistance_Interface = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fNoteDistance_Interface);
        ((Setting*)&Setting_fNoteDistance_Interface)->Destroy();
    } catch (...) {
        throw;
    }
}
