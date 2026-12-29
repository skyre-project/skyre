// name: Setting_bDebugMultithreaded_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1898 is the setting "bDebugMultithreaded:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1898[];
extern "C" void Setting_bDebugMultithreaded_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea930() throw(...) {
    AddSetting<IniSettings>(bDebugMultithreaded_HAVOK_Setting);
    crt_atexit(Setting_bDebugMultithreaded_HAVOK_AtExit);
}
