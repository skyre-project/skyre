// name: Setting_fMagickaReturnBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab058 is the setting "fMagickaReturnBase")
#include "types/SettingInit.h"
extern "C" char desc_1420ab058[];
extern "C" void dtor_1417792f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068200() throw(...) {
    AddSetting<GameSettings>(desc_1420ab058);
    atexit(dtor_1417792f0);
}
