// name: Setting_fHighlightSpeechOverlap_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b78 is the setting "fHighlightSpeechOverlap:Audio")
// sub_141792250: store SettingT<INISettingCollection> vtable into global, call vfunc slot 2 on sub_14019d780() result, then cleanup global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4b78;

namespace {
struct SettingGuard {
    SettingGuard() {}
    ~SettingGuard() { ((Setting*)&DAT_1420b4b78)->Destroy(); }
};
}

extern "C" void sub_141792250() {
    SettingGuard g;
    DAT_1420b4b78 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420b4b78);
}
