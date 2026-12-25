// name: Setting_fVATSRangeSpreadMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a79c8 is the setting "fVATSRangeSpreadMax")
// sub_14176b010: set vptr of global settings object, call vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a79c8[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176b010() {
    *(void**)DAT_1420a79c8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = (void*)DAT_1420a79c8;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420a79c8);
}
