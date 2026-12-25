// name: Setting_iHairColor04_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad068 is the setting "iHairColor04")
// Stores vtable 0x1417e0360 into DAT_1420ad068, calls getter and vslot+0x10 on it, then releases via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad068;

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420ad068)->Destroy(); }
};
}

extern "C" void sub_14177b690(void) {
    TeardownGuard g;
    DAT_1420ad068 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420ad068);
}
