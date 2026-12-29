// name: Setting_bFreebiesSeen_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb280 is the setting "bFreebiesSeen:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb280[];
extern "C" void dtor_1417a83c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bb600() throw(...) {
    AddSetting<IniPrefSettings>(bFreebiesSeen_General_Setting);
    crt_atexit(dtor_1417a83c0);
}
