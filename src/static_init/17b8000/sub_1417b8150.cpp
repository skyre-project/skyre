// name: Setting_uPersistentUuidData1_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5078 is the setting "uPersistentUuidData1:Bethesda.net")
// sub_1417b8150: store SettingT vtable into global, register via singleton vfunc +0x10, then run global dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* DAT_1420d5078;
extern "C" char vtbl_1417efb70[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
namespace {
struct DtorGuard {
    ~DtorGuard() { ((Setting*)&DAT_1420d5078)->Destroy(); }
};
}
extern "C" void sub_1417b8150() {
    DtorGuard g;
    DAT_1420d5078 = vtbl_1417efb70;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d5078);
}
