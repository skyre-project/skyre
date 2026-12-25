// name: Setting_bUseRayCasts_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4270 is the setting "bUseRayCasts:Pathfinding")
// Stores a vtable pointer into a global, invokes a virtual method on sub_14019d780's result, then finalizes the global.
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4270;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(&DAT_1420d4270); }
};
}

extern "C" void sub_1417b6840() {
    SettingGuard g;
    DAT_1420d4270 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d4270);
}
