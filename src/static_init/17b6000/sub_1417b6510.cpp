// name: Setting_fPathingLargeActorRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d40b8 is the setting "fPathingLargeActorRadius:Pathfinding")
// sub_1417b6510: store SettingT<INISettingCollection> vtable into global, notify singleton, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d40b8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b6510(void) {
    try {
        DAT_1420d40b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d40b8);
        ((Setting*)&DAT_1420d40b8)->Destroy();
    } catch (...) {
        throw;
    }
}
