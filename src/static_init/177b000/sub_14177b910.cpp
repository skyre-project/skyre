// name: Setting_iHairColor12_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad128 is the setting "iHairColor12")
// sub_14177b910: init global GameSetting object (vptr store), virtual-dispatch on singleton, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad128;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177b910() {
    SettingGuard g = { (Setting*)&DAT_1420ad128 };
    DAT_1420ad128 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad128);
}
