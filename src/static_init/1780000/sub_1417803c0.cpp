// name: Setting_sHairColor9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf60 is the setting "sHairColor9")
// sub_1417803c0: stores a vtable into DAT_1420acf60, calls a virtual method on sub_1401499e0()'s result, then destroys the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acf60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420acf60)->Destroy(); }
};
}

extern "C" void sub_1417803c0() {
    Guard g;
    DAT_1420acf60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420acf60);
}
