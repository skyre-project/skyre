// name: Setting_sQuitAlchemy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0188 is the setting "sQuitAlchemy")
// Sets global SettingT<GameSettingCollection> vtable, calls virtual +0x10 on sub_1401499e0() result, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b0188[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141784740() {
    SettingGuard g((void*)DAT_1420b0188);
    *(char**)DAT_1420b0188 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420b0188);
}
