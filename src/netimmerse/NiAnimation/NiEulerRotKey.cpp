// NiEulerRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiEulerRotKey.h
#include "types/NiEulerRotKey.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include <stddef.h>
#include <cstdint>
#include "global_names.h"  // global names
#include "array_element.h"
#include <windows.h>
namespace {
// Struct_140f6e150_axes: the fields this code uses; src: SHAPE (class not known)
struct Struct_140f6e150_axes {
    unsigned char _pad_0[0x20];
    int keyTypes[3];  // 20  src: GUESS (medium)
    unsigned char _pad_2C[0x1C];
    unsigned char lastKeyIndices[12];  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_140f6e150_track_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f6e150_track_h {
    unsigned char _pad_0[0x30];
    unsigned char keyArrays[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140f6e150_track: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140f6e150_track {
    unsigned char _pad_0[0x14];
    unsigned int keyCounts;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int keyTypes;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x24];
    unsigned char lastKeyIndices[0x8];  // 48  src: GUESS (low)
};
}

namespace {
// Struct_140f6e150_track_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f6e150_track_b {
    unsigned char _pad_0[0x2C];
    unsigned char keyStride;  // 2C  src: GUESS (medium)
};
}
// sub_140f6dd00: 3-iteration stream read loop with per-entry table dispatch
namespace {
// Struct_140f6dd00_channels: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dd00_channels {
    unsigned char _pad_0[0x14];
    unsigned int keyCounts;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char keyTypes[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long keyArrays;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dd00_channels) == 0x38, "Struct_140f6dd00_channels layout");
}
namespace {
// Struct_140f6dd00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dd00_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f6dd00_self) == 0x2A8, "Struct_140f6dd00_self layout");
}
namespace {
// Struct_140f6dd00_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f6dd00_stream {
    unsigned char _pad_0[0x8];
    int currentPos;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* readFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dd00_stream) == 0x20, "Struct_140f6dd00_stream layout");
}
typedef int (*StreamFn)(void*, void*, unsigned, int*, int);
extern "C" char DAT_14331e940[];
extern "C" char DAT_14331e5e0[];
extern "C" char DAT_14331e4c0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
namespace {
// Struct_140f6dff0_slotFlagPtr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6dff0_slotFlagPtr_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f6dff0_slotFlagPtr_2) == 0x8, "Struct_140f6dff0_slotFlagPtr_2 layout");
}
namespace {
// Struct_140f6dff0_allocated: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dff0_allocated {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char items[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dff0_allocated) == 0x10, "Struct_140f6dff0_allocated layout");
}
namespace {
// Struct_140f6dff0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6dff0_unk00 {
    unsigned char _pad_0[0x14];
    unsigned char keyCounts[0x1C];          // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char keyArrays[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dff0_unk00) == 0x38, "Struct_140f6dff0_unk00 layout");
}
namespace {
// Struct_140f6dff0_slotFlagPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6dff0_slotFlagPtr {
    unsigned char _pad_0[0xC];
    int callbackIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x24];
    unsigned int lastKeyIndex;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140f6dff0_slotFlagPtr) == 0x38, "Struct_140f6dff0_slotFlagPtr layout");
}
namespace {
// Struct_140f6dff0_recordOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dff0_recordOut {
    void* rotationKey;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f6dff0_recordOut) == 0x8, "Struct_140f6dff0_recordOut layout");
}
extern "C" void* DAT_14331e820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char* NiEulerRotKey_ctor(void* p);  // 140f60860
extern "C" void EmptyFunction_608c0(void* p);  // 140f608c0
// Opaque_140f6e150_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6e150_a3;
extern "C" float NiFloatKey_GenInterp(float t, void* keys, int a3, unsigned int a4, void* idxCache, unsigned char stride);  // 140f6ecb0
extern "C" __m128 sincosf_a8050(float v);  // 1415a8050
extern "C" char DAT_141b5be14[];
extern "C" bool (*DAT_14331e3a0[])(const char*, const char*);
namespace {

struct ChannelTrack {
    char pad0[0x14];
    unsigned int counts[3];
    int types[3];
    unsigned char strides[3];
    char pad2f[1];
    const char* data[3];
};

}
extern "C" char DAT_14331e700[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void dtor_140f608c0(void* p);
namespace {
// Struct_140f6e440_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6e440_self_2 {
    unsigned char _pad_0[0x2C];
    unsigned char keySizes[0x4];  // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6e440_self_2) == 0x30, "Struct_140f6e440_self_2 layout");
}
namespace {
// Struct_140f6e440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6e440_self {
    unsigned char _pad_0[0x14];
    unsigned int keyCounts;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x14];
    unsigned char keySizes[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char keys[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6e440_self) == 0x38, "Struct_140f6e440_self layout");
}
extern "C" char DAT_14331ea60[];
// Opaque_140f6e540_newPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6e540_newPtr;
// Opaque_140f6e540_slotObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6e540_slotObject;

