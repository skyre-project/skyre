// name: Setting_StaticInit  // src: GUESS (confidence: low) (stores a Setting vtable into a global, dispatches on a singleton, then registers that global via sub)
// sub_1417aab10: store vtable ptr into DAT_1420bbdf8, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420bbdf8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbdf8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aab10(void) {
    try {
        DAT_1420bbdf8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbdf8);
        ((Setting*)&DAT_1420bbdf8)->Destroy();
    } catch (...) {
        throw;
    }
}
