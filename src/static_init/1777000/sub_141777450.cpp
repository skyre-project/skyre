// name: Setting_fMagicBarrierDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab988 is the setting "fMagicBarrierDepth")
// sub_141777450: init static GameSetting object at DAT_1420ab988, register via vfunc +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab988[];

namespace {
struct SetGuard {
    void* p;
    __forceinline ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141777450() {
    char* obj = DAT_1420ab988;
    *(void**)obj = SettingT_GameSettingCollection_vftable;
    SetGuard g{ obj };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(obj);
}
