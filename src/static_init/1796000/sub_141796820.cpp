// name: Setting_sResourceArchiveList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5990 is the setting "sResourceArchiveList:Archive")
// sub_141796820: store Setting vtable into DAT_1420b5990, virtual-call via sub_14019d780 result, then dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5990;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420b5990)->Destroy(); }
};
}

extern "C" void sub_141796820() {
    SettingDtorGuard g;
    DAT_1420b5990 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5990);
}
