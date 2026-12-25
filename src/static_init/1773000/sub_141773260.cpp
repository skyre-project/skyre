// name: Setting_fPotionT2AleDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a92b8 is the setting "fPotionT2AleDurMult")
// sub_141773260: install SettingT<GameSettingCollection> vtable into global, register with collection, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a92b8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141773260() {
    DAT_1420a92b8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420a92b8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a92b8);
}
