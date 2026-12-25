// name: Setting_fUILogoModel_MouseToZoomSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb5a8 is the setting "fUILogoModel_MouseToZoomSpeed:Interface")
// sub_1417a8c70: static init thunk for INISettingCollection setting global; vftable store, virtual call, dtor-call to sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bb5a8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    __forceinline ~Guard() { ((Setting*)&DAT_1420bb5a8)->Destroy(); }
};
}

extern "C" void sub_1417a8c70() {
    DAT_1420bb5a8 = (void*)SettingT_INISettingCollection_vftable;
    Guard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb5a8);
}
