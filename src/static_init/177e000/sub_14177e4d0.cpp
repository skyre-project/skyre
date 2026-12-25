// name: Setting_sDisableXBoxController_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6d8 is the setting "sDisableXBoxController")
// Static-init thunk: sets SettingT vtable on global setting, registers it via registry getter vfunc+0x10, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420ac6d8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    SettingGuard(char* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177e4d0() {
    SettingGuard g(DAT_1420ac6d8);
    *(void**)DAT_1420ac6d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ac6d8);
}
