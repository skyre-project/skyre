// name: Setting_fCrafting3DItemPosZWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa80 is the setting "fCrafting3DItemPosZWide:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420baa80[];
namespace {
struct SettingGuard {
    Setting* p;
    SettingGuard(Setting* q) : p(q) {}
    ~SettingGuard() { p->Destroy(); }
};
}
// sub_1417a5b30: init global setting vtable, dispatch virtual on singleton, then finalize global
extern "C" void sub_1417a5b30() {
    *(void**)DAT_1420baa80 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g(reinterpret_cast<Setting*>(DAT_1420baa80));
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(DAT_1420baa80);
}
