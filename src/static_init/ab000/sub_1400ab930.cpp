// name: Setting_fPCDialogueLookSpeed_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8860 is the setting "fPCDialogueLookSpeed:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8860[];
extern "C" void dtor_14179f6c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab930() throw(...) {
    AddSetting<IniSettings>(desc_1420b8860);
    atexit(dtor_14179f6c0);
}
