// name: Setting_sHkxDBNameContextPrefix_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5a38 is the setting "sHkxDBNameContextPrefix:Animation")
// Registry static-init thunk: TLS tag save/set 0x66, register via vfunc, restore, atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b06b0(void);
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420c5a38[];

namespace {
struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400ddd00() {
    int* tag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
    {
        TagScope s(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420c5a38);
    }
    return crt_atexit(dtor_1417b06b0);
}
