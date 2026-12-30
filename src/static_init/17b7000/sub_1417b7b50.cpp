// name: Setting_fDefaultTangentSmoothingFactor_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4c70 is the setting "fDefaultTangentSmoothingFactor:Pathfinding")
// sub_1417b7b50: set SettingT<INISettingCollection> vtable in global, call vfunc+0x10 on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
#pragma comment(linker, "/alternatename:sub_14019d780=sub_14019d780")
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4c70;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417b7b50(void) {
    try {
        fDefaultTangentSmoothingFactor_Pathfinding_Setting = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* iniCollection = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        iniCollection->RemoveSetting((void*)&fDefaultTangentSmoothingFactor_Pathfinding_Setting);
        ((Setting*)&fDefaultTangentSmoothingFactor_Pathfinding_Setting)->Destroy();
    } catch (...) {
        throw;
    }
}

#pragma comment(linker, "/include:sub_14019d780")
