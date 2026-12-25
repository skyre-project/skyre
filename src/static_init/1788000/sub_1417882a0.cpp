// name: Setting_sTalk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aedd8 is the setting "sTalk")
// sub_1417882a0: install GameSettingCollection vtable in global setting, virtual-init it, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aedd8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aedd8)->Destroy(); }
};
}

extern "C" void sub_1417882a0() {
    SettingGuard g;
    DAT_1420aedd8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aedd8);
}
