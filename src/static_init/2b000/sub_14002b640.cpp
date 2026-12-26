// name: Setting_fFavorCostStealContainerCrime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f588 is the setting "fFavorCostStealContainerCrime")
#include "types/SettingInit.h"
extern "C" char DAT_14209f588[];
extern "C" void dtor_141752a60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b640() throw(...) {
    AddSetting<GameSettings>(DAT_14209f588);
    crt_atexit(dtor_141752a60);
}
