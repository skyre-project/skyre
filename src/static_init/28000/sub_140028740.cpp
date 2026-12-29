// name: Setting_fAIStayonScriptHeadtrack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1028 is the setting "fAIStayonScriptHeadtrack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1028[];
extern "C" void dtor_141750d00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028740() throw(...) {
    AddSetting<GameSettings>(fAIStayonScriptHeadtrack_Setting);
    crt_atexit(dtor_141750d00);
}
