// name: Setting_fPCDialogueLookStart_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8878 is the setting "fPCDialogueLookStart:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8878[];
extern "C" void dtor_14179f710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab9b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8878);
    atexit(dtor_14179f710);
}
