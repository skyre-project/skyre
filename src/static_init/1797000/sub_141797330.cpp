// name: Setting_uAsyncReadPriorityThreshold_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5cf0 is the setting "uAsyncReadPriorityThreshold:Audio")
// sub_141797330: init global setting object (vtable store, virtual register call, then release at exit).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5cf0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141797330() {
    Guard g{ (Setting*)&DAT_1420b5cf0 };
    DAT_1420b5cf0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5cf0);
}
