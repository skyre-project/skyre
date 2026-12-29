// name: Setting_fFootRaisedGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d50 is the setting "fFootRaisedGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d50[];
extern "C" void Setting_fFootRaisedGain_FootIK_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebf20() throw(...) {
    AddSetting<IniSettings>(fFootRaisedGain_FootIK_Setting);
    crt_atexit(Setting_fFootRaisedGain_FootIK_AtExit);
}
