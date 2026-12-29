// name: Setting_bSparklesOnly_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8890 is the setting "bSparklesOnly:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8890[];
extern "C" void Setting_bSparklesOnly_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140105460() throw(...) {
    AddSetting<IniSettings>(bSparklesOnly_Display_Setting);
    crt_atexit(Setting_bSparklesOnly_Display_AtExit);
}
