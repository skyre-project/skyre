// name: BNETRequester::UInt32ListRequestResponse::make_shared  // src: GUESS (confidence: medium) (shared_ptr with _Ref_count_obj control block)
// Constructs a shared_ptr<BNETRequester::UInt32ListRequestResponse> with _Ref_count_obj and copies the uint32 array.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405fba10_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fba10_out {
    unsigned long long pointee;           // 00  src: GUESS (medium)
    unsigned long long controlBlock;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fba10_out) == 0x10, "Struct_1405fba10_out layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct SrcArray {
    uint32_t* data;
    uint64_t cap_or_alloc;
    uint32_t size;
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1418ffda8[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

namespace {
struct RefCountObj {
    void* vtbl;
    uint32_t uses;
    uint32_t weaks;
    uint32_t f10;
    uint32_t pad14;
    BSStr str18;
    uint32_t f28;
    uint32_t pad2c;
    uint64_t f30;
    uint64_t f38;
    uint32_t f40;
    uint32_t pad44;
    char arr48[0x18];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    // Fills the object in place; the caller-provided fields are copied into the payload.
    __forceinline RefCountObj(const uint32_t* flagsIn /* src: GUESS (low) */,
                              const char* const* nameIn /* src: GUESS (medium) */,
                              const uint32_t* valueIn /* src: GUESS (low) */,
                              const SrcArray* srcArr /* src: GUESS (medium) */) {
        uses = 1;
        weaks = 1;
        vtbl = vtbl_1418ffda8;

        char* fields = (char*)&f10;  // src: GUESS (low)
        uint32_t value18 = *valueIn;  // src: GUESS (low)
        const char* srcStr = *nameIn;  // src: GUESS (medium)
        *(uint32_t*)fields = *flagsIn;

        BSStr* s = (BSStr*)(fields + 8);  // src: GUESS (medium) (name string member)
        s->data = nullptr;
        *(uint32_t*)&s->len = 0;
        BSString_Set_0d710(s, srcStr, 0);

        *(uint32_t*)(fields + 0x18) = value18;
        *(uint64_t*)(fields + 0x28) = 0;
        *(uint32_t*)(fields + 0x30) = 0;

        char* items = fields + 0x38;  // src: GUESS (medium) (growable uint32 array)
        BSTArrayHeapAllocator_ctor(items);
        BSTArrayBase_ctor(items + 0x10);

        {
            IAllocatorFunctor func1;  // src: GUESS (low) (temporary allocator functor)
            func1.vtbl = vtbl_1417e16e8;
            func1.alloc = items;
            BSTArrayBase_InitialReserve(items + 0x10, &func1, srcArr->size, 4);
            func1.vtbl = vtbl_1417e1408;
        }

        uint32_t count = srcArr->size;  // src: GUESS (medium)
        if (count) {
            const uint32_t* cur = srcArr->data;  // src: GUESS (medium) (iterator over source)
            const uint32_t* end = cur + count;  // src: GUESS (medium) (end iterator)
            if (cur != end) {
                do {
                    IAllocatorFunctor func2;  // src: GUESS (low) (temporary allocator functor)
                    func2.vtbl = vtbl_1417e16e8;
                    func2.alloc = items;
                    unsigned idx = BSTArrayBase_AddUninitialized(items + 0x10, &func2, *(unsigned*)(items + 8), 4);  // src: GUESS (low)
                    func2.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        uint32_t* base = *(uint32_t**)items;  // src: GUESS (medium) (element storage)
                        base[idx] = *cur;
                    }
                    ++cur;
                } while (cur != end);
            }
        }
    }
};
}

// Allocates the control block and returns the two shared_ptr words (object, control block).
extern "C" uint64_t* sub_1405fba10(Struct_1405fba10_out* out /* src: GUESS (medium) */,
                                   const uint32_t* flags /* src: GUESS (low) */,
                                   const char* const* name /* src: GUESS (medium) */,
                                   const uint32_t* value /* src: GUESS (low) */,
                                   const SrcArray* srcArr /* src: GUESS (medium) */) {
    RefCountObj* obj = new RefCountObj(flags, name, value, srcArr);  // src: GUESS (medium) (control block object)
    out->pointee = (uint64_t)(&obj->f10);
    out->controlBlock = (uint64_t)obj;
    return (uint64_t*)out;  // src: GUESS (low)
}
