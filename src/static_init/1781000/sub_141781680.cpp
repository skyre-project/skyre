// name: Setting_sLostController_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6a8 is the setting "sLostController")
// SettingT<GameSettingCollection> static init: set vptr, register with collection (vfunc +0x10), finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ac6a8;
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420ac6a8)->Destroy(); }
};
}

extern "C" void sub_141781680() {
    SetGuard g;
    DAT_1420ac6a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ac6a8);
}
