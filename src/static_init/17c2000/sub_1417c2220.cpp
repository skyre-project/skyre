// name: Setting_fLensFlareFalloffRange_ImageSpace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6ec8 is the setting "fLensFlareFalloffRange:ImageSpace")
// Stores INISettingCollection setting vtable into global, invokes vfunc+0x10 on singleton, then finalizes the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6ec8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c2220(void) {
    DAT_1420d6ec8 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_1420d6ec8 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6ec8);
}
