// name: Setting_iClassMage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98e8 is the setting "iClassMage")
// sub_141775650: store SettingT vtable into DAT_1420a98e8, call getter, virtual slot +0x10, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a98e8;

namespace {
struct SettingRef {
    void* p;
    ~SettingRef() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141775650() {
    SettingRef g;
    DAT_1420a98e8 = SettingT_GameSettingCollection_vftable;
    g.p = &DAT_1420a98e8;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a98e8);
}
