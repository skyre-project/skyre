// name: Setting_sLegendaryResetConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aebc8 is the setting "sLegendaryResetConfirm")
// Sets DAT_1420aebc8 to a SettingT vtable, calls virtual +0x10 on the getter's result with its address, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aebc8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141781130() {
    SettingGuard g = { (void*)&DAT_1420aebc8 };
    DAT_1420aebc8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420aebc8);
}
