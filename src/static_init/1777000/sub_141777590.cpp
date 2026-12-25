// name: Setting_fMagicBoltSegmentLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae30 is the setting "fMagicBoltSegmentLength")
// sub_141777590: init global GameSetting at 0x1420aae30 via singleton vcall+0x10, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aae30[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141777590() {
    *(void**)DAT_1420aae30 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = (void*)DAT_1420aae30;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420aae30);
}
