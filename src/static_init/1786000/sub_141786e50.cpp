// name: Setting_sSaveOnTravel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac780 is the setting "sSaveOnTravel")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then releases setting via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac780;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141786e50() {
    DAT_1420ac780 = (void*)vtbl_1417e0360;
    SettingGuard g = { (void**)&DAT_1420ac780 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac780);
}
