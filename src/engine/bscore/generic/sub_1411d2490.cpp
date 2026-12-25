// name: `anonymous namespace'::CheckEndReachedFunctorMapper::CheckEndReachedFunctorMapper  // src: FO4_PDB (??0CheckEndReachedFunctorMapper@?A0x1da1c572@@QEAA@PEBUICheckEndReachedFunctor@@00@Z, matched within its source file (tools: small pool), confidence: medium: score 18.4, gap 18.4)
// sub_1411d2490: CheckEndReachedFunctorMapper ctor reserving and pushing 3 pointers into a BSScrapArray member
#include "types/_A0xaf90dab6__CheckEndReachedFunctorMapper.h"
#include "types/CheckStoppedMovingFunctor.h"
#include "types/CheckGoalReachedFunctor.h"
#include "types/CheckParameterReachedFunctor.h"
#include <stdint.h>
#include <new>

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void ICheckEndReachedFunctorMapper_dtor(void* p);  // 1412456c0

extern "C" void* vtbl_141abe4b0[];
extern "C" void* vtbl_1417efb40[];

namespace {

struct ScrapFunctor {
    void** vftable;
    void* allocator;
    __forceinline ScrapFunctor(void* a) : vftable(vtbl_1417efb40), allocator(a) {}
    __forceinline ~ScrapFunctor() {}
};

struct ScrapArray {
    void* unk00;
    uint64_t* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;

    __forceinline ScrapArray() : unk00(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ScrapArray() {
        ICheckEndReachedFunctorMapper_dtor(this);
    }
    __forceinline void reserve(uint32_t n) {
        ScrapFunctor fn(this);
        BSTArrayBase_InitialReserve(&size, &fn, n, 8u);
    }
    __forceinline void push_back(uint64_t val) {
        ScrapFunctor fn(this);
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &fn, capacity, 8u);
        if (idx != 0xFFFFFFFFu) {
            data[idx] = val;
        }
    }
};

struct Mapper {
    void** vftable;
    ScrapArray arr;

    __forceinline Mapper(uint64_t first /* src: GUESS (low) */, uint64_t second /* src: GUESS (low) */, uint64_t third /* src: GUESS (low) */) : vftable(vtbl_141abe4b0), arr() {
        arr.reserve(3u);
        arr.push_back(first);
        arr.push_back(second);
        arr.push_back(third);
    }
};

}  // namespace

extern "C" void* sub_1411d2490(_A0xaf90dab6__CheckEndReachedFunctorMapper* self /* src: GUESS (medium) */, CheckParameterReachedFunctor* paramReachedFunctor /* src: GUESS (medium) */, CheckGoalReachedFunctor* goalReachedFunctor /* src: GUESS (medium) */, CheckStoppedMovingFunctor* stoppedMovingFunctor /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new ((void*)self) Mapper((uint64_t)paramReachedFunctor, (uint64_t)goalReachedFunctor, (uint64_t)stoppedMovingFunctor);
}
