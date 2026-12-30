// name: SplitToNumbers  // src: GUESS (confidence: medium) (Splits Source by delimiter into tokens, atoi()s each into the int array at a2, then frees the token array)
// locals: src: GUESS (confidence: medium) (named from their use)
// Splits Source by delimiter into tokens, atoi()s each into the int array at a2, then frees the token array.
#include "global_names.h"  // global names

namespace {
// Struct_141285a60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285a60_a2 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141285a60_a2) == 0x18, "Struct_141285a60_a2 layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" void SplitStringIntoArray(char* src, char* delim, void* out, int flags);  // 140a70300
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct Toks {
    void* d[2];
    Toks() { BSTArrayHeapAllocator_ctor((char*)d); }
    ~Toks() { ((void (*)(void*))BSTArrayHeapAllocator_dtor)(d); }
};
struct Cnt {
    unsigned n;
    Cnt() { BSTArrayBase_ctor((char*)&n); }
    ~Cnt() { ((void (*)(unsigned*))BSTArrayBase_dtor_e0ca0)(&n); }
};
}

// ONE heap BSTArray (retail rsp+0x38): allocator {data, capacity} +0, size +0x10 (rsp+0x48, passed to 0970);
// sub_140a70300 fills the whole array through &v12 -- with the size in a separate local the count it wrote was lost
struct TokArr {
    Toks t;
    Cnt c;
};
static_assert(sizeof(TokArr) == 0x18, "BSTArray");

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141285a60(char* Source, Struct_141285a60_a2* object /* src: GUESS (low) */) {
    TokArr tarr;
    Toks& toks = tarr.t;
    Cnt& count = tarr.c;
    unsigned index;
    unsigned i;
    SplitStringIntoArray(Source, str_Dot, toks.d, 0);
    if (object->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)object);
        object->count = 0;
    }
    index = 0;
    for (i = count.n; index < count.n; i = count.n) {
        char* numberText = str_Empty_19;
        char* base = (char*)toks.d[0];
        if (*(void**)(base + 0x10 * index))
            numberText = *(char**)(base + 0x10 * index);
        int number = atoi(numberText);
        void* allocatorPair[2];
        allocatorPair[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocatorPair[1] = object;
        unsigned slotIndex = BSTArrayBase_AddUninitialized(&object->count, (IAllocatorFunctor*)allocatorPair, object->capacity, 4);
        allocatorPair[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        *(int*)((char*)object->entries + 4 * slotIndex) = number;
        ++index;
    }
    void** cursor = (void**)toks.d[0];
    if (toks.d[0]) {
        for (unsigned j = 0; j < i; ++j) {
            FreeBlockAndNull(cursor);
            cursor += 2;
        }
        BSTArrayHeapAllocator_Deallocate(toks.d);
        count.n = 0;
    }
}
