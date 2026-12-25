// name: Setting_sMouseDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ce590 is the setting "sMouseDefinitionFile")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400e47e0: TLS-tagged static-init thunk; registers a vtable call, restores tag, atexit(dtor).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b1760(void);
extern "C" char DAT_1420ce590[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e47e0() {
    unsigned int idx = g_tls_index;
    unsigned int* slot = (unsigned int*)((char*)((char**)__readgsqword(0x58))[idx] + 0x768);
    {
        TagScope g(slot, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420ce590);
    }
    return crt_atexit(dtor_1417b1760);
}
