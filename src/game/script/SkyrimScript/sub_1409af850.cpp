// name: ScriptBuffer::WriteSizeToStream  // src: GUESS (confidence: low) (locks self+0x10, writes a 4-byte value counter difference at +0x24/+0x28 to a stream with a failure )
// sub_1409af850: guarded 4-byte stream write (optional bswap), fallback callback on failure, recursive lock release.
#include "types/BSScript__IHandleReaderWriter.h"
#include "types/Struct_1409af850.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409af850_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409af850_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409af850_unk00) == 0x30, "Struct_1409af850_unk00 layout");
}

// Opaque_1409af850_guardLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409af850_guardLock;

namespace {
// Struct_1409af850_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af850_buf {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409af850_buf) == 0x18, "Struct_1409af850_buf layout");
}

namespace {
// Struct_1409af850_streamBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409af850_streamBase {
    Struct_1409af850_unk00* _refCount;  // 00  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_D[0x3];
    Struct_1409af850_buf* buffer;        // 10  src: GUESS (low)
    char useStreamBuffer;                         // 18  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409af850_streamBase) == 0x20, "Struct_1409af850_streamBase layout");
}

struct Stream;
extern "C" unsigned long long sub_1409b03c0(void* lock, void* st);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00

extern "C" unsigned char sub_1409af850(Struct_1409af850* self /* src: GUESS (medium) */, BSScript__IHandleReaderWriter* callbackCtx /* src: GUESS (medium) */, Stream* stream /* src: GUESS (high) */) {
    Opaque_1409af850_guardLock* guardLock;  // src: GUESS (low)
    int result;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    unsigned char ret;  // src: GUESS (medium)
    struct {
        unsigned char flag;
        void* st;
        void* ctx;
    } cb;  // src: GUESS (medium)
    Struct_1409af850_streamBase* streamBase = (Struct_1409af850_streamBase*)stream;  // src: GUESS (medium)

    BSAutoLock_BSSpinLock_ctor(&guardLock, &self->unk10[0]);
    value = self->capacity - self->unk28;
    if (streamBase->swapBytes)
        value = _byteswap_ulong(value);
    if (streamBase->useStreamBuffer && streamBase->buffer) {
        result = BSStorage_PrepareStreamBuffer(stream, 4u);
        if (!result) {
            Struct_1409af850_buf* buf = streamBase->buffer;  // src: GUESS (medium)
            *(unsigned int*)buf->writeCursor = value;
            *(char**)&buf->writeCursor += 4;
        }
    } else {
        result = (*(int (**)(void*, unsigned int, unsigned int*))(streamBase->_refCount)->unk28)(streamBase, 4u, &value);
    }
    ret = (result == 0);
    if (!result) {
        cb.flag = 1;
        cb.st = stream;
        cb.ctx = callbackCtx;
        sub_1409b03c0(&self->unk20[0], &cb);
        ret = cb.flag;
    }
    {
        // release the recursive lock if this thread owns it
        volatile long* lockWord = (volatile long*)guardLock;  // src: GUESS (medium)
        if (lockWord) {
            _mm_lfence();
            if (*lockWord == (long)GetCurrentThreadId()) {
                if (lockWord[1] == 1) {
                    *lockWord = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lockWord[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lockWord[1]);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}
