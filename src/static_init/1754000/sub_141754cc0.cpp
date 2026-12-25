// name: Setting_fSandboxCylinderBottom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a08d8 is the setting "fSandboxCylinderBottom")
// sub_141754cc0: init global SettingT vftable pointer, invoke virtual on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a08d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141754cc0() {
    SettingGuard g = { (void*)&DAT_1420a08d8 };
    DAT_1420a08d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a08d8);
}
