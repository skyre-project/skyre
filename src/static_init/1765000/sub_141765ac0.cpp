// name: Setting_fCoverEvaluationLastSeenExpireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4800 is the setting "fCoverEvaluationLastSeenExpireTime")
// sub_141765ac0: store SettingT<GameSettingCollection> vtable into global, virtual-call singleton with it, then Setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a4800[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a4800)->Destroy(); }
};
}
extern "C" void sub_141765ac0() {
    SettingGuard g;
    *(void**)DAT_1420a4800 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a4800);
}
