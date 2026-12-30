// name: std::_Func_impl_no_alloc::_Do_call_14133c190  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14133c190: filter 0x2A8-byte entries into temporary BSTArray and invoke listener vfunc +0x10
#include <stdint.h>

namespace {
// Struct_14133c190_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133c190_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_14133c190_unk00_el) == 0x2A8, "Struct_14133c190_unk00_el layout");
}

namespace {
// Struct_14133c190_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14133c190_cur {
    unsigned char _pad_0[0x259];
    unsigned char isExcluded;  // 259  src: GUESS (low)
    unsigned char _pad_25A[0x4E];
};
static_assert(sizeof(Struct_14133c190_cur) == 0x2A8, "Struct_14133c190_cur layout");
}

namespace {
// Struct_14133c190_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14133c190_a1 {
    unsigned char _pad_0[0x40];
    void* listener;                        // 40  src: GUESS (low)
    unsigned long long context;           // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14133c190_a1) == 0x50, "Struct_14133c190_a1 layout");
}

namespace {
// Struct_14133c190_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14133c190_a4 {
    Struct_14133c190_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14133c190_a4) == 0x18, "Struct_14133c190_a4 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" void BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct LocalArray {
    char* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;

    __forceinline LocalArray() {
        BSTArrayHeapAllocator_ctor((char*)&data);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~LocalArray() {
        char* p = data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    (*(void (**)(void*, uint32_t))(*(char**)p))(p, 0);
                    p += 0x2a8;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

struct FunctorScope : IAllocatorFunctor {
    __forceinline FunctorScope(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~FunctorScope() {
        vtbl = vtbl_1417e1408;
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14133c190(Struct_14133c190_a1* owner /* src: GUESS (low) */, const int* keyId /* src: GUESS (low) */, int64_t a3, Struct_14133c190_a4* recordSet /* src: GUESS (low) */) {
    (void)a3;
    int errorCode = *keyId;
    LocalArray arr;
    if (!errorCode) {
        Struct_14133c190_cur* cur = (Struct_14133c190_cur*)((recordSet->count != 0) ? (char*)recordSet->entries : nullptr);
        for (;;) {
            uint32_t n = recordSet->count;
            char* end = n ? ((char*)(recordSet->entries)[(uint64_t)n].unk00) : nullptr;
            if ((char*)cur == end)
                break;
            if (cur->isExcluded == 0) {
                unsigned idx;
                {
                    FunctorScope fn(&arr.data);
                    idx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 0x2a8);
                }
                if (idx != 0xFFFFFFFFu) {
                    BSPlatform_BSUserContent_ctor_84ba0(arr.data + (uint64_t)idx * 0x2a8, cur);
                }
            }
            ++cur;
        }
    }
    void* listener = owner->listener;
    if (listener) {
        int64_t ctx = owner->context;
        int32_t code = errorCode;
        (*(void (**)(void*, int32_t*, int64_t*, char**))(*(char**)listener + 0x10))(
            listener, &code, &ctx, &arr.data);
    }
}
