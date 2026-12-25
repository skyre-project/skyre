// name: Setting_bSaveOnRest_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc788 is the setting "bSaveOnRest")
// sub_1417acf30: set DAT_1420bc788 vptr, call vfunc(+0x10) on sub_1401b5310() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420bc788;
extern "C" char vtbl_1417efb70[];

namespace {
struct SetGuard {
    void** p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417acf30() {
    DAT_1420bc788 = vtbl_1417efb70;
    SetGuard g{ (void**)&DAT_1420bc788 };
    INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420bc788);
}
