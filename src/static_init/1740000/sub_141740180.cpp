// name: Setting_bDisableDuplicateReferenceCheck_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ce8 is the setting "bDisableDuplicateReferenceCheck:General")
// sub_141740180: store SettingT<INISettingCollection> vftable into global, virtual-call on sub_14019d780() result, then release global via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142077ce8;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141740180() {
    DAT_142077ce8 = vtbl_1417ee3f8;
    SettingGuard g = { (void**)&DAT_142077ce8 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142077ce8);
}
