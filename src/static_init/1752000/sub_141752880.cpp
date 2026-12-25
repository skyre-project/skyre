// name: Setting_fFavorCostActivator_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f558 is the setting "fFavorCostActivator")
// sub_141752880: init SettingT global vtable, virtual dispatch on GameSettingCollection, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f558;

namespace {
struct Fin {
    ~Fin() { ((Setting*)&DAT_14209f558)->Destroy(); }
};
}

extern "C" void sub_141752880() {
    Fin g;
    DAT_14209f558 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f558);
}
