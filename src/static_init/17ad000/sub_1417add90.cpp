// name: Setting_fUpdateBudgetMS_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca50 is the setting "fUpdateBudgetMS:Papyrus")
// Initializes the static INI setting object's vtable, registers it with the INI collection, then calls its follow-up routine.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bca50;

extern "C" void sub_1417add90(void) {
    try {
        DAT_1420bca50 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bca50);
        ((Setting*)&DAT_1420bca50)->Destroy();
    } catch (...) {
        throw;
    }
}
