// name: Setting_fDefaultAvoidBoxAvoidNodeRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d49d8 is the setting "fDefaultAvoidBoxAvoidNodeRadius:Pathfinding")
// sub_1417b77b0: store SettingT<INISettingCollection> vtable into global, virtual-dispatch via sub_14019d780 result, then sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d49d8;

extern "C" void sub_1417b77b0(void) {
    try {
        DAT_1420d49d8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d49d8);
        ((Setting*)&DAT_1420d49d8)->Destroy();
    } catch (...) {
        throw;
    }
}
