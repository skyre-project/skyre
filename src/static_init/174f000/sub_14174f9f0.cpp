// name: Setting_fAIForceGreetingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0008 is the setting "fAIForceGreetingTimer")
// sub_14174f9f0: init global setting object (vftable store), virtual dispatch on singleton, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char DAT_1420a0008[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14174f9f0(void) {
    *(void**)DAT_1420a0008 = (void*)vtbl_1417e0360;
    SettingGuard g = { (Setting*)DAT_1420a0008 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0008);
}
