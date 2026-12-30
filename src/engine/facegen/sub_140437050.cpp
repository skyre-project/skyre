// name: BSFaceGenMorphData::ApplyMorph  // src: GUESS (confidence: medium) (applies scaled int16 deltas to dynamic tri-shape vertices via scrap heap buffer; morph is the data o)
// sub_140437050 -- facegen morph apply to a dynamic tri-shape: copies the vertex positions into a scrap
// buffer, accumulates scale * (int16 delta) records, then writes them back.
#include "types/Struct_140436ff0.h"
#include "types/ScrapHeap.h"
#include "types/NiObject.h"
#include "types/BSDynamicTriShape.h"

// Opaque_140437050_vertexSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140437050_vertexSrc;
struct MemoryManager;
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* a);  // 140ce48c0
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* p);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* self);  // 140efd710
extern "C" void BSDynamicTriShape_UpdateDynamicPositions(BSDynamicTriShape* s, void* p2, char flag);  // 140efd7c0
extern "C" void BSGraphics_CopyVec4ArrayToVec3Array(void* src, void* dst, int count);  // 141018b60

extern "C" void sub_140437050(Struct_140436ff0* morph /* src: GUESS (low) */, NiObject* obj /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    if (!obj) return;
    if (!(scale >= -1.0f && scale <= 1.0f)) return;

    BSDynamicTriShape* triShape = obj->AsDynamicTriShape();  // src: GUESS (medium)
    Opaque_140437050_vertexSrc* vertexSrc = (Opaque_140437050_vertexSrc*)BSDynamicTriShape_LockDynamicDataForRead(triShape);  // src: GUESS (low)
    float scaleFactor = scale * morph->unk28;  // src: GUESS (medium)
    unsigned vertexLimit = morph->unk30;  // src: GUESS (medium)
    if (triShape->vertexCount < vertexLimit) return;

    unsigned remainingVerts = morph->deltaCount;  // src: GUESS (low)
    int recordCount = morph->unk34;  // src: GUESS (medium)
    char stackObj23[24];  // src: GUESS (low)
    char stackObj22[16];  // src: GUESS (low)
    CompactingStore_Accessor_ctor_e4800(stackObj23);
    unsigned bulkVerts = 0;  // src: GUESS (low)
    signed char* records;  // src: GUESS (medium)
    if (recordCount && morph->deltaBufferSize && morph->deltaBuffer)
        records = (signed char*)(&((unsigned short*)morph->deltaBuffer)[(unsigned)(3 * morph->deltaCount)]);
    else
        records = nullptr;
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), nullptr);  // src: GUESS (medium)
    float* scratch = (float*)heap->Allocate(12ull * vertexLimit, 8);  // src: GUESS (medium)
    BSGraphics_CopyVec4ArrayToVec3Array(vertexSrc, scratch, vertexLimit);
    float* cursor = scratch;  // src: GUESS (medium)
    CompactingStore_Accessor_ctor_e4800(stackObj22);
    short* deltas = morph->deltaBufferSize ? (short*)morph->deltaBuffer : nullptr;  // src: GUESS (medium)
    if (scratch) {
        while (recordCount) {
            --recordCount;
            int delta = *records++;  // src: GUESS (medium)
            if (delta >= 0) {
                remainingVerts += (unsigned)(-4 * delta);
                for (; delta; --delta) {
                    for (int k = 0; k < 12; ++k)  // src: GUESS (low)
                        cursor[k] = (float)deltas[k] * scaleFactor + cursor[k];
                    deltas += 12;
                    cursor += 12;
                }
            } else {
                cursor += 3 * (long long)((-delta) << 2);
            }
        }
        if (remainingVerts >= 4) {
            unsigned bulkBlocks = ((remainingVerts - 4) >> 2) + 1;  // src: GUESS (low)
            unsigned long long n = bulkBlocks;  // src: GUESS (low)
            bulkVerts = 4 * bulkBlocks;
            do {
                for (int k = 0; k < 12; ++k)  // src: GUESS (low)
                    cursor[k] = (float)deltas[k] * scaleFactor + cursor[k];
                deltas += 12;
                cursor += 12;
                --n;
            } while (n);
        }
        if (bulkVerts < remainingVerts) {
            unsigned long long n = remainingVerts - bulkVerts;  // src: GUESS (low)
            do {
                cursor[0] = (float)deltas[0] * scaleFactor + cursor[0];
                cursor[1] = (float)deltas[1] * scaleFactor + cursor[1];
                cursor[2] = (float)deltas[2] * scaleFactor + cursor[2];
                deltas += 3;
                cursor += 3;
                --n;
            } while (n);
        }
    }
    BSDynamicTriShape_UpdateDynamicPositions(triShape, scratch, 0);
    BSDynamicTriShape_Unlock(triShape);
    heap->Deallocate((unsigned long long)scratch);
    CompactingStore_Accessor_dtor(stackObj22);
    CompactingStore_Accessor_dtor(stackObj23);
}
