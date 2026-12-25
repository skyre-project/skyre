// name: Setting_fReflectionsMotionVectorScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8d40 is the setting "fReflectionsMotionVectorScale:Display")
// sub_1417c5a20: stores a vtable into global DAT_1420d8d40, dispatches vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d8d40;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Fin {
    ~Fin() { ((Setting*)&DAT_1420d8d40)->Destroy(); }
};
}

extern "C" void sub_1417c5a20() {
    Fin f;
    DAT_1420d8d40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d8d40);
}
