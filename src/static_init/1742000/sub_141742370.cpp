// name: Setting_fLinePrimitiveWidth_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079628 is the setting "fLinePrimitiveWidth:Display")
// Sets DAT_142079628 to a vtable, dispatches vslot 0x10 on the manager with &global, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079628;

extern "C" void sub_141742370(void) {
    try {
        DAT_142079628 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_142079628);
        ((Setting*)&DAT_142079628)->Destroy();
    } catch (...) {
        throw;
    }
}
