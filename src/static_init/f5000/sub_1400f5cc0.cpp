// name: Setting_iDefaultRetryCount_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4c40 is the setting "iDefaultRetryCount:Pathfinding")
// sub_1400f5cc0: registry static-init thunk; sets TLS tag 0x66, registers vcall on getter result, restores tag, atexit(sub_1417b7ba0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iDefaultRetryCount_Pathfinding_AtExit(void);  // 1417b7ba0
extern "C" char DAT_1420d4c40[];
extern "C" int DAT_14369a278;

namespace {
__forceinline int* TagSlot() {
    unsigned idx = (unsigned)g_tls_index;
    char** tls = (char**)__readgsqword(0x58);
    return (int*)(tls[idx] + 0x768);
}

struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f5cc0() {
    {
        TagScope g(TagSlot());
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d4c40);
    }
    return crt_atexit(Setting_iDefaultRetryCount_Pathfinding_AtExit);
}
