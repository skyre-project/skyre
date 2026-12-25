// name: Setting_fMaxDistanceMoved_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4500 is the setting "fMaxDistanceMoved:Pathfinding")
// sub_1417b6fa0: install INISettingCollection setting vtable into global, call factory vfunc+0x10, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420d4500[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingFinGuard {
    __forceinline ~SettingFinGuard() {
        ((Setting*)&DAT_1420d4500)->Destroy();
    }
};
}

extern "C" void sub_1417b6fa0(void) {
    SettingFinGuard g;
    *(void**)DAT_1420d4500 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4500);
}
