// name: Setting_sIron_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afbe8 is the setting "sIron")
// sub_1417809b0: init global SettingT<GameSettingCollection> vtable, call vfunc +0x10 on manager, teardown setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afbe8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420afbe8)->Destroy(); }
};
}

extern "C" void sub_1417809b0() {
    DAT_1420afbe8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afbe8);
}
