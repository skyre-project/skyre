// name: Setting_fBigBumpSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef40 is the setting "fBigBumpSpeed")
// sub_141751430: static init of SettingT<GameSettingCollection> global; register via vtbl+0x10, then dtor call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ef40;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_14209ef40)->Destroy(); }
};
}

extern "C" void sub_141751430() {
    SettingScope guard;
    DAT_14209ef40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209ef40);
}
