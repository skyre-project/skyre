// name: Setting_uPersistentUuidData2_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5090 is the setting "uPersistentUuidData2:Bethesda.net")
// sub_1417b81a0: init static SettingT<INIPrefSettingCollection> global, register via virtual +0x10, then dtor
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d5090;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct SettingDtorGuard {
    __forceinline ~SettingDtorGuard() { ((Setting*)&DAT_1420d5090)->Destroy(); }
};
}

extern "C" void sub_1417b81a0() {
    SettingDtorGuard g;
    DAT_1420d5090 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d5090);
}
