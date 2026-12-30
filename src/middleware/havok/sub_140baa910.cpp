// name: hkpSaveContactPointsUtil::serialize1nTrack  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.400))
// sub_140baa910: Havok hkx/hka block stream parser and 512-byte page copier
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140baa910_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140baa910_src {
    unsigned char _pad_0[0x10];
    unsigned char buffer[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140baa910_src) == 0x18, "Struct_140baa910_src layout");
}

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

namespace {

struct Block512 {
    int size;
    char pad[0x1FC];
};

struct SubRecord {
    void* f0;
    int f8;
    int fC;
    void* f10;
    int f18;
    int f1C;
    int f20;
    int f24;
};

struct OutContainer {
    ArrData blocks;
    ArrData records;
};

}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkpSerializedTrack1nInfo_dtor(char* track);  // 140ba6760
extern "C" int hkpSaveContactPointsUtil_serializeEntry(char* p, int zero, void* input, int* outStep, int* outUnused, char** outPtr, SubRecord* rec);  // 140baa520

struct Opaque_140baa910_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140baa910(ArrData* srcArr /* src: GUESS (medium) */, Opaque_140baa910_a2* input /* src: GUESS (medium) */, OutContainer* outContainer /* src: GUESS (medium) */, int a4_scratch) {
    int req = srcArr->size;
    int cap = outContainer->blocks.capAndFlags & 0x3FFFFFFF;
    if (cap < req) {
        if (req < cap * 2) {
            req = cap * 2;
        }
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &outContainer->blocks, req, 8);
    }

    int idx = 0;
    if (srcArr->size <= 0) {
        return 0;
    }

    int step = 0;
    for (int64_t off = 0;; off += 8) {
        Block512* src = *(Block512**)((char*)srcArr->data + off);
        char* end = (char*)((Struct_140baa910_src*)src)->buffer + (uint32_t)src->size;
        char* cur = (char*)((Struct_140baa910_src*)src)->buffer;
        while (cur < end) {
            char* matchPtr = nullptr;
            step = 0;
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* heap = tls[11];
            SubRecord* rec = (SubRecord*)((hkMemoryAllocator*)heap)->blockAlloc(0x28);
            if (rec) {
                rec->fC = 0x80000000;
                rec->f0 = nullptr;
                rec->f8 = 0;
                rec->f10 = nullptr;
                rec->f18 = 0;
                *(uint64_t*)&rec->f1C = 0xFFFFFFFF80000000ULL;
            } else {
                rec = nullptr;
            }

            if (hkpSaveContactPointsUtil_serializeEntry(cur, 0, input, &step, &a4_scratch, &matchPtr, rec)) {
                if (rec) {
                    hkpSerializedTrack1nInfo_dtor((char*)rec);
                    void** tlsFree = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    void* heapFree = tlsFree[11];
                    ((hkMemoryAllocator*)heapFree)->blockFree(rec, 0x28);
                }
                return 1;
            }

            if (rec->f8 != 0) {
                rec->f20 = idx;
                rec->f24 = (int)(uintptr_t)matchPtr - (int)(uintptr_t)src - 0x10;
                if (outContainer->records.size == (outContainer->records.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &outContainer->records, 8);
                }
                *((SubRecord**)outContainer->records.data + outContainer->records.size++) = rec;
            } else {
                hkpSerializedTrack1nInfo_dtor((char*)rec);
                void** tlsFree = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void* heapFree = tlsFree[11];
                ((hkMemoryAllocator*)heapFree)->blockFree(rec, 0x28);
            }

            cur += step;
        }

        if (outContainer->blocks.size == (outContainer->blocks.capAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &outContainer->blocks, 8);
        }
        ++outContainer->blocks.size;

        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* heap = tls[11];
        Block512* dst = (Block512*)((hkMemoryAllocator*)heap)->blockAlloc(0x200);
        if (dst) {
            dst->size = 0;
        } else {
            dst = nullptr;
        }
        *(Block512**)((char*)outContainer->blocks.data + off) = dst;
        **(Block512**)((char*)outContainer->blocks.data + off) = *src;

        if (++idx >= srcArr->size) {
            return 0;
        }
    }
}
