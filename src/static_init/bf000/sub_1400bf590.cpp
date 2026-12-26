// name: StaticInit_RegisterTagScoped  // src: GUESS (confidence: low) (TLS tag scope set to 0x66, Register call on registry singleton, then atexit dtor; static-initializer)
#include "types/SettingInit.h"
extern "C" char DAT_1420bbdf8[];
extern "C" void dtor_1417aab10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf590() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbdf8);
    atexit(dtor_1417aab10);
}
