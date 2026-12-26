// name: Setting_iFileLogging_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6080 is the setting "iFileLogging:MESSAGES")
#include "types/SettingInit.h"
extern "C" char desc_1420b6080[];
extern "C" void dtor_141795e00();
extern "C" int atexit(void (*)());

extern "C" void sub_14009cf90() throw(...) {
    AddSetting<IniSettings>(desc_1420b6080);
    atexit(dtor_141795e00);
}
