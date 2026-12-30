// BGSProcedureBase__ParameterArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureBase__ParameterArray.h
#include "types/BGSProcedureBase__ParameterArray.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/Struct_14044bcd0.h"
#include "types/Struct_14045c4f0.h"
extern "C" long long BSTArray_SetSize(void* a, unsigned int n);  // 14045d540
struct IPackageData;
extern "C" IPackageData* BGSPackageDataList_GetByUID(void* self, char v);  // 14044bcd0
namespace {
}
extern "C" char BGSPackageDataList_GetUIDForData(void*, void*);  // 14044c140
// sub_14045c5b0: grow-if-needed array slot store (data[idx] = val), returns data pointer
namespace {
// Struct_14045c5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045c5b0_self {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14045c5b0_self) == 0x18, "Struct_14045c5b0_self layout");
}
// sub_14045c600: ensure capacity for index a2 (grow via sub_14045d540 if needed), store byte a3 at slot a2 (8-byte stride), return base.
namespace {
// Struct_14045c600_buffer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045c600_buffer {
    long long elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14045c600_buffer) == 0x18, "Struct_14045c600_buffer layout");
}
namespace {
// Struct_14045c380_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSProcedureBase::ParameterArray by the code it comes from or goes to, field names from there)
struct Struct_14045c380_self {
    void* parameters;  // 00
    unsigned char _pad_8[0x10];
    unsigned char pointerMode;  // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14045c380_self) == 0x20, "Struct_14045c380_self layout");
}

// sub_14045c280  name: BGSProcedureBase::ParameterArray::Copy  // src: FO4_PDB (BGSProcedureBase::ParameterArray::Copy, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.861), agrees with candidate rank 1)
// Calls sub_14045d540(a1, a2->count), then byte-copies count bytes from *a2 to *a1 and returns 8*count.
long long BGSProcedureBase__ParameterArray::Copy(clib::BSTArray<void>* apSource /* name src: FO4_PDB */) {
    SKD_FN(14045c280);
    clib::BSTArray<void>* dst /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    s64 bytesCopied = BSTArray_SetSize(dst, apSource->size);  // src: GUESS (low) [retyped bytesCopied -> s64: GUESS (confidence: low), read off the code]
    unsigned int count = apSource->size;  // src: GUESS (medium)
    if (count) {
        bytesCopied = 0;
        s64 remaining = count;  // src: GUESS (medium)
        do {
            bytesCopied += 8;
            *(char*)(bytesCopied + (char*)dst->data - 8) = *(char*)(bytesCopied + (char*)apSource->data - 8);
            --remaining;
        } while (remaining);
    }
    return bytesCopied;  // src: GUESS (low)
}

// sub_14045c3b0  name: BGSProcedureBase::ParameterArray::Load  // src: FO4_PDB (BGSProcedureBase::ParameterArray::Load, Diaphora partial match (Same constants, ratio 0.593) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
unsigned long long BGSProcedureBase__ParameterArray::Load(TESFile* file /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(14045c3b0);
    clib::BSTArray<void>* table /* src: GUESS (low) */ = (clib::BSTArray<void>*)this;
    u64 remaining = count;  // src: GUESS (medium)
    if (table->size <= count)
        ((bool (*)(void* self, unsigned int n))BSTArray_SetSize)(table, count);
    if (count) {
        s64 tableOffset = 0;  // src: GUESS (medium)
        do {
            unsigned recordType = file->GetCurrentSubRecordType();  // src: GUESS (medium)
            if (recordType == 0x55434B50) {
                unsigned value = 0;  // src: GUESS (medium)
                // byte-swap on big-endian files, only when the chunk is under 4 bytes
                if (file->isBigEndian && file->actualChunkSize < 4u)
                    value = _byteswap_ulong(value);
                file->ReadData(&value, 4u);
                if (file->isBigEndian)
                    value = _byteswap_ulong(value);
                file->NextChunk();
                *(unsigned char*)((char*)table->data + tableOffset) = value;
            } else if (recordType == 0x32434B50) {
                unsigned char byteValue = 0;  // src: GUESS (medium)
                file->ReadData(&byteValue, 1u);
                file->NextChunk();
                *(unsigned char*)((char*)table->data + tableOffset) = byteValue;
            } else {
                *(unsigned char*)((char*)table->data + tableOffset) = 0xFF;
            }
            tableOffset += 8;
            --remaining;
        } while (remaining);
    }
    // drain any remaining PKCU/PKC2 records after the table slots are filled
    unsigned nextType = file->GetCurrentSubRecordType();  // src: GUESS (medium)
    while (nextType == 0x55434B50 || nextType == 0x32434B50) {
        file->NextChunk();
        nextType = file->GetCurrentSubRecordType();  // src: GUESS (low)
    }
    return nextType;  // src: GUESS (low)
}

// sub_14045c4f0  name: BGSProcedureBase::ParameterArray::SetPointerMode  // src: LE_MAP (?SetPointerMode@ParameterArray@BGSProcedureBase@@QAEXABVBGSPackageDataList@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14045c4f0: if not yet flagged, set flag at +0x18 and replace each byte entry of the array (ptr +0x0, u32 count +0x10) with sub_14044bcd0(a2, byte) result.
void BGSProcedureBase__ParameterArray::SetPointerMode(Struct_14044bcd0* context /* src: GUESS (low) */) {
    SKD_FN(14045c4f0);
    Struct_14045c4f0* self /* src: GUESS (medium) */ = (Struct_14045c4f0*)this;
    // Run the conversion only once: the flag at +0x18 guards re-entry.
    if (!self->pointerMode) {
        self->pointerMode = 1;
        unsigned int count = self->unk10;  // src: GUESS (medium)
        if (count) {
            char* entry = (char*)self->parameters;  // src: GUESS (medium)
            char* end = (char*)&((unsigned long long*)self->parameters)[(unsigned long long)count];  // src: GUESS (medium)
            if ((char*)self->parameters != end) {
                do {
                    *(void**)entry = BGSPackageDataList_GetByUID(context, *(unsigned char*)entry);
                    entry += 8;
                } while (entry != end);
            }
        }
    }
}

// sub_14045c550  name: BGSProcedureBase::ParameterArray::SetIndexMode  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSProcedureBase::ParameterArray::SetIndexMode: replaces each pointer of the array by its index in the package data list and clears the flag for pointers; called at the end of building a custom package)
// Re-evaluate a cached predicate over an array of 8-byte entries (one result byte stored in-place per entry).
void BGSProcedureBase__ParameterArray::SetIndexMode(Struct_14044bcd0* ctx /* src: GUESS (low) */) {
    SKD_FN(14045c550);
    BGSProcedureBase__ParameterArray* self /* src: GUESS (high) */ = this;
    if (self->pointerMode) {
        self->pointerMode = 0;  // dirty flag cleared before re-evaluation
        unsigned count = self->parameters.size;  // src: GUESS (medium)
        if (count) {
            long long* entry = (long long*)self->parameters.data;  // src: GUESS (medium)
            long long* entryEnd = entry + count;  // src: GUESS (medium)
            if (entry != entryEnd) {
                do {
                    *(char*)entry = BGSPackageDataList_GetUIDForData(ctx, (void*)*entry);
                    ++entry;
                } while (entry != entryEnd);
            }
        }
    }
}

// sub_14045c5b0  name: BGSProcedureBase::ParameterArray::SetParam  // src: FO4_PDB (BGSProcedureBase::ParameterArray::SetParam, exact hash of the masked bytes, unique on both sides)
// body: MUDCRAB (unmapped/support/Obj45c5b0.cpp)
long long BGSProcedureBase__ParameterArray::SetParam(unsigned int index /* src: GUESS (medium) */, long long value /* src: GUESS (medium) */) {
    SKD_FN(14045c5b0);
    Struct_14045c5b0_self* self /* src: GUESS (medium) */ = (Struct_14045c5b0_self*)this;
    // dword at +0x10 is the element count; grow when index is not below it
    if (self->count <= index)
        BSTArray_SetSize(self, index + 1);
    long long data = self->entries;  // src: GUESS (medium)
    ((long long*)self->entries)[index] = value;
    return data;  // src: GUESS (low)
}

// sub_14045c600  name: BGSProcedureBase::ParameterArray::SetParamByUID  // src: FO4_PDB (BGSProcedureBase::ParameterArray::SetParamByUID, exact hash of the masked bytes, unique on both sides)
// body: MUDCRAB (unmapped/support/Obj45c600.cpp)
long long BGSProcedureBase__ParameterArray::SetParamByUID(unsigned int index /* src: GUESS (medium) */, unsigned char value /* src: GUESS (medium) */) {
    SKD_FN(14045c600);
    Struct_14045c600_buffer* buffer /* src: GUESS (medium) */ = (Struct_14045c600_buffer*)this;
    // grow the array when the index is at or past the stored count (uint at +16)
    if (buffer->count <= index)
        BSTArray_SetSize(buffer, index + 1);
    long long base = buffer->elements;  // src: GUESS (low)
    ((unsigned char*)base)[8ull * index] = value;
    return base;  // src: GUESS (low)
}

// sub_14045c380  name: BGSProcedureBase::ParameterArray::GetParam  // src: FO4_PDB (parameter i, looked up by its id in the package data list; the only FO4 function of this size between the same neighbours)
long long BGSProcedureBase__ParameterArray::GetParam(unsigned index /* src: GUESS (medium) */, Struct_14044bcd0* ctx /* src: GUESS (low) */) {
    SKD_FN(14045c380);
    Struct_14045c380_self* self /* src: GUESS (medium) */ = (Struct_14045c380_self*)this;
    unsigned char* elem = (unsigned char*)(&((unsigned long long*)self->parameters)[index]);  // src: GUESS (medium)
    // flag at +0x18 selects between the raw 8-byte value and a resolved lookup
    if (self->pointerMode) return *(long long*)elem;
    return ((long long (*)(Struct_14044bcd0* a, unsigned char b))BGSPackageDataList_GetByUID)(ctx, *elem);
}
