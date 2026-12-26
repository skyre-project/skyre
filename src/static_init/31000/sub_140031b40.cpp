// name: Setting_fWaterKnockdownSizeSmall_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f120 is the setting "fWaterKnockdownSizeSmall")
#include "types/SettingInit.h"
extern "C" char desc_14209f120[];
extern "C" void dtor_141756980();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031b40() throw(...) {
    AddSetting<GameSettings>(desc_14209f120);
    atexit(dtor_141756980);
}
