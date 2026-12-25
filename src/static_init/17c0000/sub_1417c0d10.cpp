// name: Setting_fMeshLODFadePercentDefault_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6740 is the setting "fMeshLODFadePercentDefault:Display")
// sub_1417c0d10: store INIPrefSettingCollection vptr into global, virtual-dispatch on factory object, then cleanup call.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d6740;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420d6740)->Destroy(); }
};
}

extern "C" void sub_1417c0d10() {
    CleanupGuard g;
    DAT_1420d6740 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6740);
}
