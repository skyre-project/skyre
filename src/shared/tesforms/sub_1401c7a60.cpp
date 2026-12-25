// name: NiTArray<TESObjectCELL *,NiTMallocInterface<TESObjectCELL *> >::Compact  // src: FO4_PDB (?Compact@?$NiTArray@PEAVTESObjectCELL@@V?$NiTMallocInterface@PEAVTESObjectCELL@@@@@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.7, 15.3 above the next one)
// sub_1401c7a60 -- compact the pointer list at this+8 (drop nulls, count u16 at +0x12), then if the target count (+0x14) differs, reallocate a new list of that size (sub_140eac790), copy the compacted entries, and free the old buffer (sub_140eaca30).
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_1401c7a60_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c7a60_entry;
extern "C" void* crt_NiMalloc(unsigned long long);  // 140eac790
extern "C" void crt_NiFree(const char*);  // 140eaca30

extern "C" void sub_1401c7a60(clib::NiTArray<void>* self) {
    unsigned short targetCount = self->size;  // src: GUESS (medium)
    if (targetCount != self->freeIdx) {
        unsigned short readIdx = 0;  // src: GUESS (medium)
        if (targetCount != 0 && self->freeIdx != 0) {
            // Compact in place: keep non-null entries, shifting them towards the front.
            u64 writeIdx = 0;  // src: GUESS (medium)
            do {
                void** entries = (void**)self->data;  // src: GUESS (medium)
                Opaque_1401c7a60_entry* entry = (Opaque_1401c7a60_entry*)entries[readIdx];  // src: GUESS (medium)
                if (entry != 0) {
                    if (entries[writeIdx] != entry) entries[writeIdx] = entry;
                    writeIdx = (unsigned short)(writeIdx + 1);
                }
                readIdx = readIdx + 1;
            } while (readIdx < self->freeIdx);
            targetCount = self->size;
        }
        void** oldEntries = (void**)self->data;  // src: GUESS (medium)
        self->freeIdx = targetCount;
        self->capacity = targetCount;
        if (targetCount == 0) {
            self->data = 0;
        } else {
            // Allocate the new list (8 bytes per pointer) and copy the old entries into it.
            self->data = crt_NiMalloc((unsigned long long)targetCount << 3);
            u64 copyIdx = 0;  // src: GUESS (medium)
            unsigned short nextIdx = 0;  // src: GUESS (medium)
            if (self->freeIdx != 0) {
                do {
                    nextIdx = copyIdx + 1;
                    ((void**)self->data)[copyIdx] = oldEntries[copyIdx];
                    copyIdx = nextIdx;
                } while (nextIdx < self->freeIdx);
            }
        }
        crt_NiFree((const char*)oldEntries);
    }
}