// sub_140f6dd00  name: NiEulerRotKey::SaveBinary  // src: FO4_PDB (?SaveBinary@NiEulerRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.0 above the next one)
// sub_140f6dd00: 3-iteration stream read loop with per-entry table dispatch
// static
long long NiEulerRotKey::SaveBinary(void* self__p, void* channels__p) {
    SKD_FN(140f6dd00);
    Struct_140f6dd00_self* self /* src: GUESS (medium) */ = (Struct_140f6dd00_self*)self__p;
    Struct_140f6dd00_channels* channels /* src: GUESS (low) */ = (Struct_140f6dd00_channels*)channels__p;
    unsigned long long* dataPtrs = &channels->keyArrays;  // src: GUESS (low)
    unsigned* blockCounts = &channels->keyCounts;  // src: GUESS (low)
    int remaining = 3;  // src: GUESS (high)
    char* streamPos = (char*)&channels->keyTypes;  // src: GUESS (low)
    long long result;  // src: GUESS (low)
    do {
        Struct_140f6dd00_stream* stream = (Struct_140f6dd00_stream*)self->stream;  // src: GUESS (medium)
        int readSize = 4;  // src: GUESS (medium)
        int bytesRead = ((StreamFn)(stream->readFn))(stream, streamPos - 0xc, 4, &readSize, 1);  // src: GUESS (medium)
        stream->currentPos += bytesRead;
        if (*blockCounts) {
            Struct_140f6dd00_stream* stream2 = (Struct_140f6dd00_stream*)self->stream;  // src: GUESS (medium)
            readSize = 4;
            stream2->currentPos += ((StreamFn)(stream2->readFn))(stream2, streamPos, 4, &readSize, 1);
            result = ((long long (*)(char*, unsigned long long, unsigned))((void* const*)NiAnimationKey_ms_saves)[(int)blockCounts[3]])((char*)self, *dataPtrs, *blockCounts);
        }
        streamPos += 4;
        ++blockCounts;
        ++dataPtrs;
    } while (--remaining);
    return result;
}

// sub_140f6ddf0  name: NiEulerRotKey::Copy  // src: LE_MAP (?Copy@NiEulerRotKey@@KAXPAVNiAnimationKey@@PBV2@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Copies 3 header records; for non-zero counts calls table factory + per-element callback loop.
// static
long long NiEulerRotKey::Copy(long long pkNewKey /* name src: FO4_PDB */, long long pkOrigKey /* name src: FO4_PDB */) {
    SKD_FN(140f6ddf0);
    unsigned int* srcRec = (unsigned int*)(pkOrigKey + 0x14);  // src: GUESS (medium) (3 records at +0x14 stride 0xC)
    unsigned char* flags = (unsigned char*)(pkNewKey + 0x2C);  // src: GUESS (medium) (byte array at +0x2C)
    long long* ptrs = (long long*)(pkNewKey + 0x30);  // src: GUESS (medium) (pointer array at +0x30)
    long long dstDelta = pkNewKey - pkOrigKey + 0xc;  // src: GUESS (medium) (offset from src to self records)
    long long dstDeltaInit = dstDelta;  // src: GUESS (medium) (saved copy of dstDelta, restored per record)
    long long srcDelta = pkOrigKey - pkNewKey;  // src: GUESS (medium) (offset from self to src)
    long long remaining = 3;  // src: GUESS (high) (loop runs 3 times)
    long long result;
    do {
        *(unsigned int*)((char*)srcRec + dstDelta - 0xc) = *srcRec;
        result = srcRec[3];
        *(unsigned int*)((char*)srcRec + dstDelta) = result;
        unsigned int count = *srcRec;  // src: GUESS (medium) (element count of this record)
        if (count) {
            // Table factory indexed by record type; returns the per-element allocator.
            *ptrs = ((long long (*)(unsigned int))((void**)g_NiEulerRotKey_Copy_data_2)[(int)srcRec[3]])(count);
            long long (*elemCallback)(unsigned long long, unsigned long long) =  // src: GUESS (medium) (per-element callback from table)
                (long long (*)(unsigned long long, unsigned long long))((void**)g_NiEulerRotKey_Copy_data)[(int)srcRec[3]];
            unsigned int index = 0;  // src: GUESS (high) (loop index over count)
            do {
                result = elemCallback(*ptrs + index * *flags,
                                      *(long long*)((char*)ptrs + srcDelta) + index * flags[srcDelta]);
                ++index;
            } while (index < count);
            dstDelta = dstDeltaInit;
        }
        ++srcRec;
        ++ptrs;
        ++flags;
        --remaining;
    } while (remaining);
    return result;
}

