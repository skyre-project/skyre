// name: Setting_iSnowSparklesColor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8998 is the setting "iSnowSparklesColor:Display")
// Registry static-init thunk: sets TLS word +0x768 to 0x66 around a vtable call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8998[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4de0(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140105f20() {
    {
        unsigned* p = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        TagScope g(p);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8998);
    }
    return crt_atexit(dtor_1417c4de0);
}
