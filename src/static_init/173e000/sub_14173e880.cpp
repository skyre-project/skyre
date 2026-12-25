// name: Setting_fLODBoundRadiusMult_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077668 is the setting "fLODBoundRadiusMult:LOD")
// sub_14173e880: set global vtable slot, call getter + vfunc+0x10 on result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142077668;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SlotCleanup {
    ~SlotCleanup() { ((Setting*)&DAT_142077668)->Destroy(); }
};
}

extern "C" void sub_14173e880(void) {
    SlotCleanup g;
    DAT_142077668 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_142077668);
}
