// name: Setting_fRatioDecreasePerSeconds_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0478 is the setting "fRatioDecreasePerSeconds:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0478[];
extern "C" void dtor_1417b3340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ea170() throw(...) {
    AddSetting<IniSettings>(fRatioDecreasePerSeconds_Display_Setting);
    atexit(dtor_1417b3340);
}
