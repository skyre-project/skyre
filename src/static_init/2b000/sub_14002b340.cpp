// name: Setting_fFavorCostActivator_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f558 is the setting "fFavorCostActivator")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f558[];
extern "C" void dtor_141752880();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b340() throw(...) {
    AddSetting<GameSettings>(fFavorCostActivator_Setting);
    crt_atexit(dtor_141752880);
}
