// name: ScriptCounterBlock::WriteToStream  // src: GUESS (confidence: low) (takes a lock, writes a 32-bit counter delta to a stream with optional byteswap, then fires a callbac)
// sub_1409e5710: lock-guarded 32-bit stream write (bswap if flagged) with optional callback; releases lock on exit.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1409e5710_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e5710_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e5710_unk00) == 0x30, "Struct_1409e5710_unk00 layout");
}

namespace {
// Struct_1409e5710_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e5710_self {
    unsigned char _pad_0[0x8950];
    unsigned char lock[0x10];        // 8950  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char filterMap[0x4];         // 8960  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;               // 8964  src: GUESS (medium)
    unsigned int freeCount;               // 8968  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e5710_self) == 0x896C, "Struct_1409e5710_self layout");
}

// Opaque_1409e5710_cbCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e5710_cbCtx;

namespace {
// Struct_1409e5710_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e5710_buf {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e5710_buf) == 0x18, "Struct_1409e5710_buf layout");
}

namespace {
// Struct_1409e5710_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSStorage at the same offsets
struct Struct_1409e5710_stream {
    Struct_1409e5710_unk00* _refCount;  // 00  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C
    unsigned char _pad_D[0x3];
    Struct_1409e5710_buf* streamBuffer;        // 10
    char useStreamBuffer;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409e5710_stream) == 0x20, "Struct_1409e5710_stream layout");
}

struct Stream;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool SkyrimVM_SaveInventoryEventFilters(void* self, void* st);  // 1409eae70

namespace {
struct CbArg {
    unsigned char f;
    char pad[7];
    void* s;
    void* a;
};

// Releases the recursive lock when the function scope exits.
struct LockRelease {
    char* p;
    ~LockRelease() {
        char* lockWord = p;  // src: GUESS (medium) lock word pointer
        if (lockWord) {
            _mm_lfence();
            if (*(unsigned*)lockWord == GetCurrentThreadId()) {
                if (*(unsigned*)(lockWord + 4) == 1) {
                    *(unsigned*)lockWord = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockWord + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockWord + 4));
                }
            }
        }
    }
};
}

extern "C" unsigned char sub_1409e5710(Struct_1409e5710_self* self /* src: GUESS (medium) */, Opaque_1409e5710_cbCtx* cbCtx /* src: GUESS (low) */, Struct_1409e5710_stream* stream /* src: GUESS (medium) */) {
    char* lock = (char*)&self->lock;  // src: GUESS (high) lock guarding the counter block
    LockRelease g{lock};
    BSRecursiveLock_Lock(lock, 0);
    char* callbackList = (char*)&self->filterMap;  // src: GUESS (low) callback list passed to sub_1409eae70
    unsigned value = self->capacity - self->freeCount;  // src: GUESS (medium) counter delta
    if (stream->swapBytes) {
        value = _byteswap_ulong(value);
    }
    int result;  // src: GUESS (high) 0 on success
    if (stream->useStreamBuffer && stream->streamBuffer) {
        result = BSStorage_PrepareStreamBuffer(stream, 4);
        if (result == 0) {
            Struct_1409e5710_buf* buf = stream->streamBuffer;  // src: GUESS (medium) output buffer
            unsigned* dst = (unsigned int*)buf->writeCursor;  // src: GUESS (medium) write cursor
            *dst = value;
            *(char**)&buf->writeCursor += 4;
        }
    } else {
        result = (*(int (**)(void*, unsigned, unsigned*))(stream->_refCount)->unk28)(stream, 4, &value);
    }
    unsigned char ret = (result == 0);  // src: GUESS (medium) success flag
    if (result == 0) {
        CbArg cb;
        cb.f = 1;
        cb.s = stream;
        cb.a = cbCtx;
        SkyrimVM_SaveInventoryEventFilters(callbackList, &cb);
        ret = cb.f;
    }
    return ret;  // src: GUESS (low)
}
