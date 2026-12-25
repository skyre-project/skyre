// name: Setting_sLearn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420affa8 is the setting "sLearn")
// sub_141780ff0: set global vtable ptr, call factory, vcall +0x10 on result, then cleanup via guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420affa8[];
extern "C" char DAT_1417e0360[];

namespace {
struct CleanupGuard {
    Setting* p;
    ~CleanupGuard() { p->Destroy(); }
};
}

extern "C" void sub_141780ff0() {
    *(void**)DAT_1420affa8 = (void*)SettingT_GameSettingCollection_vftable;
    CleanupGuard g;
    g.p = (Setting*)DAT_1420affa8;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420affa8);
}
