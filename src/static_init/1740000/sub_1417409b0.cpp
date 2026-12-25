// name: Setting_fAlignEvilMaxKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420780a8 is the setting "fAlignEvilMaxKarma")
// sub_1417409b0: init global SettingT<GameSettingCollection> vptr, register via vfunc +0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420780a8;

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_1420780a8)->Destroy(); }
};
}

extern "C" void sub_1417409b0() {
    SettingRelease guard;
    DAT_1420780a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420780a8);
}
