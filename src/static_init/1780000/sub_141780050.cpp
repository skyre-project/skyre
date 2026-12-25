// name: Setting_sHairColor13_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acfc0 is the setting "sHairColor13")
// sub_141780050: init global GameSettingCollection setting (vtable store, vfunc +0x10 register, dtor at exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420acfc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420acfc0)->Destroy(); }
};
}

extern "C" void sub_141780050() {
    SettingGuard g;
    DAT_1420acfc0 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420acfc0);
}