// sub_140f6dff0  name: NiEulerRotKey::Insert  // src: FO4_PDB (order: between 140f6ddf0 and 140f6e150; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 352, here 345)
// sub_140f6dff0: lazily create a 0x60-byte record, then run three slot callbacks over it; returns true if any callback returned nonzero.
// static
bool NiEulerRotKey::Insert(float t /* src: GUESS (low) time or delta passed to slot callbacks */, void* recordOut__p, unsigned* initState /* src: GUESS (medium) zero until the record is created */) {
    SKD_FN(140f6dff0);
    Struct_140f6dff0_recordOut* recordOut /* src: GUESS (medium) output pointer to the record */ = (Struct_140f6dff0_recordOut*)recordOut__p;
    if (*initState == 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f6dff0_allocated* allocated = (Struct_140f6dff0_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium) raw 0x60-byte allocation
        char* rec;  // src: GUESS (medium) record base after the refcount header
        if (allocated) {
            allocated->count = 1;
            rec = (char*)&allocated->items;
            EHVectorConstructorIterator(rec, 0x58, 1, (void(__cdecl*)(void*))NiEulerRotKey_ctor, (void(__cdecl*)(void*))EmptyFunction_608c0);
        } else {
            rec = 0;
        }
        recordOut->rotationKey = rec;
        *initState = 1;
    }
    unsigned char anyResult = 0;  // src: GUESS (high) set when a callback returns nonzero
    char* slotValuePtr = (char*)((Struct_140f6dff0_unk00*)recordOut->rotationKey)->keyArrays;  // src: GUESS (medium) 64-bit slot values
    Struct_140f6dff0_slotFlagPtr* slotFlagPtr = (Struct_140f6dff0_slotFlagPtr*)((Struct_140f6dff0_unk00*)recordOut->rotationKey)->keyCounts;  // src: GUESS (medium) 32-bit slot flags
    int remaining = 3;  // src: GUESS (high) three slots
    do {
        unsigned long long slotValue = *(unsigned long long*)slotValuePtr;  // src: GUESS (medium) working copy of slot value
        unsigned slotFlags = *(unsigned*)slotFlagPtr;  // src: GUESS (medium) working copy of slot flags
        if (slotFlags) {
            int callbackIndex = slotFlagPtr->callbackIndex;  // src: GUESS (medium) index into callback table
            bool (*callback)(float, unsigned long long*, unsigned*) =  // src: GUESS (medium) slot update callback
                (bool (*)(float, unsigned long long*, unsigned*))NiAnimationKey_ms_inserts[callbackIndex];
            if (callback(t, &slotValue, &slotFlags))
                anyResult = 1;
            *(unsigned*)slotFlagPtr = slotFlags;
            *(unsigned long long*)slotValuePtr = slotValue;
            slotFlagPtr->lastKeyIndex = 0;
        }
        slotValuePtr += 8;
        slotFlagPtr = (Struct_140f6dff0_slotFlagPtr*)((Struct_140f6dff0_slotFlagPtr_2*)slotFlagPtr)->unk04;
        --remaining;
    } while (remaining);
    return anyResult != 0;
}

