// name: Setting_fKnockdownDamageBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7230 is the setting "fKnockdownDamageBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7230[];
extern "C" void dtor_1417680e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d560() throw(...) {
    AddSetting<GameSettings>(desc_1420a7230);
    atexit(dtor_1417680e0);
}
