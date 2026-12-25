// name: Setting_iMaxHavokRequestsPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4060 is the setting "iMaxHavokRequestsPerFrame:Pathfinding")
// sub_1417b6320: register static INI Setting object (vtable store, collection register vfunc +0x10, then sub_140fc2320).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4060;

extern "C" void sub_1417b6320(void) {
    try {
        DAT_1420d4060 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4060);
        ((Setting*)&DAT_1420d4060)->Destroy();
    } catch (...) {
        throw;
    }
}
