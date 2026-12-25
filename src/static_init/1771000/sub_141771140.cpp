// name: Setting_fMapMarkerMinPercentSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9678 is the setting "fMapMarkerMinPercentSize")
// sub_141771140: init global SettingT<GameSettingCollection> vtable, virtual-call via singleton, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9678;

namespace {
struct SettingGuard {
    Setting* p;
    __forceinline ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141771140() {
    DAT_1420a9678 = (void*)vtbl_1417e0360;
    SettingGuard g = { (Setting*)&DAT_1420a9678 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9678);
}
