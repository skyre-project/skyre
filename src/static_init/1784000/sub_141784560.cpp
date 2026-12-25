// name: Setting_sQuestCompletedText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abef8 is the setting "sQuestCompletedText")
// sub_141784560: stores SettingT<GameSettingCollection> vftable into DAT_1420abef8, calls vfunc+0x10 on the collection singleton, then releases the setting via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abef8;

namespace {
struct SetGuard {
    Setting* p;
    ~SetGuard() { p->Destroy(); }
};
}

extern "C" void sub_141784560() {
    DAT_1420abef8 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g = { (Setting*)&DAT_1420abef8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abef8);
}
