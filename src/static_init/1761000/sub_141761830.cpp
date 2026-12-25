// name: Setting_fAIFleeConfMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4428 is the setting "fAIFleeConfMult")
// sub_141761830: store SettingT<GameSettingCollection> vtable into DAT_1420a4428, call vfunc+0x10 on the settings singleton, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4428;

namespace {
struct SettingDtorGuard {
    void* p;
    ~SettingDtorGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141761830() {
    SettingDtorGuard g = { (void*)&DAT_1420a4428 };
    DAT_1420a4428 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4428);
}
