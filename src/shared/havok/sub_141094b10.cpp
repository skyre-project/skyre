// name: hkpMoppCode::Load  // src: GUESS (confidence: medium) (allocates a 0x40-byte MOPP code object, reads its size, info and data from NiStream, returns codeSiz)
// sub_141094b10: allocate and deserialize hkpMoppCode from stream
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141094b10_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141094b10_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141094b10_tls) == 0x60, "Struct_141094b10_tls layout");
}

namespace {
struct ArrData {
    char* data;
    int size;
    int capacityAndFlags;
};

struct MoppCode {
    void* vtbl;
    uint32_t memSizeAndFlags;
    uint32_t pad0C;
    __m128 info;
    ArrData data;
    int8_t buildType;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void* vtbl_141820be0[];
extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_141a866b0;

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141094b10(NiStream* self, MoppCode** outCode /* src: GUESS (medium) */) {
    TagScope scope(0x39);  // src: GUESS (low) RAII tag scope for the allocation

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low) thread-local allocator table
    hkMemoryAllocator* alloc = tls->heap;  // src: GUESS (medium) allocator object
    MoppCode* mopp = (MoppCode*)((void*(__fastcall*)(void*, size_t))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, 0x40);  // src: GUESS (medium) new MOPP code object; class: GUESS (confidence: medium) (read, not recorded)
    mopp->memSizeAndFlags = 0x1FFFF;
    mopp->vtbl = vtbl_141820be0;
    mopp->data.data = nullptr;
    mopp->data.size = 0;
    mopp->data.capacityAndFlags = 0x80000000;
    mopp->info = _mm_setzero_ps();
    mopp->buildType = 2;
    *outCode = mopp;

    int codeSize = 0;  // src: GUESS (high) size read from stream
    NiBinaryStream* countStream = self->iStr;  // src: GUESS (low) stream handle for size read
    int step4 = 4;  // src: GUESS (low) byte count argument
    *(int*)&countStream->_absoluteCurrentPos += (*(int(__fastcall**)(char*, int*, __int64, int*, int))(&countStream->_readFn))(
        (char*)countStream, &codeSize, 4, &step4, 1);

    NiBinaryStream* infoStream = self->iStr;  // src: GUESS (low) stream handle for info read
    *(int*)&infoStream->_absoluteCurrentPos += (*(int(__fastcall**)(char*, __m128*, __int64, void*, int))(&infoStream->_readFn))(
        (char*)infoStream, &(*outCode)->info, 0x10, nullptr, 0);

    if (self->header.version >= 0x51u) {
        int8_t bt = 0;  // src: GUESS (medium) build type read from stream
        NiBinaryStream* typeStream = self->iStr;  // src: GUESS (low) stream handle for build type
        int step1 = 1;  // src: GUESS (low) byte count argument
        *(int*)&typeStream->_absoluteCurrentPos += (*(int(__fastcall**)(char*, int8_t*, __int64, int*, int))(&typeStream->_readFn))(
            (char*)typeStream, &bt, 1, &step1, 1);
        (*outCode)->buildType = bt;
    } else {
        (*outCode)->buildType = 1;
    }

    int count = codeSize;  // src: GUESS (high) data length
    if (count) {
        MoppCode* m = *outCode;  // src: GUESS (medium) code object being filled
        int curCap = m->data.capacityAndFlags & 0x3FFFFFFF;  // src: GUESS (medium) current capacity
        if (curCap < count) {
            int doubleCap = curCap * 2;  // src: GUESS (medium) growth candidate
            int reqCap = count < doubleCap ? doubleCap : count;  // src: GUESS (medium) requested capacity
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &m->data, reqCap, 1);
        }
        m->data.size = count;
        NiBinaryStream* bodyStream = self->iStr;  // src: GUESS (low) stream handle for data read
        *(int*)&bodyStream->_absoluteCurrentPos += (*(int(__fastcall**)(char*, char*, unsigned int, void*, int))(&bodyStream->_readFn))(
            (char*)bodyStream, (*outCode)->data.data, codeSize, nullptr, 0);
    }

    if (self->sourceIsLittleEndian != 1) {
        uint32_t* words = (uint32_t*)&(*outCode)->info;  // src: GUESS (medium) view of info as 32-bit words
        words[0] = _byteswap_ulong(words[0]);
        words[1] = _byteswap_ulong(words[1]);
        words[2] = _byteswap_ulong(words[2]);
        words[3] = _byteswap_ulong(words[3]);
    }

    if (self->header.version < 0x2Fu) {
        (*outCode)->info = _mm_mul_ps((*outCode)->info, kVec4_0p1_0p1_0p1_10);
    }

    return (unsigned int)codeSize;
}
