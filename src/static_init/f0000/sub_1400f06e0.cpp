// name: Setting_bWriteTranslationFile_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3110 is the setting "bWriteTranslationFile:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3110[];
extern "C" void dtor_1417b5a00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f06e0() throw(...) {
    AddSetting<IniSettings>(bWriteTranslationFile_Interface_Setting);
    crt_atexit(dtor_1417b5a00);
}
