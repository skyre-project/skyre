// name: Setting_bUseTAA_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8c20 is the setting "bUseTAA:Display")
// sub_1417c5420: store vftable into global, virtual-dispatch registration on sub_1401b5310() result, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d8c20;

namespace {
struct Scope {
    ~Scope() { ((Setting*)&DAT_1420d8c20)->Destroy(); }
};
}

extern "C" void sub_1417c5420() {
    Scope s;
    DAT_1420d8c20 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d8c20);
}
