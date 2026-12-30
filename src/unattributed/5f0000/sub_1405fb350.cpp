// name: std::make_shared<BNETRequester::CollectionListRequestResponse>  // src: GUESS (confidence: high) (stores vtbl_1418fff10 (RTTI ?$_Ref_count_obj@UCollectionListRequestResponse@BNETRequester@@@std))
// make_shared<BNETRequester::CollectionListRequestResponse>
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405fb350_sharedOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fb350_sharedOut {
    unsigned long long instance;           // 00  src: GUESS (low)
    unsigned long long blk;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fb350_sharedOut) == 0x10, "Struct_1405fb350_sharedOut layout");
}

namespace {
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t cap;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct UserContentCollection {
    char data[0x198];
};
}  // namespace

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSUserContentCollection_UninitFillCopies(UserContentCollection** dstArray, unsigned int startIndex, unsigned int numElems, const UserContentCollection* src);  // 1405fad40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1418fff10[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ArrSource {
    UserContentCollection* data;
    uint64_t pad;
    uint32_t size;
};

struct RefBlock {
    void* vtbl;
    uint32_t uses;
    uint32_t weaks;
    char storage[0x50];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline RefBlock(const int* id /* src: GUESS (medium) */,
                           const char* const* name /* src: GUESS (medium) */,
                           const int* flags /* src: GUESS (medium) */,
                           const ArrSource* items /* src: GUESS (medium) */) {
        uses = 1;
        weaks = 1;
        vtbl = vtbl_1418fff10;

        char* obj = storage;  // src: GUESS (medium)
        int v_a4 = *flags;  // src: GUESS (low)
        const char* v_a3 = *name;  // src: GUESS (low)
        *(int*)obj = *id;

        BSStr* str1 = (BSStr*)(obj + 0x08);  // src: GUESS (medium)
        str1->data = nullptr;
        str1->cap = 0;
        BSString_Set_0d710(str1, v_a3, 0);

        *(int*)(obj + 0x18) = v_a4;
        *(uint64_t*)(obj + 0x28) = 0;
        *(uint32_t*)(obj + 0x30) = 0;

        char* arr = obj + 0x38;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(arr);
        BSTArrayBase_ctor(arr + 0x10);

        {
            FunctorGuard g1(arr);  // src: GUESS (medium)
            BSTArrayBase_InitialReserve(arr + 0x10, &g1.f, items->size, 0x198);
        }

        uint32_t count = items->size;  // src: GUESS (high)
        if (count) {
            UserContentCollection* cur = items->data;  // src: GUESS (high)
            UserContentCollection* end = cur + count;  // src: GUESS (high)
            if (cur != end) {
                do {
                    unsigned idx;  // src: GUESS (medium)
                    {
                        FunctorGuard g2(arr);  // src: GUESS (medium)
                        idx = BSTArrayBase_AddUninitialized(arr + 0x10, &g2.f, *(unsigned*)(arr + 0x08), 0x198);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        BSUserContentCollection_UninitFillCopies((UserContentCollection**)arr, idx, 1, cur);
                    }
                    ++cur;
                } while (cur != end);
            }
        }
    }
};
}  // namespace

extern "C" uint64_t* sub_1405fb350(Struct_1405fb350_sharedOut* sharedOut /* src: GUESS (medium) */,
                                   const int* id /* src: GUESS (medium) */,
                                   const char* const* name /* src: GUESS (medium) */,
                                   const int* flags /* src: GUESS (medium) */,
                                   const ArrSource* items /* src: GUESS (medium) */) {
    RefBlock* blk = new RefBlock(id, name, flags, items);  // src: GUESS (high)
    sharedOut->instance = (uint64_t)blk + 0x10;  // ptr to object, ctrl block at +0x10 offset of blk
    sharedOut->blk = (uint64_t)blk;
    return (uint64_t*)sharedOut;  // src: GUESS (low)
}
