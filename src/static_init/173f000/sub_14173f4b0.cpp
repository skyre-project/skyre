// name: Setting_iEntityBatchRemoveRate_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077898 is the setting "iEntityBatchRemoveRate:HAVOK")
// sub_14173f4b0: stores SettingT<INISettingCollection> vtable into global, calls getter + vslot 0x10, then finalizes the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077898;

namespace {
struct TailFinalize {
    ~TailFinalize() { ((Setting*)&DAT_142077898)->Destroy(); }
};
}

extern "C" void sub_14173f4b0() {
    TailFinalize t;
    DAT_142077898 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077898);
}