// sub_140f6e150  name: NiEulerRotKey::Interpolate  // src: LE_MAP (?Interpolate@NiEulerRotKey@@KAXMPBVNiAnimationKey@@0PAX@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f6e150: NiAnimation -- evaluate three per-axis float keys at time x (via sub_140f6ecb0), scale each by a
// constant (0.5), take sin/cos pairs (sub_1415a8050) and combine into a quaternion written to a4[0..3].
// static
void NiEulerRotKey::Interpolate(float x /* src: GUESS (medium) evaluation time */, char* track /* src: GUESS (medium) */, void* a3__p, float* quat /* src: GUESS (high) */) {
    SKD_FN(140f6e150);
    Opaque_140f6e150_a3* a3 /* src: GUESS (low) not read by this function */ = (Opaque_140f6e150_a3*)a3__p;
    float tmp[3];  // src: GUESS (medium) per-axis evaluated keys
    for (unsigned i = 0; i < 3; ++i) {  // src: GUESS (high) axis index
        unsigned keyCount = *(unsigned*)&((Struct_140f6e150_track*)(&((unsigned int*)track)[i]))->keyCounts;  // src: GUESS (medium) 0 = no keys on this axis
        float r;  // src: GUESS (low) axis value
        if (keyCount) {
            r = NiFloatKey_GenInterp(x, *ARRAY_ELEMENT(char*, ((Struct_140f6e150_track_h*)track)->keyArrays, i), ((Struct_140f6e150_axes*)track)->keyTypes[i], keyCount,
                                     (char*)&((unsigned char(*)[4])((Struct_140f6e150_axes*)track)->lastKeyIndices)[i], ((Struct_140f6e150_track_b*)((char*)track + i))->keyStride);
        } else {
            r = 0.0f;
        }
        tmp[i] = r;
    }
    float scale = *(float*)kFloat_0p5_copy3;  // src: GUESS (high) constant 0.5 per header comment
    // each sub_1415a8050 result gives a sin/cos pair in lanes 0 and 1
    __m128 sinCosX = sincosf_a8050(tmp[0] * scale);  // src: GUESS (low) axis 0 pair
    float sinX = _mm_cvtss_f32(sinCosX);  // src: GUESS (low) lane 0 of axis 0
    float cosX = _mm_cvtss_f32(_mm_shuffle_ps(sinCosX, sinCosX, 1));  // src: GUESS (low) lane 1 of axis 0
    __m128 sinCosY = sincosf_a8050(tmp[1] * scale);  // src: GUESS (low) axis 1 pair
    float sinY = _mm_cvtss_f32(sinCosY);  // src: GUESS (low) lane 0 of axis 1
    float cosY = _mm_cvtss_f32(_mm_shuffle_ps(sinCosY, sinCosY, 1));  // src: GUESS (low) lane 1 of axis 1
    __m128 sinCosZ = sincosf_a8050(tmp[2] * scale);  // src: GUESS (low) axis 2 pair
    float sinZ = _mm_cvtss_f32(sinCosZ);  // src: GUESS (low) lane 0 of axis 2
    float cosZ = _mm_cvtss_f32(_mm_shuffle_ps(sinCosZ, sinCosZ, 1));  // src: GUESS (low) lane 1 of axis 2
    quat[0] = (cosZ * cosY) * cosX + (sinZ * sinY) * sinX;
    quat[1] = (cosZ * cosY) * sinX - (sinZ * sinY) * cosX;
    quat[3] = (sinZ * cosY) * cosX - (cosZ * sinY) * sinX;
    quat[2] = (cosZ * sinY) * cosX + (sinZ * cosY) * sinX;
}

// sub_140f6e310  name: NiEulerRotKey::Equal  // src: LE_MAP (?Equal@NiEulerRotKey@@KA_NABVNiAnimationKey@@0@Z, Diaphora SE-LE pick (sequential run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_140f6e310: compare two 3-channel track structures for equality
namespace {
// address of element `index` in a key array whose elements are `size` bytes long
const char* KeyAt_140f6e310(const char* keys, unsigned int index, unsigned int size) {
    return keys + index * size;
}
}

// static
// body: MUDCRAB (unmapped/support/NiEulerRotKey_f6e310.cpp)
bool NiEulerRotKey::Equal(void* key0__p, void* key1__p) {
    SKD_FN(140f6e310);
    const ChannelTrack& key0 /* name src: FO4_PDB */ = *(const ChannelTrack*)key0__p;
    const ChannelTrack& key1 /* name src: FO4_PDB */ = *(const ChannelTrack*)key1__p;
    for (unsigned int i = 0; i < 3; ++i) {  // src: GUESS (low)
        if (key0.counts[i] != key1.counts[i]) {
            return false;
        }
        if (key0.types[i] != key1.types[i]) {
            return false;
        }
        if (key0.strides[i] != key1.strides[i]) {
            return false;
        }
        if (key0.counts[i]) {
            // the type indexes a table of element comparators
            bool (*equal)(const char*, const char*) = NiAnimationKey_ms_equals[key0.types[i]];  // src: GUESS (medium)
            unsigned int j = 0;  // src: GUESS (medium)
            do {
                if (!equal(KeyAt_140f6e310(key0.data[i], j, key0.strides[i]),
                           KeyAt_140f6e310(key1.data[i], j, key1.strides[i]))) {
                    return false;
                }
            } while (++j < key0.counts[i]);
        }
    }
    return true;
}

