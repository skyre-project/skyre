// name: Setting_fMotionBlur_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5490 is the setting "fMotionBlur")
// sub_1417684f0: stores a vtable into DAT_1420a5490, calls a virtual method on sub_1401499e0's result, then runs sub_140fc2320 on the global at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5490[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417684f0() {
    *(void**)DAT_1420a5490 = SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)DAT_1420a5490 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a5490);
}
