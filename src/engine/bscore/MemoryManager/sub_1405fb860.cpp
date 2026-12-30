// name: std::make_shared<BNETRequester::StreamRequestResponse>  // src: GUESS (confidence: medium) (_Ref_count_obj ctor, description comment)
// Constructs a shared_ptr<BNETRequester::StreamRequestResponse> with _Ref_count_obj and copies the stream array.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405fb860_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fb860_out {
    unsigned long long pointee;           // 00  src: GUESS (medium)
    unsigned long long controlBlock;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fb860_out) == 0x10, "Struct_1405fb860_out layout");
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
    void** data;
    uint64_t cap_or_alloc;
    uint32_t size;
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1418ffd58[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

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

    __forceinline RefCountObj(const uint32_t* flags /* src: GUESS (medium) */,
                              const char* const* namePtr /* src: GUESS (medium) */,
                              const uint32_t* valueIn /* src: GUESS (medium) */,
                              const SrcArray* srcArray /* src: GUESS (medium) */) {
        uses = 1;
        weaks = 1;
        vtbl = vtbl_1418ffd58;

        char* fields = (char*)&f10;  // src: GUESS (medium)
        uint32_t value = *valueIn;  // src: GUESS (medium)
        const char* nameStr = *namePtr;  // src: GUESS (medium)
        *(uint32_t*)fields = *flags;

        BSStr* name = (BSStr*)(fields + 8);  // src: GUESS (medium)
        name->data = nullptr;
        *(uint32_t*)&name->len = 0;
        BSString_Set_0d710(name, nameStr, 0);

        *(uint32_t*)(fields + 0x18) = value;
        *(uint64_t*)(fields + 0x28) = 0;
        *(uint32_t*)(fields + 0x30) = 0;

        char* arrBuf = fields + 0x38;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(arrBuf);
        BSTArrayBase_ctor(arrBuf + 0x10);

        {
            IAllocatorFunctor resizeFunctor;  // src: GUESS (low)
            resizeFunctor.vtbl = vtbl_1417e16e8;
            resizeFunctor.alloc = arrBuf;
            BSTArrayBase_InitialReserve(arrBuf + 0x10, &resizeFunctor, srcArray->size, 8);
            resizeFunctor.vtbl = vtbl_1417e1408;
        }

        uint32_t count = srcArray->size;  // src: GUESS (high)
        if (count) {
            void* const* cur = srcArray->data;  // src: GUESS (medium)
            void* const* end = cur + count;  // src: GUESS (medium)
            if (cur != end) {
                do {
                    IAllocatorFunctor findFunctor;  // src: GUESS (low)
                    findFunctor.vtbl = vtbl_1417e16e8;
                    findFunctor.alloc = arrBuf;
                    unsigned idx = BSTArrayBase_AddUninitialized(arrBuf + 0x10, &findFunctor, *(unsigned*)(arrBuf + 8), 8);  // src: GUESS (low)
                    findFunctor.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        void** base = *(void***)arrBuf;  // src: GUESS (low)
                        BSFixedString_ctor_b1040(base + idx, (void*)cur);
                    }
                    ++cur;
                } while (cur != end);
            }
        }
    }
};
}

extern "C" uint64_t* sub_1405fb860(Struct_1405fb860_out* out /* src: GUESS (medium) */,
                                   const uint32_t* flags /* src: GUESS (medium) */,
                                   const char* const* namePtr /* src: GUESS (medium) */,
                                   const uint32_t* valueIn /* src: GUESS (medium) */,
                                   const SrcArray* srcArray /* src: GUESS (medium) */) {
    RefCountObj* obj = new RefCountObj(flags, namePtr, valueIn, srcArray);  // src: GUESS (medium)
    out->pointee = (uint64_t)(&obj->f10);
    out->controlBlock = (uint64_t)obj;
    return (uint64_t*)out;  // src: GUESS (low)
}
