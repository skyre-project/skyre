// name: Setting_fMinDist_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3ed0 is the setting "fMinDist:Pathfinding")
// Sets DAT_1420d3ed0 to the INISettingCollection setting vftable, calls a virtual method on the singleton, then runs sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420d3ed0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5e70(void) {
    try {
        *(void**)DAT_1420d3ed0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)DAT_1420d3ed0);
        ((Setting*)DAT_1420d3ed0)->Destroy();
    } catch (...) {
        throw;
    }
}
