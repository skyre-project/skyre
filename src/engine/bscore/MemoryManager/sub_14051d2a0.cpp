// name: ReadBitArrayFromStream  // src: GUESS (confidence: medium) (reads a 4-byte size, allocates a BitArray, reads its words from the stream, wraps it in a Holder)
// sub_14051d2a0: reads a bit array from a stream under a lock and wraps it in a holder object
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14051d2a0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d2a0_stream {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051d2a0_stream) == 0x11, "Struct_14051d2a0_stream layout");
}

namespace {
// Struct_14051d2a0_outHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d2a0_outHolder {
    void* holder;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14051d2a0_outHolder) == 0x8, "Struct_14051d2a0_outHolder layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char* sub_14051ce40(void* a, void* b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {

static __forceinline void* MMAlloc(size_t size /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

static __forceinline void MMFree(void* p /* src: GUESS (low) */) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : slot(&core1_tlsAllocTag) {
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct BitArray {
    uint32_t* allocPtr;
    uint32_t* dataPtr;
    uint32_t wordCount;
    uint32_t pad;

    static void* operator new(size_t s /* src: GUESS (low) */) { return MMAlloc(s); }
    static void operator delete(void* p, size_t s /* src: GUESS (low) */) noexcept { operator_delete_sized(p, s); }
    static void* operator new[](size_t s /* src: GUESS (low) */) { return MMAlloc(s); }
    static void operator delete[](void* p /* src: GUESS (low) */) noexcept { MMFree(p); }

    __forceinline BitArray(unsigned int bitCount /* src: GUESS (medium) */) {
        dataPtr = nullptr;
        unsigned int wc = (bitCount + 31u) >> 5;  // src: GUESS (medium)
        wordCount = wc;
        if (wc > 1u) {
            uint32_t* p = static_cast<uint32_t*>(operator new[](sizeof(uint32_t) * static_cast<size_t>(wc)));  // src: GUESS (low)
            allocPtr = p;
            dataPtr = p;
        }
    }

    __forceinline ~BitArray() noexcept {
        if (wordCount > 1u) {
            MMFree(allocPtr);
            dataPtr = nullptr;
        }
    }
};

struct StreamGuard {
    char* s;
    __forceinline ~StreamGuard() noexcept {
        _m_prefetchw(s + 0x10);
        signed __int32 v;  // src: GUESS (low)
        do {
            v = *(volatile signed __int32*)(s + 0x10);
        } while (v != _InterlockedCompareExchange((volatile long*)(s + 0x10), v & ~0xE, v));
        (*(void (**)(void*))(*(uintptr_t*)s + 0x10))(s);
    }
};

struct Holder {
    void* p;
    static void* operator new(size_t s /* src: GUESS (low) */) { return MMAlloc(s); }
    static void operator delete(void* p /* src: GUESS (low) */, size_t s /* src: GUESS (low) */) noexcept { operator_delete_sized(p, s); }
    __forceinline Holder(BitArray* b /* src: GUESS (medium) */) {
        sub_14051ce40(this, b);
    }
};

}  // namespace

extern "C" void sub_14051d2a0(Struct_14051d2a0_outHolder* streamPtr /* src: GUESS (medium) */,
                              u64 unusedArg2 /* src: GUESS (high) */,
                              u64 unusedArg3 /* src: GUESS (high) */,
                              Struct_14051d2a0_outHolder* outHolder /* src: GUESS (medium) */) {
    (void)unusedArg2;
    (void)unusedArg3;
    TagScope tag(0x6C);  // src: GUESS (low)

    Struct_14051d2a0_stream* stream = (Struct_14051d2a0_stream*)streamPtr->holder;  // src: GUESS (medium)
    _m_prefetchw(&stream->flags);
    signed __int32 v;  // src: GUESS (low)
    do {
        v = *(volatile signed __int32*)&stream->flags;
    } while (v != _InterlockedCompareExchange((volatile long*)&stream->flags, v | 0xE, v));

    if ((*(unsigned int (**)(void*))(*(uintptr_t*)stream + 0x8))(stream) == 0) {
        void* readHolder = nullptr;  // src: GUESS (medium)
        size_t bytesRead = 0;  // src: GUESS (medium)
        unsigned int byteSize;  // src: GUESS (medium)

        stream = (Struct_14051d2a0_stream*)streamPtr->holder;
        if ((stream->flags & 1) == 0) {
            (*(unsigned int (**)(void*, void*, unsigned int, uint64_t*))(*(uintptr_t*)stream + 0x30))(
                stream, &byteSize, 4, &bytesRead);
        }

        BitArray* bits = new BitArray(byteSize * 8);  // src: GUESS (medium)

        void* dstBuf = (bits->wordCount <= 1u) ? (void*)&bits->dataPtr : (void*)bits->dataPtr;  // src: GUESS (medium)
        stream = (Struct_14051d2a0_stream*)streamPtr->holder;
        if ((stream->flags & 1) != 0 ||
            (*(unsigned int (**)(void*, void*, unsigned int, uint64_t*))(*(uintptr_t*)stream + 0x30))(
                stream, dstBuf, byteSize, &bytesRead) != 0 ||
            bytesRead != byteSize) {
            delete bits;  // src: GUESS (low)
            bits = nullptr;
        }

        readHolder = new Holder(bits);
        outHolder->holder = readHolder;

        StreamGuard sg{*(char**)&streamPtr->holder};  // src: GUESS (low)
    }
}
