// name: Setting_fResistArrestTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0818 is the setting "fResistArrestTimer")
// sub_141754a40: init GameSettingCollection setting global (vtbl store, virtual +0x10 call, cleanup via guard dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0818;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141754a40() {
    DAT_1420a0818 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a0818 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0818);
}
