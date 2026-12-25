// name: Setting_uiCullingJobBatchSize_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf7b8 is the setting "uiCullingJobBatchSize:General")
// Stores INISettingCollection vtable into DAT_1420cf7b8, invokes vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global (via RAII guard).
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void** DAT_1420cf7b8;

namespace {
struct Rel {
    ~Rel() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420cf7b8)); }
};
}

extern "C" void sub_1417b2590(void) {
    Rel r;
    DAT_1420cf7b8 = (void**)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420cf7b8);
}
