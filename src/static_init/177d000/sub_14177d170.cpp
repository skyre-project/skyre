// name: Setting_sCantUnequipGeneric_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac078 is the setting "sCantUnequipGeneric")
// sub_14177d170: set SettingT vptr in global, call GameSettingCollection vfunc+0x10 with it, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ac078[];
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_14177d170() {
    *(void**)DAT_1420ac078 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    g.p = (Setting*)DAT_1420ac078;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420ac078);
}