// sub_140f6e4c0  name: NiEulerRotKey::CleanUp  // src: FO4_PDB (order: between 140f6e310 and 140f6e730; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 111, here 112)
__int64 NiEulerRotKey::CleanUp() {
    SKD_FN(140f6e4c0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    int* idx = (int*)(self + 0x20);  // src: GUESS (medium) index array at +0x20
    ptrdiff_t remaining = 3;  // src: GUESS (medium) loop count
    __int64* ptrs = (__int64*)(self + 0x30);  // src: GUESS (medium) pointer array at +0x30
    __int64 handlerResult;  // src: GUESS (medium) last value returned by a per-slot handler
    do {
        // call the per-slot handler only when the pointer is set
        if (*ptrs)
            handlerResult = ((__int64 (**)(__int64))NiAnimationKey_ms_deletes)[*idx](*ptrs);
        *ptrs++ = 0;
        idx[-3] = 0;
        *idx++ = 0;
        --remaining;
    } while (remaining);
    return handlerResult;  // src: GUESS (low)
}

// sub_140f6dfa0  name: NiEulerRotKey::DeleteArray  // src: FO4_PDB (order: between 140f6ddf0 and 140f6e150; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 83, here 66)
// sub_140f6dfa0: vector deleting-destructor helper (array of 0x58-byte elements with count cookie at p-8)
// static
void NiEulerRotKey::DeleteArray(char* elements /* src: GUESS (medium) */) {
    SKD_FN(140f6dfa0);
    if (elements) {
        try {
            // element count is stored 8 bytes before the first element
            unsigned long long* cookie = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
            CRT_EHVectorDestructorIterator(elements, 0x58, *cookie, dtor_140f608c0);
            operator_delete_array_sized(cookie, 0x58ULL * *cookie + 8);
        } catch (...) {
            throw;
        }
    }
}

// sub_140f6e440  name: NiEulerRotKey::FillDerivedVals  // src: FO4_PDB (order: between 140f6e310 and 140f6e730; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 113, here 114)
// earlier name: ProcessAnimationChannels  // src: GUESS (confidence: low) (loops three times over pointer/field arrays at offsets 0x14 and 0x30, dispatching through a function)
// static
__int64 NiEulerRotKey::FillDerivedVals(void* self__p) {
    SKD_FN(140f6e440);
    Struct_140f6e440_self* self /* src: GUESS (medium) */ = (Struct_140f6e440_self*)self__p;
    __int64 index = 0;  // src: GUESS (high) (loop counter 0..2)
    unsigned int* field = &self->keyCounts;  // src: GUESS (medium) (4-byte entries at 0x14)
    void** target = (void**)&self->keys;  // src: GUESS (medium) (8-byte pointers at 0x30)
    ptrdiff_t remaining = 3;  // src: GUESS (high) (three iterations)
    __int64 result;  // src: GUESS (high) (holds the last dispatch return value)
    do {
        if (*target) {
            // dispatch through the function table, indexed by the byte stored at field[3]
            result = ((__int64 (*)(void*, unsigned int, unsigned int))((void**)NiAnimationKey_ms_fillderived)[(int)field[3]])(
                *target, *field, *(unsigned char*)(index + (char*)((Struct_140f6e440_self_2*)self)->keySizes));
        }
        ++index;
        ++target;
        ++field;
        --remaining;
    } while (remaining);
    return result;
}

// sub_140f6e540  name: NiEulerRotKey::ReplaceKeys  // src: FO4_PDB (order: between 140f6e310 and 140f6e730; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 95, here 95)
// Table slot update: optionally invoke the handler in the slot's dispatch table, then store new ptr/int/zero.
long long NiEulerRotKey::ReplaceKeys(unsigned char slot /* src: GUESS (medium) */, int value /* src: GUESS (low) */, void* newPtr__p) {
    SKD_FN(140f6e540);
    char* table /* src: GUESS (medium) */ = (char*)this;
    Opaque_140f6e540_newPtr* newPtr /* src: GUESS (low) */ = (Opaque_140f6e540_newPtr*)newPtr__p;
    long long handlerResult;  // src: GUESS (medium)
    long long slotIndex = slot;  // src: GUESS (medium)
    Opaque_140f6e540_slotObject* slotObject = (Opaque_140f6e540_slotObject*)*(void**)(table + slotIndex * 8 + 0x30);  // src: GUESS (medium)
    if (slotObject) {
        // Dispatch index is stored per slot; call the matching handler on the old object.
        int handlerIndex = *(int*)(table + slotIndex * 4 + 0x20);  // src: GUESS (medium)
        handlerResult = ((long long (**)(void*))NiAnimationKey_ms_deletes)[handlerIndex](slotObject);
    }
    *(void**)(table + slotIndex * 8 + 0x30) = newPtr;
    *(int*)(table + slotIndex * 4 + 0x14) = value;
    *(int*)(table + slotIndex * 4 + 0x48) = 0;
    return handlerResult;  // src: GUESS (low)
}
