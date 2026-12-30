// BSCurrent__ActionArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCurrent__ActionArray.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSCurrent__ActionArray.cpp.
#include "types/BSCurrent__ActionArray.h"
#include "types/MemoryManager.h"
#include "form_create_load_scrap_free.h"
#include "global_names.h"  // global names
namespace {
// Struct_140fcc400_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcc400_rec {
    unsigned char _pad_0[0x2C];
    float linkBits;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140fcc400_rec) == 0x30, "Struct_140fcc400_rec layout");
}

extern "C" int DAT_1420cf6a8[];
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstsz, const void* src, unsigned long long n);

namespace {
// the record after rec inside the pool, or null when rec is the last one; the link is the float at +0x2c read as an index
Struct_140fcc400_rec* NextRecord_140fcc400(Struct_140fcc400_rec* rec, unsigned long long rangeEnd) {
    float linkBits = rec->linkBits;  // src: GUESS (low)
    int linkIndex = *(int*)&linkBits;  // src: GUESS (low)
    unsigned long long next = (unsigned long long)rec + ((unsigned long long)(unsigned)BSCurrent_Action_Size[linkIndex] << 4);  // src: GUESS (low)
    return next < rangeEnd ? (Struct_140fcc400_rec*)next : nullptr;
}
}

// sub_140fcc400  name: BSCurrent::ActionArray::ActionArray  // src: LE_MAP (??0ActionArray@BSCurrent@@QAE@PAT__m128@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fcc400 -- build a pool of 16-byte records {data* @+0; capacity @+8; used-count @+0xc;
// chain counter @+0x10}: capacity = count + DAT_1420cf6a8[0], aligned (0x10) allocation of
// capacity*16 bytes, copy count*16 bytes of `src`, then walk the records following the
// per-record link table (DAT_1420cf6a8[rec.+0x2c] records ahead) while still inside the used
// range, counting visited records at +0x10.
// body: MUDCRAB (unmapped/support/ActionArray_fcc400.cpp)
long long* BSCurrent__ActionArray::ActionArray_140fcc400(void* src__p, int count /* src: GUESS (medium) */) {
    SKD_FN(140fcc400);
    buffer = nullptr;
    const unsigned copyBytes = (unsigned)count << 4;  // src: GUESS (medium)
    bufferSize = count + BSCurrent_Action_Size[0];  // src: GUESS (medium)
    const unsigned allocBytes = (unsigned)bufferSize << 4;  // src: GUESS (medium)
    effectiveSize = count;
    actionCount = 0;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    buffer = (void*)MemoryManager_Instance_cbuffer.Allocate(allocBytes, 0x10, true);  // src: GUESS (medium)
    crt_memcpy_s_0c240(buffer, allocBytes, src__p, copyBytes);
    Struct_140fcc400_rec* entry = (Struct_140fcc400_rec*)buffer;  // src: GUESS (low)
    if (entry) {
        unsigned long long rangeEnd = (unsigned long long)entry + ((unsigned long long)(unsigned int)effectiveSize << 4);  // src: GUESS (medium)
        for (; entry; entry = NextRecord_140fcc400(entry, rangeEnd)) {
            ++actionCount;
        }
    }
    return (long long*)this;
}
