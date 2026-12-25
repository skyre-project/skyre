// name: Setting_fSurvColdHeadBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1520 is the setting "fSurvColdHeadBonus")
// sub_1417563e0: init GameSettingCollection-backed setting global, register via vfunc+0x10, then destroy it on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <new>

struct Setting;

extern "C" char DAT_1420a1520[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417563e0() {
    *(void**)DAT_1420a1520 = (void*)vtbl_1417e0360;
    SettingGuard g;
    g.p = DAT_1420a1520;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a1520);
}
