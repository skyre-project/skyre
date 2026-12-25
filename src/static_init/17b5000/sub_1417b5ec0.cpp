// name: Setting_fMinFrictionSpeed_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3f00 is the setting "fMinFrictionSpeed:Pathfinding")
// sub_1417b5ec0: static-init thunk, sets DAT_1420d3f00 vtable, calls getter, vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3f00;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5ec0(void) {
    try {
        Setting_fMinFrictionSpeed_Pathfinding = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting(&Setting_fMinFrictionSpeed_Pathfinding);
        ((Setting*)&Setting_fMinFrictionSpeed_Pathfinding)->Destroy();
    } catch (...) {
        throw;
    }
}
