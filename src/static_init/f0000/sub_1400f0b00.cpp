// name: Setting_iIntroSequencePriority_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3c98 is the setting "iIntroSequencePriority:General")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400f0b00: set TLS tag 0x66 around a vtable call on sub_14019d780(), restore, then atexit(dtor_1417b5ab0).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b5ab0(void);
extern "C" char DAT_1420d3c98[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f0b00() {
    unsigned idx = g_tls_index;
    char* tls = (char*)__readgsqword(0x58);
    unsigned* tag = (unsigned*)(*(char**)(tls + (size_t)idx * 8) + 0x768);
    {
        TagScope g(tag, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d3c98);
    }
    return crt_atexit(dtor_1417b5ab0);
}
