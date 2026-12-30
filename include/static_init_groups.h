// Shared body for the static-initializer thunk template (see staticinit_a.cpp / staticinit_b.cpp).
// Shape: TLS tag scope (+0x768 := 0x66), fetch a registry singleton via a per-group getter,
// singleton->vfunc[1](this, &obj_vftable), then atexit(dtor thunk).  Siblings differ only in
// getter / vftable address / atexit target.  Build with -EHs (RAII guard => the -2 EH frame).
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };

// Thread-local tag (secrel offset 0x768 in the retail TLS block).  selectany: any TU may define it.
extern "C" __declspec(thread) int tls_memContext;

struct TagScope {
    int saved;
    TagScope() : saved(tls_memContext) { tls_memContext = 0x66; }
    ~TagScope() { tls_memContext = saved; }
};

#define STATIC_INIT(VA, GETTER, VTBL, DTOR, VARIANT)                  \
    extern "C" Registry* GETTER();                                    \
    extern "C" const char VTBL[]; extern "C" void DTOR();             \
    extern "C" void sub_##VA() {                                      \
        { TagScope g; GETTER()->Register(VTBL); }                     \
        atexit(DTOR);                                                 \
    }
