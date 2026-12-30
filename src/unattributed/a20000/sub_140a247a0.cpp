// name: Papyrus_Game_FindRandomActor  // src: EXE (Papyrus native registration "Game"."FindRandomActor")
// Papyrus native helper: FindRandomReferenceOfAnyTypeInList
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct ProcessLists;

// Opaque_140a247a0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a247a0_found;

// Opaque_140a247a0_stackId: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a247a0_stackId;

// Opaque_140a247a0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a247a0_unused3;

struct ScrapArray {
    void* allocator;
    void* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

extern "C" __int64 sub_140787ea0(void* a1, void* a2, float a3, char* container, char a5);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640

extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned int DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct RefScrapArrayGuard {
    ScrapArray arr;
    __forceinline RefScrapArrayGuard() {
        arr.allocator = 0;
        arr.data = 0;
        arr.capacity = 0;
        arr.pad14 = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~RefScrapArrayGuard() {
        char** entry = (char**)arr.data;  // src: GUESS (medium) walks the collected ref pointers
        unsigned int remaining = arr.size;  // src: GUESS (medium) element count
        if (entry) {
            if (remaining) {
                do {
                    char* ref = *entry;  // src: GUESS (medium) current collected reference
                    if (ref) {
                        // release the ref's refcount block at +0x20; free via vtable slot 1 when last
                        char* refCount = ref + 0x20;  // src: GUESS (medium) refcount holder
                        if (((_InterlockedExchangeAdd((volatile long*)(refCount + 8), -1) - 1) & 0x3FF) == 0) {
                            ((NiRefObject*)refCount)->DeleteThis();
                        }
                    }
                    ++entry;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(&arr);  // BSScrapArray::Clear
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};
}  // namespace

extern "C" void* sub_140a247a0(
    BSScript__Internal__VirtualMachine* self /* src: GUESS (low) unused by body */,
    Opaque_140a247a0_stackId* stackId /* src: GUESS (low) unused by body */,
    Opaque_140a247a0_unused3* unused3 /* src: GUESS (low) unused by body */,
    float posX /* src: GUESS (high) copied into pos[0] */,
    float posY /* src: GUESS (high) copied into pos[1] */,
    float posZ /* src: GUESS (high) copied into pos[2] */,
    float radius /* src: GUESS (medium) passed as search radius */) {
    Opaque_140a247a0_found* found = 0;  // src: GUESS (high) returned to caller
    RefScrapArrayGuard arrGuard;
    float pos[3];  // src: GUESS (high) search origin
    pos[0] = posX;
    pos[1] = posY;
    pos[2] = posZ;
    sub_140787ea0(ProcessLists_pInstance, pos, radius, (char*)&arrGuard.arr, 0);
    unsigned int count = arrGuard.arr.size;  // src: GUESS (high) number of collected refs
    if (count) {
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        unsigned int idx = BSRandom_UnsignedInt(g_MersenneTwister, count);  // RNG::NextUInt; src: GUESS (high) random index in [0, count)
        found = (Opaque_140a247a0_found*)((void**)arrGuard.arr.data)[idx];
    }
    return found;  // src: GUESS (low)
}
