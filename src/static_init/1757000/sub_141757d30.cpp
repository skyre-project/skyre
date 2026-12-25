// name: Setting_iSoundLevelNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eef8 is the setting "iSoundLevelNormal")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eef8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

// Sets up the GameSettingCollection setting global, dispatches its virtual slot 0x10 on the collection, then destroys it.
extern "C" void sub_141757d30(void) {
    SettingGuard g = { (void*)&DAT_14209eef8 };
    DAT_14209eef8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209eef8);
}
