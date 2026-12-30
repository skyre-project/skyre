// 25 compiler-generated static-initializer thunks (0x140039110 .. 0x140039d10, stride 0x80).
// Shape: TLS tag scope (+0x768 := 0x66), fetch registry singleton, singleton->vfunc[1](this, &obj_vftable),
// then atexit(dtor thunk).  Siblings differ only in the vftable address and the atexit target.
#include <intrin.h>
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };
extern "C" Registry* sub_1401499e0();

// Thread-local tag (secrel offset 0x768 in the retail TLS block).
extern "C" __declspec(thread) int tls_memContext;  // selectany: any TU may define it; shell link stays closed

struct TagScope {
    int saved;
    TagScope() : saved(tls_memContext) { tls_memContext = 0x66; }
    ~TagScope() { tls_memContext = saved; }
};

#define STATIC_INIT(VA, VTBL, DTOR)                                   \
    extern "C" const char VTBL[]; extern "C" void DTOR();             \
    extern "C" void sub_##VA() {                                      \
        { TagScope g; sub_1401499e0()->Register(VTBL); }              \
        atexit(DTOR);                                                 \
    }

#include "register_settings_1.inc"
