// name: Setting_sSaveOverSaveGame_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac408 is the setting "sSaveOverSaveGame")
// sub_141786ef0: set global settings vtable, virtual-call registration on sub_1401499e0() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac408;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_1420ac408)->Destroy(); }
};
}

extern "C" void sub_141786ef0() {
    SettingRelease g;
    DAT_1420ac408 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac408);
}
