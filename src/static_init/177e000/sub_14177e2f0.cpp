// name: Setting_sDestruction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7a0 is the setting "sDestruction")
// sub_14177e2f0: init DAT_1420ad7a0 to SettingT<GameSettingCollection> vftable, dispatch via getter, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad7a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Fin {
    ~Fin() { ((Setting*)&DAT_1420ad7a0)->Destroy(); }
};
}

extern "C" void sub_14177e2f0(void) {
    Fin fin;
    DAT_1420ad7a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad7a0);
}
