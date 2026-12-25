// name: Setting_bUseTangentSmoothing_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d42a0 is the setting "bUseTangentSmoothing:Pathfinding")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400f2770: registry static-init thunk; sets TLS tag 0x66, registers a factory via vfunc +8, restores tag, atexit(dtor).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b68e0(void);
extern "C" char desc_1420d42a0[];
extern "C" unsigned int DAT_14369a278;

namespace {
__forceinline unsigned* tagSlot() {
    return (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
}
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() : p(tagSlot()), old(*p) { *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f2770() {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(desc_1420d42a0);
    }
    return crt_atexit(dtor_1417b68e0);
}
