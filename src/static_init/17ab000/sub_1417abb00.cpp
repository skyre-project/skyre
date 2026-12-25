// name: SettingT_INISettingCollection_StaticInit  // src: GUESS (confidence: low) (installs a vtable into a global, dispatches a vslot on a singleton, then calls a setup helper; looks)
// sub_1417abb00: install SettingT<INISettingCollection> vtable into DAT_1420bbdc8, dispatch vslot 0x10 on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbdc8;

extern "C" void sub_1417abb00(void) {
    try {
        DAT_1420bbdc8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bbdc8);
        ((Setting*)&DAT_1420bbdc8)->Destroy();
    } catch (...) {
        throw;
    }
}
