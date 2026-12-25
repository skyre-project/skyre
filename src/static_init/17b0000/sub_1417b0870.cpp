// name: Setting_fAnimInterpFarDist_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5ac8 is the setting "fAnimInterpFarDist:Animation")
// sub_1417b0870: store SettingT<INISettingCollection> vtable into global, register via singleton vfunc+0x10, then finalize.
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
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5ac8;

namespace {
struct SettingFinalizer {
    ~SettingFinalizer() { ((Setting*)&DAT_1420c5ac8)->Destroy(); }
};
}

extern "C" void sub_1417b0870() {
    SettingFinalizer guard;
    DAT_1420c5ac8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420c5ac8);
}
