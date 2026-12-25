// name: LoadRefFromPath  // src: GUESS (confidence: low) (opens a stream from path, reads refcounted field at +0x260, swaps it into *outRef with interlocked r)
// Opens a stream from path a2, reads its out-ref field, and swaps the refcounted pointer into *a3.
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct NiStream;

// Opaque_1401970b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401970b0_ctx;

// Opaque_1401970b0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401970b0_unusedArg;

struct Stream;

extern "C" void BSStream_dtor_9b3a0(void* self);  // 14019b3a0
extern "C" NiStream* NiStream_ctor(void* p);  // 140ee3980
extern "C" char BSStream_Load(char* self, const char* path, void** obj, void* unused);  // 140fd1530
extern "C" int StandardizeModelPath(const char* src, void* dst, unsigned int n);  // 140eb4380
extern "C" char DAT_1417eedc8[];

namespace {
struct StreamObj {
    char data[0x26c];
    int flag;
    char rest[0x3c0];  // retail object is 0x630 (rsp0-0x638): ctor sub_140ee3980 writes to +0x61c, dtor to +0x630
    StreamObj() {
        NiStream_ctor(this);
        *(void**)this = BSStream_vftable;
    }
    ~StreamObj() { BSStream_dtor_9b3a0(this); }
};
static_assert(sizeof(StreamObj) == 0x630, "retail size");
}

extern "C" void sub_1401970b0(Opaque_1401970b0_ctx* ctx /* src: GUESS (low) */, char* path /* src: GUESS (high) */, volatile long** outRef /* src: GUESS (medium) */) {
    char pathBuf[0x110];  // src: GUESS (high)
    StreamObj stream;  // src: GUESS (medium)
    volatile long long scratch12 = 0;  // src: GUESS (low)
    volatile long long scratch11 = 0;  // src: GUESS (low)
    volatile long* newRef = nullptr;  // src: GUESS (high)
    Opaque_1401970b0_unusedArg* unusedArg;  // src: GUESS (high)
    StandardizeModelPath(path, pathBuf, 0x104);
    BSStream_Load((char*)&stream, pathBuf, nullptr, unusedArg);
    if (stream.flag)
        newRef = *(volatile long**)(*(char**)((char*)&stream + 0x260));
    NiRefObject* oldRef = (NiRefObject*)*outRef;  // src: GUESS (high)
    if ((volatile long*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *outRef = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
}
