// name: Setting_fCrafting3DItemScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa38 is the setting "fCrafting3DItemScale:Interface")
// sub_1417a5b80: set global INI setting vtable, call factory vfunc+0x10 on result, then finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420baa38;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420baa38)->Destroy(); }
};
}

extern "C" void sub_1417a5b80() {
    Guard g;
    DAT_1420baa38 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420baa38);
}
