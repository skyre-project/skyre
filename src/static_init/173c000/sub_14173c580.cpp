// name: Setting_sMagicEffectItemRestore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420765c0 is the setting "sMagicEffectItemRestore")
// Sets DAT_1420765c0 to a SettingT vtable, calls the singleton's vslot 0x10 with it, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420765c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14173c580() {
    DAT_1420765c0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420765c0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420765c0);
}
