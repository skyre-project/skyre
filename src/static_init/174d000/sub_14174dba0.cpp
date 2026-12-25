// name: Setting_fHitCasterSizeLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e300 is the setting "fHitCasterSizeLarge")
// sub_14174dba0: init DAT_14209e300 to SettingT vtable, pass to singleton vfunc +0x10, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char desc_1417e0360[];
extern "C" void* DAT_14209e300;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174dba0(void) {
    SettingGuard g{ &DAT_14209e300 };
    DAT_14209e300 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209e300);
}
