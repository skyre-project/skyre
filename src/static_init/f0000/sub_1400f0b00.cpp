// name: Setting_iIntroSequencePriority_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3c98 is the setting "iIntroSequencePriority:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3c98[];
extern "C" void dtor_1417b5ab0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0b00() throw(...) {
    AddSetting<IniSettings>(iIntroSequencePriority_General_Setting);
    crt_atexit(dtor_1417b5ab0);
}
