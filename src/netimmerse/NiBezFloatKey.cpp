// NiBezFloatKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBezFloatKey.h
#include "types/NiBezFloatKey.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include <windows.h>
#include "types/Struct_140f6ebf0.h"
#include "types/Struct_140f60230.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140f8db20_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8db20_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8db20_block) == 0x10, "Struct_140f8db20_block layout");
}
namespace {
// Struct_140f8db20_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8db20_elements {
    unsigned char _pad_0[0xC];
    unsigned char outTangent[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f8db20_elements) == 0x10, "Struct_140f8db20_elements layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void NiFloatKey_LoadBinary(void* elem, NiStream* ctx);
extern "C" void sub_140f8e2e0(void* p);
extern "C" void EmptyFunction_8e2f0(void* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
typedef int (*StreamFn)(void*, void*, unsigned long long, int*, int);
namespace {
// Struct_140f8dd00_records: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8dd00_records {
    unsigned char _pad_0[0xC];
    unsigned char outTangent[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f8dd00_records) == 0x10, "Struct_140f8dd00_records layout");
}
// Opaque_140f8dd00_records: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8dd00_records;
extern "C" void NiFloatKey_SaveBinary(Struct_140f60230* a, void* b);
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);
extern "C" float NiFloatKey_GenInterpDefault(float a1, float* a2, int a3, unsigned int a4, unsigned char a5);
extern "C" void NiInterpScalar_AdjustBezier(float a1, float a2, float* a3, float a4, float a5, float* a6, float a7, float a8, float* a9, float* a10);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void*, unsigned long long);
// 1415a7fc4
namespace {
struct Keyframe {
    float x;
    float y;
    float tanIn;
    float tanOut;

    __forceinline Keyframe() {
        ((char* (*)(char* a))sub_140f8e2e0)((char*)this);
    }
    __forceinline ~Keyframe() {
    }

    static __forceinline void* operator new[](size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static __forceinline void operator delete[](void* p, size_t) noexcept {
        ((void (*)(void*))operator_delete_array_sized)(p);
    }
};
}

// sub_140f8db20  name: NiBezFloatKey::CreateFromStream  // src: LE_MAP (?CreateFromStream@NiBezFloatKey@@KAPAVNiAnimationKey@@AAVNiStream@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Allocates n 0x10-byte elements with a count header, runs the element ctor iterator, then per-element stream calls.
// static
void* NiBezFloatKey::CreateFromStream(NiStream* self, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f8db20);
    u64 rsi = count;  // src: GUESS (medium) element count, kept for the header write
    u64 remaining = count;  // src: GUESS (medium) loop counter
    u64 hi;
    unsigned long long byteSize = _umul128(rsi, 0x10, &hi);  // src: GUESS (medium) count * 0x10, saturated on overflow
    byteSize = hi ? ~0ULL : byteSize;
    unsigned long long allocSize = byteSize + 8;  // src: GUESS (medium) includes 8-byte count header
    if (allocSize < byteSize)
        allocSize = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f8db20_block* block = (Struct_140f8db20_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) allocation result
    Struct_140f8db20_elements* elements = 0;  // src: GUESS (medium) first element, past the header
    if (block) {
        block->count = rsi;
        elements = (Struct_140f8db20_elements*)&block->keys;
        EHVectorConstructorIterator(elements, 0x10, rsi, sub_140f8e2e0, EmptyFunction_8e2f0);  // src: GUESS (low)
    }
    if (count) {
        char* q = (char*)&elements->outTangent;  // src: GUESS (low) points at element field, offset by -0xc in calls
        do {
            NiFloatKey_LoadBinary(q - 0xc, self);
            NiBinaryStream* o = self->iStr;  // src: GUESS (low) stream object used for both writes
            int tmp = 4;  // src: GUESS (low) byte count in/out for the stream call
            int r = (((StreamFn)o->_readFn))(o, q - 4, 4, &tmp, 1);  // src: GUESS (low) bytes written
            *(int*)&o->_absoluteCurrentPos += r;
            o = self->iStr;
            tmp = 4;
            r = (((StreamFn)o->_readFn))(o, q, 4, &tmp, 1);
            *(int*)&o->_absoluteCurrentPos += r;
            q += 0x10;
            remaining--;
        } while (remaining);
    }
    return elements;  // src: GUESS (low)
}

// sub_140f8dc70  name: NiBezFloatKey::LoadBinary  // src: FO4_PDB (?LoadBinary@NiBezFloatKey@@IEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 3.2)
// sub_140f8dc70: calls sub_140f6eb80, then two vtable+0x10 writes into a2->+0x298 object's counter at +8.
int NiBezFloatKey::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f8dc70);
    char* buffer /* src: GUESS (low) */ = (char*)this;
    int size;  // src: GUESS (low)
    ((void (*)(char* a1, NiStream* a2))NiFloatKey_LoadBinary)(buffer, stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    size = 4;
    int written = (*(int (**)(void*, ...))(&binStream->_readFn))(binStream, buffer + 8, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    // bump the stream's running byte counter (+8) by the bytes just written
    *(int*)&binStream->_absoluteCurrentPos += written;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium)
    int written2 = (*(int (**)(void*, ...))(&binStream2->_readFn))(binStream2, buffer + 0xC, 4, &size, 1);  // src: GUESS (low)
    *(int*)&binStream2->_absoluteCurrentPos += written2;
    return written2;  // src: GUESS (low)
}

