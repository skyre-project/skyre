// name: Setting_fClosetoPlayerDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0710 is the setting "fClosetoPlayerDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0710[];
extern "C" void dtor_141751980();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029b40() throw(...) {
    AddSetting<GameSettings>(DAT_1420a0710);
    crt_atexit(dtor_141751980);
}
