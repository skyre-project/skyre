// name: Setting_fVATSRangedPercentSneakKill_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9638 is the setting "fVATSRangedPercentSneakKill:VATS")
// sub_1417a1150: set global vtable slot, virtual-call sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9638;

extern "C" void sub_1417a1150(void) {
    try {
        DAT_1420b9638 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b9638);
        ((Setting*)&DAT_1420b9638)->Destroy();
    } catch (...) {
        throw;
    }
}
