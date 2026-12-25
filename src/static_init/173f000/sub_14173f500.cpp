// name: Setting_uExterior_Cell_Buffer_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077760 is the setting "uExterior Cell Buffer:General")
// Stores a vtable into the global setting slot, dispatches through the factory's vtable, then releases the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142077760;
extern "C" char vtbl_1417ee3f8[];

namespace {
struct SlotGuard {
    Setting* p;
    ~SlotGuard() { p->Destroy(); }
};
}

extern "C" void sub_14173f500() {
    SlotGuard g{ (Setting*)&DAT_142077760 };
    DAT_142077760 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_142077760);
}
