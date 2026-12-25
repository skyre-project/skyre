// name: Setting_fLockRotCenterOffsetX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb068 is the setting "fLockRotCenterOffsetX:Interface")
// Stores the Setting vtable into a global, dispatches a virtual call on sub_14019d780's result, then runs a guard that calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bb068;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    void* slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_1417a79e0() {
    SettingGuard g = { (void*)&DAT_1420bb068 };
    DAT_1420bb068 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420bb068);
}
