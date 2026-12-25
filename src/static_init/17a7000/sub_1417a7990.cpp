// name: Setting_fLockResetSixaxisWiggleRoom_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0f8 is the setting "fLockResetSixaxisWiggleRoom:Controls")
// Static-init thunk for SettingT<INISettingCollection> global: store vtable, register via vfunc+0x10, teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bb0f8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct TeardownGuard {
    void* p;
    __forceinline ~TeardownGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417a7990() {
    DAT_1420bb0f8 = (void*)SettingT_INISettingCollection_vftable;
    TeardownGuard g = { (void*)&DAT_1420bb0f8 };
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420bb0f8);
}
