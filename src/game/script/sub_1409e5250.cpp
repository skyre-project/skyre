// name: ScriptSaveLoadManager::WriteLockedU32  // src: GUESS (confidence: low) (takes lock at self+0x700, writes u32 from self+0x718 to stream with optional byteswap, then notifies)
// sub_1409e5250: locked, optionally byte-swapped u32 write to a stream/buffer, then a sub_1409ea660 callback; returns success flag.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409e5250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e5250_self {
    unsigned char _pad_0[0x700];
    unsigned char unk700[0x8];          // 700  src: SHAPE (embedded object: address only)
    unsigned char unk708[0x10];         // 708  src: SHAPE (embedded object: address only)
    unsigned int unk718;                // 718
};
static_assert(sizeof(Struct_1409e5250_self) == 0x71C, "Struct_1409e5250_self layout");
}

namespace {
// Struct_1409e5250_stream: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSStorage, field names from there)
struct Struct_1409e5250_stream {
    unsigned char _pad_0[0x10];
    void* streamBuffer;  // 10
};
static_assert(sizeof(Struct_1409e5250_stream) == 0x18, "Struct_1409e5250_stream layout");
}

namespace {
struct Struct_1409e5250_writePtr;
}

// Opaque_1409e5250_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e5250_userData;

namespace {
// Struct_1409e5250_sink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e5250_sink {
    unsigned char _pad_0[0x10];
    Struct_1409e5250_writePtr* unk10;  // 10
};
static_assert(sizeof(Struct_1409e5250_sink) == 0x18, "Struct_1409e5250_sink layout");
}

struct Stream;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool sub_1409ea660(void* a, void* b);

namespace {
struct LockScope {
    unsigned* p;
    __forceinline explicit LockScope(char* self) : p((unsigned*)(self + 0x700)) { BSRecursiveLock_Lock(p, 0); }
    __forceinline ~LockScope() {
        if (p) {
            _mm_lfence();
            if ((unsigned)*p == (unsigned)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};

struct Ctx {
    unsigned char f;
    unsigned char pad[7];
    void* x;
    void* y;
};
}

// Writes a u32 (byte-swapped if flagged) under the lock at self+0x718, then runs the callback.
extern "C" __int64 sub_1409e5250(Struct_1409e5250_self* self /* src: GUESS (high) */, Opaque_1409e5250_userData* userData /* src: GUESS (low) */, Struct_1409e5250_stream* stream /* src: GUESS (medium) */) {
    LockScope g(((char*)self));
    unsigned value = self->unk718;  // src: GUESS (high)
    if (((char*)stream)[0xC]) {
        value = _byteswap_ulong(value);
    }
    int result;  // src: GUESS (high)
    if (((char*)stream)[0x18] && stream->streamBuffer) {
        result = BSStorage_PrepareStreamBuffer(stream, 4);
        if (!result) {
            Struct_1409e5250_sink* sink = (Struct_1409e5250_sink*)stream->streamBuffer;  // src: GUESS (medium)
            char* writePtr = (char*)sink->unk10;  // src: GUESS (medium)
            *(unsigned*)writePtr = value;
            *(char**)&sink->unk10 = writePtr + 4;
        }
    } else {
        result = (*(int (**)(char*, unsigned long long, unsigned*))(*(char**)stream + 0x28))((char*)stream, 4, &value);
    }
    unsigned char flag = result == 0;  // src: GUESS (medium)
    if (!result) {
        Ctx cb;  // src: GUESS (medium)
        cb.f = 1;
        cb.x = stream;
        cb.y = userData;
        sub_1409ea660(&self->unk708, &cb);
        flag = cb.f;
    }
    return flag;  // src: GUESS (low)
}
