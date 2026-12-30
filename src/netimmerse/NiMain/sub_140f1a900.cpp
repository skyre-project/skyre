// name: ShutdownGlobalContext  // src: GUESS (confidence: low) (deletes a critical section at +0x3080, destroys a 0x201-entry array, frees the 0x3100-byte global, t)
// Shutdown: tear down global context object (critical section, dtor array, free) and null the global.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f1a900_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1a900_ctx {
    unsigned char _pad_0[0x3080];
    unsigned char lock[0x8];  // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1a900_ctx) == 0x3088, "Struct_140f1a900_ctx layout");
}

extern "C" __declspec(dllimport) void DeleteCriticalSection(LPCRITICAL_SECTION);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_140f1aee0(void*);
extern "C" void* DAT_14331dbe8;

extern "C" void sub_140f1a900() {
    try {
        Struct_140f1a900_ctx* ctx = (Struct_140f1a900_ctx*)g_GetOrCreateSingletonPool_ptr;  // src: GUESS (medium) global context object
        if (ctx) {
            DeleteCriticalSection((LPCRITICAL_SECTION)&ctx->lock);
            CRT_EHVectorDestructorIterator(ctx, 0x18, 0x201, dtor_140f1aee0);
            operator_delete_sized(ctx, 0x3100);
        }
        g_GetOrCreateSingletonPool_ptr = 0;
    } catch (...) {
        throw;
    }
}
