// name: Setting_fMagickaReturnMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab070 is the setting "fMagickaReturnMult")
// sub_141779340: set GameSettingCollection setting global to its vtable, call vfunc+0x10 on sub_1401499e0() result, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab070;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab070)->Destroy(); }
};
}

extern "C" void sub_141779340(void) {
    SettingGuard g;
    DAT_1420ab070 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ab070);
}
