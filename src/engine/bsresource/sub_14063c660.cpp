// name: BSTArray<BSTTuple<BSFixedString,BSResource::LooseFileLocation *>,BSTSmallArrayHeapAllocator<64> >::~BSTArray<BSTTuple<BSFixedString,BSResource::LooseFileLocation *>,BSTSmallArrayHeapAllocator<64> >  // src: FO4_PDB (??1?$BSTArray@U?$BSTTuple@VBSFixedString@@PEAVLooseFileLocation@BSResource@@@@V?$BSTSmallArrayHeapAllocator@$0EA@@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 15.1, 5.4 above the next one)
// sub_14063c660: if record base non-null, call sub_140eb1100 over count 16B elements, then sub_140ce2900(a1) and zero count; tail-call sub_140ce0ca0(&count). (src: GUESS (low))

// Opaque_14063c660_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063c660_base;

namespace {
// Struct_14063c660_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTSmallArrayHeapAllocatorCore at the same offsets
struct Struct_14063c660_rec {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* buffer;  // 08
};
static_assert(sizeof(Struct_14063c660_rec) == 0x10, "Struct_14063c660_rec layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_14063c660(Struct_14063c660_rec* rec /* src: GUESS (medium) */) {
    int* count = (int*)rec + 0x12;  // count lives at +0x48, 4-byte elements (src: GUESS (low))
    try {
        int flags = rec->flags;  // sign bit selects inline vs. pointed-to storage  // src: GUESS (medium)
        Opaque_14063c660_base* base = (Opaque_14063c660_base*)((flags >= 0) ? rec->buffer : (void*)&rec->buffer);  // src: GUESS (medium)
        if (base) {
            char* elem = (flags >= 0) ? (char*)rec->buffer : (char*)&rec->buffer;  // src: GUESS (medium)
            if (*count) {
                unsigned long long remaining = (unsigned long long)(unsigned)*count;  // src: GUESS (medium)
                do {
                    // per-element destructor, known as BSFixedString::Release
                    reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(elem);
                    elem += 0x10;  // 16-byte elements
                    --remaining;
                } while (remaining);
            }
            // release the owned buffer, known as ReleaseOwnedBuffer
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    return reinterpret_cast<void* (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(count);
}
