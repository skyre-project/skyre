// name: Setting_fCrimeFavorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f408 is the setting "fCrimeFavorMult")
// Stores the GameSettingCollection setting vtable into a global, dispatches a virtual call on the collection, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f408;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f408)->Destroy(); }
};
}

extern "C" void sub_141751bb0() {
    SettingGuard g;
    DAT_14209f408 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14209f408);
}
