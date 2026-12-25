// name: Setting_fAIFurnitureDestinationRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f9c0 is the setting "fAIFurnitureDestinationRadius")
// sub_14174fa40: stores a vtable into DAT_14209f9c0, makes a virtual call with it, then runs the cleanup call via a guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f9c0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f9c0)->Destroy(); }
};
}

extern "C" void sub_14174fa40() {
    SettingGuard g;
    DAT_14209f9c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209f9c0);
}
