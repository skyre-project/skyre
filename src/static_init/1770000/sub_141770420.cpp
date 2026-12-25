// name: Setting_fHostileActorExteriorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9588 is the setting "fHostileActorExteriorDistance")
// sub_141770420: set DAT_1420a9588 to SettingT<GameSettingCollection> vtable, call getter vfunc+0x10 with it, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9588;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a9588)->Destroy(); }
};
}

extern "C" void sub_141770420() {
    Guard g;
    DAT_1420a9588 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9588);
}
