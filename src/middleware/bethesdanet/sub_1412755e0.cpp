// name: BSPlatform::BSUserCollection::operator=  // src: GUESS (confidence: medium) (copies the base part and the counted member at +0xED0)
// Reconstructed sub_1412755e0 (SkyrimSE.exe 1.7.104.0)
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_1412755e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412755e0_a1 {
    unsigned char _pad_0[0x110];
    unsigned char mainRecord[0x10];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char records[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412755e0_a1) == 0x128, "Struct_1412755e0_a1 layout");
}

namespace {
// Struct_1412755e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412755e0_a2 {
    unsigned char _pad_0[0xED0];
    unsigned char mainRecord[0x5A8];        // ED0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* begin;                      // 1478  src: GUESS (medium)
    char* end;                      // 1480  src: GUESS (low)
    unsigned char _pad_1488[0x8];
    long long count;                  // 1490  src: GUESS (low)
    unsigned char inlineRecords[0x8];         // 1498  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412755e0_a2) == 0x14A0, "Struct_1412755e0_a2 layout");
}

namespace {
// Struct_1412755e0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412755e0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412755e0_arr) == 0x18, "Struct_1412755e0_arr layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct RefControlBlock {
    void (**vftable)(RefControlBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPair {
    void* ptr;
    RefControlBlock* ctrl;
};

struct StdVec {
    SharedPair* first;
    SharedPair* last;
    SharedPair* end;
};
}  // namespace

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_141279990(void* self, void* source);
extern "C" void** BSTSmartPointer_assign_MakeShared(void** dest, void* source);  // 1412ea760
extern "C" void* std_shared_ptr_assign_8eec0(void** dest, void** src);  // 14058eec0
extern "C" void ReallocInsertElem16(StdVec* vec, SharedPair* pos, SharedPair* val);  // 141265350
extern "C" void std_Sort_unchecked_79630(SharedPair* first, SharedPair* last, int64_t count, uint8_t pred);  // 141279630
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" __int64 std_Destroy_range_std_shared_ptr(__int64 a1, __int64 a2, void* a3);  // 1412652d0
extern "C" void operator_delete_sized(void* ptr, size_t size);  // 1415a743c

namespace {
struct VecGuard {
    StdVec v;
    __forceinline VecGuard() {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~VecGuard() {
        SharedPair* first = v.first;
        if (first) {
            std_Destroy_range_std_shared_ptr((__int64)first, (__int64)v.last, &v);
            size_t bytes = ((uintptr_t)v.end - (uintptr_t)first) & ~(size_t)0xF;
            void* raw = first;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = *((void**)first - 1);
                uintptr_t diff = (uintptr_t)first - (uintptr_t)raw - 8;
                if (diff > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, bytes);
        }
    }
};

struct TempPairGuard {
    SharedPair p;
    __forceinline ~TempPairGuard() {
        RefControlBlock* ctrl = p.ctrl;
        if (ctrl) {
            if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
                ctrl->vftable[0](ctrl);
                if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1) {
                    ctrl->vftable[1](ctrl);
                }
            }
        }
    }
};
}  // namespace

extern "C" void sub_1412755e0(Struct_1412755e0_a1* self /* src: GUESS (medium) */, Struct_1412755e0_a2* source /* src: GUESS (medium) */) {
    uint8_t dummy_pred = 0;  // HARMLESS: empty std::sort predicate passed by value (retail: uninit stack byte)
    sub_141279990(self, source);

    {
        SharedPair tmp1;
        void** r = BSTSmartPointer_assign_MakeShared((void**)&tmp1, &source->mainRecord);
        std_shared_ptr_assign_8eec0((void**)&self->mainRecord, r);
        RefControlBlock* ctrl = tmp1.ctrl;
        if (ctrl) {
            if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
                ctrl->vftable[0](ctrl);
                if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1) {
                    ctrl->vftable[1](ctrl);
                }
            }
        }
    }

    int64_t count = source->count;
    char* cur = source->begin;
    if (cur == source->end) {
        cur = (char*)&source->inlineRecords;
    }

    VecGuard vec;
    char* end_cur = cur + count * 0x5A8;
    SharedPair* last = vec.v.last;

    while (cur != end_cur) {
        {
            TempPairGuard tmp2;
            BSTSmartPointer_assign_MakeShared((void**)&tmp2.p, cur);
            SharedPair* it = vec.v.first;
            while (it != last) {
                void* obj = it->ptr;
                uint8_t eq = (*(uint8_t(__fastcall**)(void*, void*))(*(uintptr_t*)obj + 0x20))(obj, tmp2.p.ptr);
                if (eq) {
                    goto skip_insert;
                }
                it += 1;
            }
            if (vec.v.end != last) {
                last->ptr = nullptr;
                RefControlBlock** ctrl_dst = &last->ctrl;
                *ctrl_dst = nullptr;
                if (tmp2.p.ctrl) {
                    _InterlockedIncrement(&tmp2.p.ctrl->uses);
                    last = vec.v.last;
                }
                last->ptr = tmp2.p.ptr;
                *ctrl_dst = tmp2.p.ctrl;
                last += 1;
                vec.v.last = last;
            } else {
                ReallocInsertElem16(&vec.v, last, &tmp2.p);
                last = vec.v.last;
            }
        skip_insert:;
        }
        last = vec.v.last;
        cur += 0x5A8;
    }

    SharedPair* first = vec.v.first;
    std_Sort_unchecked_79630(first, last, ((intptr_t)last - (intptr_t)first) >> 4, dummy_pred);

    if (first != last) {
        Struct_1412755e0_arr* arr = (Struct_1412755e0_arr*)&self->records;
        do {
            IAllocatorFunctor func;
            func.vftable = vtbl_1417e16e8;
            func.allocator = arr;
            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &func, arr->capacity, 0x10);
            func.vftable = vtbl_1417e1408;
            if (idx != 0xFFFFFFFF) {
                SharedPair* dst = (SharedPair*)(*(char**)arr + ((uintptr_t)idx << 4));
                dst->ptr = nullptr;
                dst->ctrl = nullptr;
                if (first->ctrl) {
                    _InterlockedIncrement(&first->ctrl->uses);
                    last = vec.v.last;
                }
                dst->ptr = first->ptr;
                dst->ctrl = first->ctrl;
            }
            first += 1;
        } while (first != last);
    }
}
