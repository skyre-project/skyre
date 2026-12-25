// name: Setting_fFollowWalkMinSlowdownMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0cf8 is the setting "fFollowWalkMinSlowdownMultiplier")
// sub_141753190: init global GameSetting vtable slot, call singleton vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0cf8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141753190() {
    DAT_1420a0cf8 = (void*)vtbl_1417e0360;
    SettingGuard g = { (void*)&DAT_1420a0cf8 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a0cf8);
}
