// name: Setting_sAddItemtoInventory_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe80 is the setting "sAddItemtoInventory")
// sub_14177be60: init global Setting vtable slot, vcall via getter result, then finalize the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abe80;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SlotGuard {
    ~SlotGuard() { ((Setting*)&DAT_1420abe80)->Destroy(); }
};
}

extern "C" void sub_14177be60(void) {
    SlotGuard g;
    DAT_1420abe80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abe80);
}
