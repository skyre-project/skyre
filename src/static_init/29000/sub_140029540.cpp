// name: Setting_fBleedoutRecover_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1388 is the setting "fBleedoutRecover")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1388[];
extern "C" void dtor_1417515c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029540() throw(...) {
    AddSetting<GameSettings>(DAT_1420a1388);
    crt_atexit(dtor_1417515c0);
}
