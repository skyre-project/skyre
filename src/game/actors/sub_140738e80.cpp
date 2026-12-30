// name: `anonymous namespace'::LoadCachedActorValues  // src: FO4_PDB (?LoadCachedActorValues@?A0x4cdcf59e@@YAXPEAVBGSLoadFormBuffer@@AEAV?$BSTArray@VCachedValueData@@VBSTArrayHeapAllocator@@@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 8.2 above the next one)
// sub_140738e80: read a count + 9-byte records from stream a1, call a3(id) per record, store (float,byte) into *a2 at slot id.
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_140738e80_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140738e80_slots {
    void* slotBase;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140738e80_slots) == 0x8, "Struct_140738e80_slots layout");
}

extern "C" int sub_140738e80(BGSLoadGameBuffer* self /* src: GUESS (medium) */, Struct_140738e80_slots* slots /* src: GUESS (medium) */, int (*resolveId)(unsigned) /* src: GUESS (medium) */, unsigned count /* src: GUESS (low) */) {
    unsigned recordIndex = 0;  // src: GUESS (medium)
    unsigned* countPtr = &count;  // src: GUESS (medium)
    int result = 0;
    *countPtr = 0;
    // LoadDataEndian reads the record count into count
    self->LoadDataEndian(countPtr, 4);
    if (*countPtr) {
        do {
            unsigned recordId = 0xFFFFFFFFu;  // src: GUESS (medium)
            self->LoadDataEndian(&recordId, 4);
            float value = 0.0f;  // src: GUESS (medium)
            unsigned char flag = 1;  // src: GUESS (low)
            self->LoadDataEndian(&value, 4);
            self->LoadDataEndian(&flag, 1);
            result = resolveId(recordId);
            if (result >= 0) {
                // slot table entries are 8 bytes: float value at +0, byte flag at +4
                char* slotBase = (char*)slots->slotBase;  // src: GUESS (medium)
                unsigned slot = result;  // src: GUESS (medium)
                result = flag;
                *(unsigned char*)(slotBase + 8 * slot + 4) = flag;
                *(float*)(slotBase + 8 * slot) = value;
            }
            ++recordIndex;
        } while (recordIndex < *countPtr);
    }
    return result;
}
