// name: NiTArray<NiTObjectArray<NiPointer<NiAVObject> > *,NiTMallocInterface<NiTObjectArray<NiPointer<NiAVObject> > *> >::SetSize  // src: FO4_PDB (?SetSize@?$NiTArray@PEAV?$NiTObjectArray@V?$NiPointer@VNiAVObject@@@@@@V?$NiTMallocInterface@PEAV?$NiTObjectArray@V?$NiPointer@VNiAVObject@@@@@@@@@@QEAAXI@Z, best candidate within its source file (tools: small pool), confidence: low: score 17.7, 17.7 above the next one)
// Resize a u16-indexed pointer array at a1 (+0x8 data, +0x10 new cap, +0x12 old cap, +0x14 used count) to a2, freeing the old block.
#include "types/_nested.h"

// Opaque_140fa4080_oldBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa4080_oldBlock;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" long long sub_140fa4080(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (medium) */) {
    unsigned int cap = self->capacity;  // src: GUESS (medium)
    if (newCount == cap)
        return cap;  // src: GUESS (low)
    unsigned int newCap = newCount;  // src: GUESS (medium)
    unsigned short oldCap = self->freeIdx;  // src: GUESS (medium)
    if (newCount < oldCap) {
        if ((unsigned short)newCount < oldCap) {
            unsigned short slot = newCount;  // src: GUESS (low)
            do {
                long long* slots = (long long*)self->data;  // src: GUESS (low)
                if (slots[slot]) {
                    slots[slot] = 0;
                    --self->size;
                }
                slot++;
            } while (slot < self->freeIdx);
        }
        self->freeIdx = newCap;
    }
    Opaque_140fa4080_oldBlock* oldBlock = (Opaque_140fa4080_oldBlock*)*(char**)&self->data;  // src: GUESS (medium)
    self->capacity = newCap;
    if ((unsigned short)newCap) {
        // Allocate the new pointer block and carry over the old entries.
        void* (*allocFn)(long long) = reinterpret_cast<void* (*)(long long)>(crt_NiMalloc);  // src: GUESS (high)
        self->data = allocFn(8LL * (unsigned short)newCap);
        unsigned short copied = self->freeIdx;  // src: GUESS (low)
        unsigned short n = 0;  // src: GUESS (low)
        if (copied) {
            do {
                long long copyIdx = n++;  // src: GUESS (low)
                ((long long*)*(char**)&self->data)[copyIdx] = ((long long*)oldBlock)[copyIdx];
            } while (n < self->freeIdx);
            copied = self->freeIdx;
        }
        for (; copied < self->capacity;) {
            ((long long*)*(char**)&self->data)[copied] = 0;
            copied++;
        }
    } else {
        self->data = nullptr;
    }
    long long (*freeFn)(char*) = reinterpret_cast<long long (*)(char*)>(crt_NiFree);  // src: GUESS (high)
    return freeFn((char*)oldBlock);  // src: GUESS (low)
}
