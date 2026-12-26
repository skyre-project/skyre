// name: Setting_sRSMJawHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adfe0 is the setting "sRSMJawHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMJawHeight[];
extern "C" void dtor_1417854b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400796d0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMJawHeight);
    atexit(dtor_1417854b0);
}
