// name: Setting_fUIMistModel_TranslateY_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb440 is the setting "fUIMistModel_TranslateY_G:Interface")
// sub_1417a9350: store SettingT<INISettingCollection> vtable into global, dispatch vfunc+0x10 on singleton, then dtor-call the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb440;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingDtor {
    ~SettingDtor() { ((Setting*)&DAT_1420bb440)->Destroy(); }
};
}

extern "C" void sub_1417a9350() {
    DAT_1420bb440 = (void*)SettingT_INISettingCollection_vftable;
    SettingDtor guard;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb440);
}
