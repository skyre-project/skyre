// name: Setting_fAlignGoodMinKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420780c0 is the setting "fAlignGoodMinKarma")
// Sets DAT_1420780c0 to the SettingT vtable, calls vfunc+0x10 on sub_1401499e0() result, then runs Setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420780c0;

namespace {
struct SettingGuard {
    ~SettingGuard() {
        ((Setting*)&DAT_1420780c0)->Destroy();
    }
};
}

extern "C" void sub_141740a00() {
    SettingGuard g;
    DAT_1420780c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420780c0);
}
