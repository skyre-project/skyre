// name: Setting_sCloudInstanceMesh_Clouds_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d70 is the setting "sCloudInstanceMesh:Clouds")
// sub_141790850: set global Setting vtable, virtual-dispatch on singleton with &global, then dtor-call global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3d70;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420b3d70)->Destroy(); }
};
}

extern "C" void sub_141790850() {
    SetGuard g;
    DAT_1420b3d70 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3d70);
}
