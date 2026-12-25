// name: Setting_bBlockMessageBoxes_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6248 is the setting "bBlockMessageBoxes:MESSAGES")
// Registry static-init thunk: TLS tag scope around registry getter + vcall, then atexit(dtor_141794c00).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794c00(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b6248[];

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009b580() {
    {
        unsigned* tag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b6248);
    }
    return crt_atexit(dtor_141794c00);
}
