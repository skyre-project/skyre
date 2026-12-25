// name: Setting_fPersuasionBaseValueMaxDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84c0 is the setting "fPersuasionBaseValueMaxDisposition")
// sub_1417729a0: init global SettingT<GameSettingCollection> vtable, call virtual on sub_1401499e0() result, cleanup global on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a84c0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417729a0() {
    SettingGuard g;
    g.p = (Setting*)&DAT_1420a84c0;
    DAT_1420a84c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a84c0);
}
