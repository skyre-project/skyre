// name: Setting_uPersistentUuidData3_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d50a8 is the setting "uPersistentUuidData3:Bethesda.net")
// sub_1417b81f0: set DAT_1420d50a8 to vftable, call vslot 0x10 on sub_1401b5310() result, then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d50a8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d50a8)->Destroy(); }
};
}

extern "C" void sub_1417b81f0() {
    DAT_1420d50a8 = (void*)SettingT_INIPrefSettingCollection_vftable;
    SettingGuard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d50a8);
}
