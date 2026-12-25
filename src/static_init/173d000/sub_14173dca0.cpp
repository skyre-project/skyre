// name: BipedAnim_ReleaseSharedInstance  // src: GUESS (confidence: medium) (decrements refcount of global pointer, on last ref calls BipedAnim::Dtor then frees 0x2778 bytes)
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14219e560[];

// Refcounted global release: if last ref, run dtor helper and tail-call free(obj, 0x2778).
extern "C" unsigned long long sub_14173dca0() {
    char* obj = *(char**)g_GetThreadLocalFormCache_data;
    if (obj) {
        unsigned old = (unsigned)_InterlockedExchangeAdd((volatile long*)obj, -1);
        if (old == 1) {
            BipedAnim_dtor(obj);
            return ((unsigned long long (*)(char*, unsigned))operator_delete_sized)(obj, 0x2778u);
        }
        return (unsigned long long)old;
    }
    return 0;
}
