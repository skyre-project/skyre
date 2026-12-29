// name: Setting_sKeyboardDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ce568 is the setting "sKeyboardDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ce568[];
extern "C" void dtor_1417b1710();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e4770() throw(...) {
    AddSetting<IniSettings>(sKeyboardDefinitionFile_Setting);
    crt_atexit(dtor_1417b1710);
}
