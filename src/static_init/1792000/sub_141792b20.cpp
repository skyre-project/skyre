// name: ReleaseGlobalObjectTable  // src: GUESS (confidence: medium) (loops over global table entries, calls virtual +0x20 on each, nulls slots, resets count, then finali)
// sub_141792b20: tear down global object table at 0x143211b98 (release entries, reset count, finalize)
#include "public_slots.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141792b20_DAT_143211b98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141792b20_DAT_143211b98 {
    unsigned char _pad_0[0x38];
    unsigned char target[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141792b20_DAT_143211b98) == 0x40, "Struct_141792b20_DAT_143211b98 layout");
}

extern "C" void* DAT_143211b98;
extern "C" unsigned int DAT_143211ba8;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141792b20(void) {
    try {
        if (g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator) {
            if (g_DeferredCallbackRegistry_Flush_BSTArrayBase) {
                unsigned int n = g_DeferredCallbackRegistry_Flush_BSTArrayBase;
                char* s = (char*)((Struct_141792b20_DAT_143211b98*)g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator)->target;
                do {
                    void* o = *(void**)s;
                    if (o) {
                        bool f = o != (void*)(s - 0x38);
                        ((void (*)(void *, bool))(*(StdFunctionImpl_vtbl**)o)->DeleteThis)(o, f);  // class: GUESS (confidence: medium) (read, not recorded)
                        *(void**)s = 0;
                    }
                    s += 0x40;
                } while (--n);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator);
            g_DeferredCallbackRegistry_Flush_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_DeferredCallbackRegistry_Flush_BSTArrayBase);
        BSTArrayHeapAllocator_dtor(&g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
