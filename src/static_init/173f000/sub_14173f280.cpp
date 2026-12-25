// name: Setting_fLODFadeOutMultSkyCell_LOD_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142077c40 is the setting "fLODFadeOutMultSkyCell:LOD")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_142077c40;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

// Static init: bind SettingT<INIPrefSettingCollection> vtable to global, register via INI singleton, then finalize.
extern "C" void sub_14173f280() {
    DAT_142077c40 = (void*)SettingT_INIPrefSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_142077c40 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077c40);
}
