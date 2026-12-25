// name: INIPrefSettingCollection::RegisterSettingStaticInit  // src: GUESS (confidence: medium) (gets the INIPrefSettingCollection singleton, calls its vfunc +0x10 with the setting global, then run)
// sub_14178d830: static-init thunk for the INIPrefSettingCollection setting global; vfunc +0x10 registration plus scope-exit teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420b30b0;
extern "C" char DAT_1417efb70[];
namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* v) : p(v) {}
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14178d830() {
    SettingGuard g(&DAT_1420b30b0);
    DAT_1420b30b0 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b30b0);
}
