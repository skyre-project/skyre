// name: Setting_fBumpReactionIdealMoveDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f08 is the setting "fBumpReactionIdealMoveDist")
// Sets DAT_1420a0f08 to the GameSettingCollection setting vtable, invokes virtual slot 0x10 on sub_1401499e0's result, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0f08;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417517f0() {
    DAT_1420a0f08 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420a0f08 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a0f08);
}
