// name: Setting_bStaticMenuBackground_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0358 is the setting "bStaticMenuBackground:Display")
// sub_1400e9b30: registry static-init thunk; TLS tag scope around registration call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d0358[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bStaticMenuBackground_Display_AtExit(void);  // 1417b2f30

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e9b30(void) {
    unsigned* tag = (unsigned*)((char*)*(char**)((char*)__readgsqword(0x58) + (uint64_t)g_tls_index * 8) + 0x768);
    {
        TagScope s(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d0358);
    }
    return crt_atexit(Setting_bStaticMenuBackground_Display_AtExit);
}
