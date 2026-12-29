// name: Setting_bGeneralSubtitles_Interface_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb988 is the setting "bGeneralSubtitles:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb988[];
extern "C" void dtor_1417a9d10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400bdfc0() throw(...) {
    AddSetting<IniPrefSettings>(bGeneralSubtitles_Interface_Setting);
    atexit(dtor_1417a9d10);
}
