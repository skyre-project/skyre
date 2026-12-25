// name: Setting_iAINumberDaysToStayBribed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fc8 is the setting "iAINumberDaysToStayBribed")
// Static init: set SettingT<GameSettingCollection> vtable into global, register via manager vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420a0fc8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct GlobalSettingGuard {
    ~GlobalSettingGuard() { ((Setting*)&DAT_1420a0fc8)->Destroy(); }
};
}

extern "C" void sub_141756b10(void) {
    GlobalSettingGuard guard;
    DAT_1420a0fc8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a0fc8);
}
