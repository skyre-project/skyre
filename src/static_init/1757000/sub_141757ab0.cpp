// name: Setting_iRelationshipFoeValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f348 is the setting "iRelationshipFoeValue")
// Sets the GameSettingCollection vtable on DAT_14209f348, invokes the singleton's slot 0x10, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f348;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f348)->Destroy(); }
};
}

extern "C" void sub_141757ab0() {
    SettingGuard g;
    DAT_14209f348 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f348);
}
