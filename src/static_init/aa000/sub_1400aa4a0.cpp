#include "types/SettingInit.h"
#include "global_names.h"
#include "mem_context.h"
extern "C" extern const float DAT_1420b8400;
extern "C" extern float DAT_1420b8418;
extern "C" char fGamepadHeadingSensitivity_Controls_Setting[];
extern "C" void dtor_14179e9f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400aa4a0() throw(...) {
    fGamepadHeadingSensitivity_Controls = fGamepadHeadingSensitivityDefault_Controls;
    AddSetting<IniPrefSettings>(fGamepadHeadingSensitivity_Controls_Setting);
    atexit(dtor_14179e9f0);
}
