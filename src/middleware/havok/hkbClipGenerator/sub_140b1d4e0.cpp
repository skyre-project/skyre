// name: hkbClipGenerator::getInternalState  // src: LE_MAP (?getInternalState@hkbClipGenerator@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbClipGenerator)
// Copies a 0x10-aligned element array and scalar header fields from a1 into a2, reallocating a2's array via the global allocator when needed.
#include "types/hkbClipGenerator.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b1d4e0_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b1d4e0_s_2 {
    unsigned char _pad_0[0xC0];
    unsigned char motionRotation[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionScale[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1d4e0_s_2) == 0xD8, "Struct_140b1d4e0_s_2 layout");
}

namespace {
// Struct_140b1d4e0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b1d4e0_s {
    unsigned char _pad_0[0xB0];
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    long long unkE0;                    // E0
    int unkE8;                          // E8
    unsigned char _pad_EC[0x4];
    int unkF0;                          // F0
    int unkF4;                          // F4
    int unkF8;                          // F8
    int unkFC;                          // FC
    int unk100;                         // 100
    unsigned char unk104;               // 104
    unsigned char unk105;               // 105
    unsigned char unk106;               // 106
    unsigned char _pad_107[0x1];
};
static_assert(sizeof(Struct_140b1d4e0_s) == 0x108, "Struct_140b1d4e0_s layout");
}

namespace {
// Struct_140b1d4e0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1d4e0_d {
    unsigned char _pad_0[0x10];
    unsigned char motionTranslation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionRotation[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionScale[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* echoes;                        // 40  src: GUESS (medium)
    int echoCount;                          // 48  src: GUESS (medium)
    int echoCapacity;                          // 4C  src: GUESS (medium)
    int localTime;                          // 50  src: GUESS (medium)
    int time;                          // 54  src: GUESS (medium)
    int userControlledFraction;                          // 58  src: GUESS (medium)
    int bufferSize;                          // 5C  src: GUESS (medium)
    int echoBufferSize;                          // 60  src: GUESS (medium)
    unsigned char atEnd;                // 64  src: GUESS (medium)
    unsigned char ignoreStartTime;                // 65  src: GUESS (medium)
    unsigned char isPingPongBackward;                // 66  src: GUESS (medium)
    unsigned char _pad_67[0x1];
};
static_assert(sizeof(Struct_140b1d4e0_d) == 0x68, "Struct_140b1d4e0_d layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_140b1d4e0(hkbClipGenerator* clip, Struct_140b1d4e0_d* internalStateOut);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b1d4e0(hkbClipGenerator* clip /* src: GUESS (medium) */, Struct_140b1d4e0_d* internalStateOut /* name src: FO4_PDB */) {
    hkbClipGenerator* s = clip;
    Struct_140b1d4e0_d* d = internalStateOut;
    (*(__m128i*)&d->motionTranslation) = *(__m128i*)(*(unsigned char(*)[16])(&s->extractedMotion));
    (*(__m128i*)&d->motionRotation) = *(__m128i*)(*(unsigned char(*)[16])((Struct_140b1d4e0_s_2*)s)->motionRotation);
    (*(__m128i*)&d->motionScale) = *(__m128i*)(*(unsigned char(*)[16])((Struct_140b1d4e0_s_2*)s)->motionScale);
    if ((d->echoCapacity & 0x3fffffff) < s->echos.size) {
        if (d->echoCapacity >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(d->echoes, (unsigned)((d->echoCapacity & 0x3fffffff) << 4));
        int byteLen = s->echos.size << 4;
        d->echoes = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteLen);
        d->echoCapacity = byteLen / 16;
    }
    __int64 n = s->echos.size;
    __int64 i = 0;
    char* p = (char*)d->echoes;
    d->echoCount = n;
    if (n > 0) {
        __int64 off = ((long long)s->echos.data) - (__int64)p;
        do {
            ++i;
            *(__m128i*)p = *(__m128i*)(p + off);
            p += 16;
        } while (i < n);
    }
    d->localTime = *(int*)&s->localTime;
    d->time = *(int*)&s->time;
    d->userControlledFraction = *(int*)&s->previousUserControlledTimeFraction;
    d->bufferSize = s->bufferSize;
    d->echoBufferSize = s->echoBufferSize;
    d->atEnd = s->atEnd;
    d->ignoreStartTime = s->ignoreStartTime;
    __int64 result = (unsigned char)s->pingPongBackward;
    d->isPingPongBackward = result;
    return result;
}
