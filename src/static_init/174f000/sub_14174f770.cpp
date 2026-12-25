// name: Setting_fAIEscortHysteresisWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fea0 is the setting "fAIEscortHysteresisWidth")
// Stores a vtable into global setting object, calls vfunc on sub_1401499e0() result, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209fea0;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174f770(void) {
    DAT_14209fea0 = (void*)vtbl_1417e0360;
    SettingGuard g = { &DAT_14209fea0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209fea0);
}
