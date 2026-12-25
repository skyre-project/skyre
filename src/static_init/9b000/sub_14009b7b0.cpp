// name: Setting_bCheckRuntimeCollisions_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ff0 is the setting "bCheckRuntimeCollisions:Archive")
// sub_14009b7b0: registry static-init thunk; sets TLS tag 0x66, registers desc_1420b5ff0, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794d90(void);
extern "C" char desc_1420b5ff0[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b7b0() {
    unsigned* tag = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(desc_1420b5ff0);
    }
    return crt_atexit(dtor_141794d90);
}
