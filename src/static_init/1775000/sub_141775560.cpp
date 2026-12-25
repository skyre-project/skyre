// name: Setting_iClassCrusader_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9978 is the setting "iClassCrusader")
// sub_141775560: init static SettingT<GameSettingCollection> global, vcall registrar, then dtor it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9978;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141775560() {
    SettingGuard g = { (Setting*)&DAT_1420a9978 };
    DAT_1420a9978 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9978);
}