// sub_140f8dd00  name: NiBezFloatKey::SaveToStream  // src: LE_MAP (?SaveToStream@NiBezFloatKey@@KAXAAVNiStream@@PAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void NiBezFloatKey::SaveToStream(Struct_140f60230* self /* src: GUESS (medium) */, void* records__p, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f8dd00);
    Opaque_140f8dd00_records* records /* src: GUESS (medium) */ = (Opaque_140f8dd00_records*)records__p;
    if (count) {
        char* cursor = (char*)((Struct_140f8dd00_records*)records)->outTangent;  // src: GUESS (medium) first 4-byte field of record 0
        unsigned int remaining = count;  // src: GUESS (high) loop counter
        do {
            NiFloatKey_SaveBinary(self, cursor - 0xC);
            Struct_140f6ebf0* handle = self->outputStream;  // src: GUESS (medium) stream object at +0x2A0
            int bytesToTransfer = 4;  // src: GUESS (medium) in/out size argument
            int bytesDone = (((int (*)(void*, void*, int, int*, int))handle->writeFunction))(handle, cursor - 4, 4, &bytesToTransfer, 1);  // src: GUESS (medium) virtual slot 3
            bytesToTransfer = 4;
            handle->position += bytesDone;
            Struct_140f6ebf0* handle2 = self->outputStream;  // src: GUESS (medium) same stream object re-read
            handle2->position += (((int (*)(void*, void*, int, int*, int))handle2->writeFunction))(handle2, cursor, 4, &bytesToTransfer, 1);
            cursor += 0x10;
            --remaining;
        } while (remaining);
    }
}

// sub_140f8ddc0  name: NiBezFloatKey::SaveBinary  // src: FO4_PDB (?SaveBinary@NiBezFloatKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 9.6)
// sub_140f8ddc0: calls sub_140f6ebf0, then two stream-style calls via obj+0x18 accumulating into obj+8.
// static
int NiBezFloatKey::SaveBinary(Struct_140f60230* self /* src: GUESS (high) */, char* src /* src: GUESS (low) */) {
    SKD_FN(140f8ddc0);
    NiFloatKey_SaveBinary(self, src);
    Struct_140f6ebf0* stream = self->outputStream;  // src: GUESS (medium) (object at +0x2A0 used as stream)
    int count = 4;  // src: GUESS (medium) (size argument passed by pointer)
    int bytesWritten = (((int (*)(void*, void*, int, int*, int))stream->writeFunction))(stream, src + 8, 4, &count, 1);  // src: GUESS (medium) (return value added to stream+8)
    count = 4;
    stream->position += bytesWritten;
    Struct_140f6ebf0* stream2 = self->outputStream;  // src: GUESS (medium) (same stream reloaded for second call)
    int result = (((int (*)(void*, void*, int, int*, int))stream2->writeFunction))(stream2, src + 0xC, 4, &count, 1);  // src: GUESS (medium) (second read result)
    stream2->position += result;
    return result;
}

// sub_140f8df80  name: NiBezFloatKey::Insert  // src: LE_MAP (?Insert@NiBezFloatKey@@KA_NMAAPAVNiAnimationKey@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Inserts a 16-byte keyframe into a curve array and recalculates interior tangents.
// static
bool NiBezFloatKey::Insert(float keyTime /* src: GUESS (medium) */, void* a2__p, unsigned int* keyCount /* src: GUESS (medium) */) {
    SKD_FN(140f8df80);
    Keyframe** keyArray = (Keyframe**)a2__p;
    Keyframe* oldArr = *keyArray;
    int idx = 0;
    if (!NiAnimationKey_OkayToInsert(keyTime, oldArr, *keyCount, &idx, 0x10)) {
        return false;
    }

    Keyframe* newArr = new Keyframe[*keyCount + 1];

    memcpy(newArr, oldArr, 0x10ULL * (unsigned int)idx);
    unsigned int count = *keyCount;
    if (count > (unsigned int)idx) {
        memcpy(&newArr[(unsigned int)idx + 1], &oldArr[(unsigned int)idx], 0x10ULL * (count - (unsigned int)idx));
        count = *keyCount;
    }

    float val = NiFloatKey_GenInterpDefault(keyTime, (float*)oldArr, 2, count, 0x10);
    Keyframe* cur = &newArr[(unsigned int)idx];
    cur->x = keyTime;
    cur->y = val;
    *(unsigned long long*)&cur->tanIn = 0;

    if (idx != 0 && (unsigned int)idx != *keyCount) {
        Keyframe* prev = &newArr[(unsigned int)idx - 1];
        float prevTanOut = prev->tanOut;
        float curTanIn = 0.0f;
        float curTanOut = 0.0f;
        Keyframe* next = &newArr[(unsigned int)idx + 1];
        float nextTanIn = next->tanIn;

        NiInterpScalar_AdjustBezier(
            prev->y,
            prev->x,
            &prevTanOut,
            next->y,
            next->x,
            &nextTanIn,
            keyTime,
            val,
            &curTanIn,
            &curTanOut);

        prev->tanOut = prevTanOut;
        cur->tanIn = curTanIn;
        cur->tanOut = curTanOut;
        next->tanIn = nextTanIn;
    }

    ++(*keyCount);
    delete[] oldArr;
    *keyArray = newArr;
    return true;
}
