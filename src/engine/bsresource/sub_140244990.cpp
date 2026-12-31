// name: BSFixedPool::BSFixedPool  // src: GUESS (confidence: low) (constructs 64 16-byte elements, builds a 64-entry free-pointer table, sets free count to 64)
// sub_140244990 -- in-place ctor of a fixed 64-slot pool: eh-vector-constructs 0x40 elements of
// 0x10 bytes at +0x000, then a free-pointer table at +0x400 (slot i -> &elem[i]) and the
// free count (0x40) at +0x600.

namespace {
struct PoolElement {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(PoolElement) == 0x10, "PoolElement layout");

// The pool: all the elements, then the table of the free ones.
struct FixedObjectPool64 {
    PoolElement  elements[64];   // 000  src: GUESS (medium)
    PoolElement* freeSlots[64];  // 400  src: GUESS (medium)
    unsigned int freeCount;      // 600  src: GUESS (medium)
};
static_assert(sizeof(FixedObjectPool64) == 0x608, "FixedObjectPool64 layout");
}
extern "C" void EHVectorConstructorIterator(void* base, unsigned long long size, unsigned long long count,
                                            void (*ctor)(void*), void (*dtor)(void*));  // eh vector ctor iterator
extern "C" void sub_140244d40(void*);  // element ctor
extern "C" void EmptyFunction_45480(void*);  // 140245480: element dtor

// The free table starts with the address of every element, so all 64 slots are free.
extern "C" char* sub_140244990(char* self) {
    FixedObjectPool64* pool = (FixedObjectPool64*)self;
    EHVectorConstructorIterator(pool->elements, 0x10, 0x40, sub_140244d40, EmptyFunction_45480);
    pool->freeCount = 0x40;
    for (int i = 0; i < 64; i++)
        pool->freeSlots[i] = &pool->elements[i];
    return self;
}
