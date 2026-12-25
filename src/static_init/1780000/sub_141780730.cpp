// name: Setting_sImpossibleLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac168 is the setting "sImpossibleLock")
// sub_141780730: store GameSettingCollection vtable into global, virtual-call slot 0x10 on sub_1401499e0() result, then cleanup sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac168;

namespace {
struct CleanupGuard {
    void* p;
    ~CleanupGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141780730() {
    CleanupGuard g = { (void*)&DAT_1420ac168 };
    DAT_1420ac168 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac168);
}
