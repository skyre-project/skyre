// name: BSPlatform::ContentSearch_CallNext  // src: GUESS (confidence: low) (dispatches a functor call (a1+0x40) on the a2 flag or forwards through a1's vtable)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141337a90: dispatches a functor call (a1+0x40) on the a2 flag or forwards through a1's vtable.
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void* std_Func_impl_no_alloc_New_346c0(char* other);  // 1413346c0
extern "C" void std_Xbad_function_call();  // 1415a6bb3

#include <stddef.h>

namespace {
// Struct_141337a90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141337a90_a1 {
    char* provider;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x38];
    void* callback;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141337a90_a1) == 0x48, "Struct_141337a90_a1 layout");
}

namespace {
// Struct_141337a90_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141337a90_a4 {
    unsigned char _pad_0[0x10];
    int itemCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141337a90_a4) == 0x14, "Struct_141337a90_a4 layout");
}

namespace {
// BSTArray (heap allocator) as retail lays it out (rbp-0x69 data, -0x61 capacity, -0x59 size): ONE object -- the
// functor fills it through the head (r9), size at +0x10
struct HoldGuard {
    void* h[2];
    unsigned size;
    unsigned pad;
    ~HoldGuard() { BSTArrayHeapAllocator_dtor(h); }
};
static_assert(offsetof(HoldGuard, size) == 0x10, "BSTArray size at +0x10");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141337a90(Struct_141337a90_a1* self /* src: GUESS (medium) */, int forceFlag /* src: GUESS (medium) */, char* argRef /* src: GUESS (medium) */, Struct_141337a90_a4* query /* src: GUESS (medium) */) {
    if (forceFlag || !query->itemCount) {
        if (self->callback) {
            HoldGuard g;
            unsigned int& size = g.size;
            char* savedResults;
            int saved;
            BSTArrayHeapAllocator_ctor((char*)g.h);
            BSTArrayBase_ctor((char*)&size);
            savedResults = argRef;
            saved = forceFlag;
            void* unk40 = self->callback;
            if (!unk40) {
                std_Xbad_function_call();
                return;
            }
            (*(void (**)(void*, int*, char**, void**))(*(char**)unk40 + 0x10))(unk40, &saved, &savedResults, g.h);
            char* cursor = (char*)g.h[0];
            if (g.h[0]) {
                if (size) {
                    unsigned int remaining = size;
                    do {
                        (*(void (**)(void*, int))(*(char**)cursor))(cursor, 0);
                        cursor += 0x2a8;
                        --remaining;
                    } while (remaining);
                }
                BSTArrayHeapAllocator_Deallocate(g.h);
                size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&g.size);
        }
    } else {
        char copy[56];
        // splitlocal_fix: retail stack record rsp+0x50..0x98 {v17 +0x0, resultRef +0x38} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v17[0x0 + 0x50];
        using slf_v17_t0 = char[56];
        slf_v17_t0& buffer = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
        static_assert(sizeof(slf_v17_t0) <= 0x38, "splitlocal_fix: v17 overruns its retail slot");
        using slf_v17_t1 = char*;
        slf_v17_t1& resultRef = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x38);
        static_assert(sizeof(slf_v17_t1) <= 0x10, "splitlocal_fix: resultRef overruns its retail slot");
        resultRef = nullptr;
        char* unk40 = (char*)self->callback;
        if (unk40)
            resultRef = (*(char* (**)(void*, char*))(*(char**)unk40))(unk40, buffer);
        std_Func_impl_no_alloc_New_346c0(buffer);
        if (resultRef) {
            bool b = resultRef != buffer;
            (*(void (**)(void*, bool))(*(char**)resultRef + 0x20))(resultRef, b);
            resultRef = nullptr;
        }
        (*(void (**)(void*, void*, void*))(*(char**)(self->provider) + 0x78))(self->provider, query, copy);
    }
}
