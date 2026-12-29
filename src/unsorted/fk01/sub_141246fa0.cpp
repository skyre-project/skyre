// name: TargetObj::TargetObj  // src: GUESS (confidence: medium) (placement-new copy-constructs TargetObj from a2 into a1, so it is the copy-ctor entry point)
// Copy constructor for a struct with 6 dwords and a BSTSmallArray<12-byte elem, 120-byte inline storage>.
#include <stdint.h>
#include <new>

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_141ac7468[];

namespace {
struct IAllocatorFunctor;
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" void BSTArrayBase_dtor_e0ca0(void* p) noexcept;  // 140ce0ca0

namespace {

struct IAllocatorFunctor {
    void* vtbl;
};

struct AllocatorFunctor : IAllocatorFunctor {
    void* alloc;
    __forceinline AllocatorFunctor(void* a) {
        vtbl = vtbl_141ac7468;
        alloc = a;
    }
    __forceinline ~AllocatorFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct Elem12 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

struct SmallArray120 {
    unsigned int cap;
    unsigned int pad04;
    union {
        Elem12* heap;
        char inlineBuf[120];
    } data;
    unsigned int size;
    unsigned int pad84;

    __forceinline Elem12* dataPtr() {
        if ((int)cap < 0)
            return (Elem12*)data.inlineBuf;
        return data.heap;
    }
    __forceinline const Elem12* dataPtr() const {
        if ((int)cap < 0)
            return (const Elem12*)data.inlineBuf;
        return data.heap;
    }

    __forceinline SmallArray120(const SmallArray120& rhs) {
        cap = 0x80000000u;
        BSTArrayBase_ctor(&size);
        {
            AllocatorFunctor fn(this);
            BSTArrayBase_InitialReserve(&size, &fn, rhs.size, 0xCu);
        }
        unsigned int count = rhs.size;
        if (count) {
            const Elem12* cur = rhs.dataPtr();
            const Elem12* end = cur + count;
            for (; cur != end; ++cur) {
                unsigned int idx;
                {
                    AllocatorFunctor fn(this);
                    idx = BSTArrayBase_AddUninitialized(&size, &fn, cap & 0x7FFFFFFFu, 0xCu);
                }
                if (idx != 0xFFFFFFFFu) {
                    Elem12* dst = dataPtr();
                    dst[idx] = *cur;
                }
            }
        }
    }

    __forceinline ~SmallArray120() {
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct TargetObj {
    unsigned int f0;
    unsigned int f1;
    unsigned int f2;
    unsigned int f3;
    unsigned int f4;
    unsigned int f5;
    SmallArray120 arr;

    __forceinline TargetObj(const TargetObj& rhs)
        : f0(rhs.f0), f1(rhs.f1), f2(rhs.f2), f3(rhs.f3), f4(rhs.f4), f5(rhs.f5), arr(rhs.arr) {}
};

}  // namespace

extern "C" TargetObj* sub_141246fa0(TargetObj* dest /* src: GUESS (high) */, const TargetObj* src /* src: GUESS (high) */) {
    __assume(dest != nullptr);
    return new (dest) TargetObj(*src);
}
