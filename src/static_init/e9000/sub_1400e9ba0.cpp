// name: Setting_bSynchronizeDynamicWidthAndHeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d04d8 is the setting "bSynchronizeDynamicWidthAndHeight:Display")
// Registry static-init thunk: TLS-tagged vtable registration, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b2f80(void);
extern "C" char DAT_1420d04d8[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    __forceinline TagScope(int* slot, int v) : p(slot), old(*slot) { *slot = v; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e9ba0(void) {
    {
        unsigned int idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        int* slot = (int*)(*(char**)(tls + (unsigned long long)idx * 8) + 0x768);
        TagScope g(slot, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d04d8);
    }
    return crt_atexit(dtor_1417b2f80);
}
