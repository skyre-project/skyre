// name: GFxMovieDefImpl::CreateMemoryContext  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared GFxMovieDef::MemoryContext * GFxMovieDefImpl::CreateMemoryContext(char const *,GFxMovieDef::MemoryParams const &,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieDefImpl.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
// sub_140d7eca0: builds and initializes a 0x60-byte refcounted object from descriptor a3 via the global factory.
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7eca0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7eca0_a3 {
    int heapFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned long long heapLimit;           // 28  src: GUESS (medium)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned int limitMultiplier;                 // 40  src: GUESS (medium)
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140d7eca0_a3) == 0x50, "Struct_140d7eca0_a3 layout");
}

namespace {
// Struct_140d7eca0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7eca0_q {
    unsigned char _pad_0[0x28];
    long long heapLimit;                    // 28  src: GUESS (medium)
    long long heapId;                    // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7eca0_q) == 0x38, "Struct_140d7eca0_q layout");
}

namespace {
// Struct_140d7eca0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7eca0_v9 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* pheap;                        // 10  src: GUESS (low)
    void* refCountCollector;                        // 18  src: GUESS (low)
    void* stringManager;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    void* limitHandler;                        // 30  src: GUESS (medium)
    void* owner;                        // 38  src: GUESS (medium)
    void* userLevelLimit;                        // 40  src: GUESS (medium)
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned int limitMultiplier;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140d7eca0_v9) == 0x60, "Struct_140d7eca0_v9 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2e140[];
extern "C" char DAT_141a2e128[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* GASStringManager_ctor(void* a, void* b);  // 140d08b30
extern "C" void* GASRefCountCollector_ctor(void* a);  // 140d1c430
extern "C" void sub_140cf9000(char* a, unsigned long long b);
extern "C" void GRefCountCollector_323_SetParams(void* a, unsigned b, unsigned c);  // 140d2e480
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250

extern "C" char* sub_140d7eca0(GFxMovieDefImpl* self, const char* heapName, Struct_140d7eca0_a3* memParams, unsigned char debugHeap) {
    __m128i t[4];
    t[0] = _mm_loadu_si128((__m128i*)memParams);
    t[1] = _mm_loadu_si128((__m128i*)&memParams->unk10);
    t[2] = _mm_loadu_si128((__m128i*)&memParams->unk20);
    t[3] = _mm_loadu_si128((__m128i*)&memParams->unk30);
    Struct_140d7eca0_q* q = (Struct_140d7eca0_q*)t;
    q->heapId = 3;
    q->heapLimit = 0x20000;
    ((unsigned*)t)[0] = ((unsigned)debugHeap << 12) | 3u | (unsigned)memParams->heapFlags;

    void** pheap = (void**)GMemory_pGlobalHeap->vtbl->CreateHeap(GMemory_pGlobalHeap, heapName, t);
    Struct_140d7eca0_v9* unk38 = (Struct_140d7eca0_v9*)(*(void* (**)(void*, unsigned, void*))((char*)*pheap + 0x50))(pheap, 0x60, 0);
    Struct_140d7eca0_v9* result = unk38;
    char* stringManager = 0;
    char* refCountCollector;
    if (unk38) {
        unk38->vtbl = GRefCountImplCore_vftable;
        unk38->vtbl = DAT_141a2e140;
        unk38->refCount = 1;
        unk38->refCountCollector = 0;
        unk38->stringManager = 0;
        unk38->unk28 = 0;
        unk38->limitHandler = DAT_141a2e128;
        unk38->userLevelLimit = 0;
        unk38->unk48 = 0;
        unk38->unk50 = 0;
        unk38->limitMultiplier = 0x3E800000;
        unk38->owner = unk38;
    } else {
        result = 0;
    }
    result->pheap = pheap;

    char* collectorMemory = (char*)(*(void* (**)(void*, unsigned, unsigned))((char*)*pheap + 0x50))(pheap, 0x90, 0);
    if (collectorMemory)
        refCountCollector = (char*)GASRefCountCollector_ctor(collectorMemory);
    else
        refCountCollector = 0;

    char* unk18 = (char*)result->refCountCollector;
    if (unk18)
        RefCountImpl_Release(unk18);
    result->refCountCollector = refCountCollector;
    GRefCountCollector_323_SetParams(refCountCollector, memParams->unk48, memParams->unk44);

    char* managerMemory = (char*)(*(void* (**)(void*, unsigned, void*))((char*)*pheap + 0x50))(pheap, 0x58, 0);
    if (managerMemory)
        stringManager = (char*)GASStringManager_ctor(managerMemory, pheap);

    char* unk20 = (char*)result->stringManager;
    if (unk20)
        RefCountImpl_Release(unk20);
    result->stringManager = stringManager;
    *(unsigned long long*)&result->userLevelLimit = memParams->heapLimit;
    result->limitMultiplier = memParams->limitMultiplier;
    (*(void (**)(void*, void*))((char*)*pheap + 0x28))(pheap, &result->limitHandler);
    sub_140cf9000((char*)pheap, (unsigned long long)result);
    return (char*)result;
}
