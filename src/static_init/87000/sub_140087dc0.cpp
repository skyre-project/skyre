// name: RegisterStaticINIPrefSetting  // src: GUESS (confidence: medium) (sets TLS alloc tag, calls GetSingleton->Registerglobal, atexit dtor; static initializer)
#include "types/SettingInit.h"
extern "C" char DAT_1420b3140[];
extern "C" void dtor_14178d6f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087dc0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420b3140);
    atexit(dtor_14178d6f0);
}
