// name: Setting_bUseNavMeshForMovement_Actor_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c78 is the setting "bUseNavMeshForMovement:Actor")
// sub_141798790: static-init thunk; set SettingT<INISettingCollection> vtable, register with INI collection, finalize.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6c78;

extern "C" void sub_141798790(void) {
    try {
        DAT_1420b6c78 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b6c78);
        Setting_dtor_c2320(&DAT_1420b6c78);
    } catch (...) {
        throw;
    }
}
