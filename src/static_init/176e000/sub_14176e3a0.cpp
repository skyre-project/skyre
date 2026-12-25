// name: Setting_fBribeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a83d0 is the setting "fBribeMult")
// sub_14176e3a0: init SettingT<GameSettingCollection> global vtable, call virtual on sub_1401499e0 result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a83d0[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176e3a0() {
    *(void**)DAT_1420a83d0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = (Setting*)DAT_1420a83d0;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a83d0);
}
