// name: Setting_sMonthJune_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2a0 is the setting "sMonthJune")
// sub_1417448d0: stores the GameSettingCollection vtable into a global Setting, calls vfunc+0x10 on the collection, then the Setting dtor-like cleanup via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a2a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207a2a0)->Destroy(); }
};
}
extern "C" void sub_1417448d0() {
    SettingGuard g;
    DAT_14207a2a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14207a2a0);
}
