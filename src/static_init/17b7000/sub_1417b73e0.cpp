// name: Setting_fMinCollisionTime_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4798 is the setting "fMinCollisionTime:Pathfinding")
// sub_1417b73e0: sets DAT_1420d4798 to a vtable, calls vfunc+0x10 on sub_14019d780()'s result, then sub_140fc2320(&DAT_1420d4798).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4798;

extern "C" void sub_1417b73e0(void) {
    try {
        DAT_1420d4798 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d4798);
        ((Setting*)&DAT_1420d4798)->Destroy();
    } catch (...) {
        throw;
    }
}
