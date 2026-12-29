// name: Setting_iNumSplits_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9048 is the setting "iNumSplits:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9048[];
extern "C" void dtor_1417c6610();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140108cb0() throw(...) {
    AddSetting<IniPrefSettings>(iNumSplits_Display_Setting);
    crt_atexit(dtor_1417c6610);
}
