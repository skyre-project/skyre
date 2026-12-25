// name: Setting_fConeProjectileForceMultAngular_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9dc8 is the setting "fConeProjectileForceMultAngular")
// sub_14176ead0: stores the GameSettingCollection vftable into a global Setting, calls a virtual on the collection, then destroys the global Setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9dc8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14176ead0() {
    SettingGuard g = { (Setting*)&Setting_fConeProjectileForceMultAngular };
    Setting_fConeProjectileForceMultAngular = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&Setting_fConeProjectileForceMultAngular);
}
