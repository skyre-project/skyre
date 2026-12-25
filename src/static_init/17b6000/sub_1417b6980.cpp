// name: Setting_iMaxAvoidBoxCheckPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d42f8 is the setting "iMaxAvoidBoxCheckPerFrame:Pathfinding")
// sub_1417b6980: init DAT_1420d42f8 to SettingT<INISettingCollection> vtable, then virtual-call on singleton and finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d42f8;

extern "C" void sub_1417b6980(void) {
    try {
        DAT_1420d42f8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d42f8);
        ((Setting*)&DAT_1420d42f8)->Destroy();
    } catch (...) {
        throw;
    }
}
