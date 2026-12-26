// name: Setting_fAutoAimMaxDegrees3rdPerson_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5310 is the setting "fAutoAimMaxDegrees3rdPerson")
#include "types/SettingInit.h"
extern "C" char desc_1420a5310[];
extern "C" void dtor_1417624b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400441e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5310);
    atexit(dtor_1417624b0);
}
