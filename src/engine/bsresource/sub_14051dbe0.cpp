// name: BSFixedObjectPool::BSFixedObjectPool  // src: GUESS (confidence: low) (in-place ctor building 64 eh-constructed 0x10 elements plus a 64-slot free-pointer table and free co)
// sub_14051dbe0 -- in-place ctor of a fixed 64-slot pool: eh-vector-constructs 0x40 elements of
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
extern "C" void EHVectorConstructorIterator(void* base, unsigned long long size, unsigned long long count,  // src: GUESS (medium) eh vector ctor args
                                            void (*ctor)(void*), void (*dtor)(void*));  // eh vector ctor iterator  // src: GUESS (medium) element ctor/dtor
extern "C" void InitElementUninitPattern(void*);  // 14051df90: element ctor
extern "C" void EmptyFunction_1e680(void*);  // 14051e680: element dtor

// Free table is pre-filled with every element's address so all 64 slots start free.

extern "C" char* sub_14051dbe0(char* self) {
    FixedObjectPool64* pool = (FixedObjectPool64*)self;
    EHVectorConstructorIterator(pool->elements, 0x10, 0x40, InitElementUninitPattern, EmptyFunction_1e680);
    pool->freeCount = 0x40;
    for (int i = 0; i < 64; i++)
        pool->freeSlots[i] = &pool->elements[i];
    return self;
}
