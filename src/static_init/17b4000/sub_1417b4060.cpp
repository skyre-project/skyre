// name: Setting_bGrabIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c18 is the setting "bGrabIK:RagdollAnim")
// Static init thunk: stores vtable into DAT_1420d1c18, calls factory + vslot 0x10 on result, then dtor of global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1c18;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct DtorGuard {
    ~DtorGuard() { ((Setting*)&DAT_1420d1c18)->Destroy(); }
};
}

extern "C" void sub_1417b4060() {
    DAT_1420d1c18 = (void*)SettingT_INISettingCollection_vftable;
    DtorGuard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1c18);
}
