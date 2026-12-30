// BGSSaveGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveGameBuffer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSaveGameBuffer.cpp.
#include "types/NiBinaryStream.h"
#include "types/BGSSaveLoadManager.h"
#include "types/BGSSaveGameBuffer.h"
#include <stddef.h>
#include <string.h>
#include "mem_tag_scope_field64.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include "field_vcall_dyn_cast.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140639a80_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140639a80_dst {
    unsigned short idLowBytes;               // 00  src: GUESS (low)
    char recTag;                         // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140639a80_dst) == 0x8, "Struct_140639a80_dst layout");
}

namespace {
// Struct_140639b90_addr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140639b90_addr {
    unsigned short length;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140639b90_addr) == 0x8, "Struct_140639b90_addr layout");
}
extern "C" char* DAT_143223e60;
extern "C" void SaveGameDataToFileFunction(NiBinaryStream*, void*, int);  // 140614140
extern "C" void BGSNumericIDIndex_SetNumericID(unsigned char* d, unsigned v);  // 140632d10
extern "C" void BGSSaveGameBuffer_ExpandBuffer(BGSSaveGameBuffer* self, unsigned minCapacity, void* unusedFirst, void* unusedSecond);  // 14063a070
extern "C" void SaveGameWarning(const char*, unsigned long long, void*, void*);  // 140614100
extern "C" char str_141907d18[];
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
namespace {
struct TagScope_14063a070 {
    unsigned saved;
    TagScope_14063a070() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x5b;
    }
    ~TagScope_14063a070() { core1_tlsAllocTag = saved; }
};
}
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
namespace {
// Struct_14029b540_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029b540_cursor {
    unsigned char _pad_0[0x4];
    unsigned char payload[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029b540_cursor) == 0x18, "Struct_14029b540_cursor layout");
}
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* buf, unsigned v, unsigned z);  // 140639a80
extern "C" unsigned DAT_14207b724;
extern "C" unsigned DAT_14207b728;
extern "C" char* DAT_14207b740;
extern "C" char DAT_1431a5738[];
namespace {
// Releases the table lock on every exit path.
struct LockGuard {
    char* p;
    ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}

// sub_140639990  name: BGSSaveGameBuffer::Save  // src: FO4_PDB (BGSSaveGameBuffer::Save, Diaphora partial match (Local affinity, ratio 0.801), agrees with candidate rank 1)
// sub_140639990: conditional indirect read via stream->fn(+0x18), accumulating the count into stream->+8.
long long BGSSaveGameBuffer::Load(NiBinaryStream* apFile /* name src: FO4_PDB */) {
    SKD_FN(140639990);
    SaveGameDataToFileFunction(apFile, &this->bufferPosition, 4);
    BGSSaveLoadManager* globals = (BGSSaveLoadManager*)pSaveLoadManager;  // src: GUESS (low)
    long long result = (long long)globals;  // src: GUESS (low)
    unsigned position = this->bufferPosition;  // src: GUESS (medium)
    char* readBuf;  // src: GUESS (medium)
    if (((char*)globals)[0x120]) {
        if (!position)
            return result;
        readBuf = 0;
    } else {
        readBuf = (char*)this->buffer;
        if (!readBuf || !position)
            return result;
    }
    int elemSize = 1;  // src: GUESS (low)
    result = ((long long (*)(char*, char*, unsigned, int*, int))(apFile->_writeFn))((char*)apFile, readBuf, position, &elemSize, 1);
    *(int*)&apFile->_absoluteCurrentPos += (int)result;
    return result;
}

// sub_140639a80  name: BGSSaveGameBuffer::SaveFormID  // src: LE_MAP (?SaveFormID@BGSSaveGameBuffer@@QAEXII@Z, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever C))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140639a80: fill 3-byte stack record via sub_140632d10, reserve 3 bytes at this->bufferPosition, store if not flagged.
// The flags are not used here.
void BGSSaveGameBuffer::WriteNumericID(ptrdiff_t numericId /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140639a80);
    // retail +0x12: ONE 3-byte record at rsp+0x30 {u16 +0, u8 +2}; sub_140632d10 writes all three through it
    unsigned char rec3[4] = {0, 0, 0, 0};  // src: GUESS (medium)
    BGSNumericIDIndex_SetNumericID(rec3, numericId);
    unsigned int record16 = (unsigned)rec3[0] | ((unsigned)rec3[1] << 8);  // src: GUESS (medium)
    unsigned char recTag = rec3[2];  // src: GUESS (medium)
    unsigned pos = this->bufferPosition;  // src: GUESS (medium)
    unsigned newPos = pos + 3;  // src: GUESS (medium)
    void* output;  // src: GUESS (low)
    void* p4;  // src: GUESS (low)
    this->ExpandBuffer(pos + 3, output, p4);
    if (!((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode) {
        Struct_140639a80_dst* dst = (Struct_140639a80_dst*)((char*)this->buffer + pos);  // src: GUESS (medium)
        dst->idLowBytes = record16;
        dst->recTag = recTag;
    }
    if (newPos > this->bufferPosition)
        this->bufferPosition = newPos;
}

// sub_140639b90  name: BGSSaveGameBuffer::SaveString  // src: FO4_PDB (BGSSaveGameBuffer::SaveString, obj order: same position between paired neighbours, sim 0.87)
// sub_140639b90 -- write a u16-length-prefixed C string into a growable buffer.
void BGSSaveGameBuffer::SaveString(const char* text /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) (not used here) */) {
    SKD_FN(140639b90);
    unsigned short len;  // src: GUESS (medium)
    if (text) {
        s64 n = -1;  // src: GUESS (high)
        do { ++n; } while (text[n]);
        len = n;
    } else {
        len = 0;
    }
    unsigned pos = this->bufferPosition;  // src: GUESS (high)
    unsigned end = pos + 2;  // src: GUESS (medium)
    ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, end);
    // Global flag gates the actual memory write; the buffer is always grown first.
    if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0) {
        Struct_140639b90_addr* addr = (Struct_140639b90_addr*)((unsigned long long)pos + (unsigned long long)this->buffer);  // src: GUESS (medium)
        addr->length = len;
    }
    pos = this->bufferPosition;
    if (end > pos) {
        this->bufferPosition = end;
        pos = end;
    }
    if (len != 0) {
        unsigned end2 = pos + len;  // src: GUESS (medium)
        ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, end2);
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0)
            memcpy((void*)((unsigned long long)pos + (unsigned long long)this->buffer), text, len);
        if (end2 > this->bufferPosition) this->bufferPosition = end2;
    }
}

// sub_140639c70  name: BGSSaveGameBuffer::StartVariableSizedValue  // src: FO4_PDB (BGSSaveGameBuffer::StartVariableSizedValue, tufill sim 0.96)
// sub_140639c70 -- write one byte ('#') into a growable buffer; returns the offset written at.
unsigned BGSSaveGameBuffer::StartVariableSizedValue() {
    SKD_FN(140639c70);
    unsigned pos = this->bufferPosition;  // src: GUESS (medium) write offset, returned to caller
    unsigned end = pos + 1;  // src: GUESS (medium) new buffer position after the byte
    ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, end);
    // Byte is written only when the manager's simulatedMode flag is clear.
    if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0)
        *(char*)((unsigned long long)pos + (unsigned long long)this->buffer) = 0x23;
    if (end > this->bufferPosition) this->bufferPosition = end;
    return pos;
}

// sub_140639cd0  name: BGSSaveGameBuffer::SaveVariableSizedValue  // src: LE_MAP (?SaveVariableSizedValue@BGSSaveGameBuffer@@QAEXI@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140639cd0 -- variable-length-integer writer onto a growable byte buffer {?, data@+8, ?, size@+0x14}:
// values <0x40 -> 1 byte (v<<2), <0x4000 -> 2 bytes ((v<<2)|1), <0x40000000 -> 4 bytes ((v<<2)|2), else error log.
// The store is skipped when the "dry-run" flag byte at DAT_143223e60->[0x120] is set; size still grows.
void BGSSaveGameBuffer::SaveVariableSizedValue(unsigned value /* src: GUESS (high) */, void* logCtx1 /* src: GUESS (low) */, void* logCtx2 /* src: GUESS (low) */) {
    SKD_FN(140639cd0);
    if (value < 0x40) {
        unsigned pos = this->bufferPosition;  // src: GUESS (medium) write offset
        unsigned char val = value << 2;  // src: GUESS (medium) encoded 1-byte form
        unsigned end = pos + 1;  // src: GUESS (medium) end offset after write
        ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, end);
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0)
            *(unsigned char*)((unsigned long long)pos + (long long)this->buffer) = val;
        if (end > this->bufferPosition)
            this->bufferPosition = end;
    } else if (value < 0x4000) {
        unsigned pos = this->bufferPosition;  // src: GUESS (medium) write offset
        unsigned short val = (unsigned short)(value << 2) | 1;  // src: GUESS (medium) encoded 2-byte form
        unsigned end = pos + 2;  // src: GUESS (medium) end offset after write
        ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, end);
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0)
            *(unsigned short*)((unsigned long long)pos + (long long)this->buffer) = val;
        if (end > this->bufferPosition)
            this->bufferPosition = end;
    } else if (value < 0x40000000) {
        unsigned pos = this->bufferPosition;  // src: GUESS (medium) write offset
        unsigned val = (value << 2) | 2;  // src: GUESS (medium) encoded 4-byte form
        unsigned end = pos + 4;  // src: GUESS (medium) end offset after write
        ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, end);
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0)
            *(unsigned*)((unsigned long long)pos + (long long)this->buffer) = val;
        if (end > this->bufferPosition)
            this->bufferPosition = end;
    } else {
        SaveGameWarning(str_VariableSizedValueXIsTooLargeToBeStored, value, logCtx1, logCtx2);
    }
}

// sub_140639de0  name: BGSSaveGameBuffer::WriteVariableSizedInt  // src: GUESS (confidence: medium) (Encodes 1/2/4-byte size-tagged ints into the buffer; log text says "Variable-sized value ... too lar)
// sub_140639de0 -- write a variable-length integer (1/2/4 bytes, low 2 bits = size tag) into a
// growable buffer at `off`; values >= 2^30 are rejected with a logged error.
void BGSSaveGameBuffer::WriteVariableSizedInt(unsigned value /* src: GUESS (medium) */, unsigned offset /* src: GUESS (medium) */) {
    SKD_FN(140639de0);
    u64 pos = offset;  // src: GUESS (low) widened write offset [retyped pos -> u64: GUESS (confidence: low), read off the code]
    unsigned newEnd;  // src: GUESS (medium) end of written data
    if (value < 0x40) {
        newEnd = offset + 1;
        ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, newEnd);
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0) *(char*)(pos + (unsigned long long)this->buffer) = (char)value << 2;
        if (this->bufferPosition < newEnd) this->bufferPosition = newEnd;
    } else if (value < 0x4000) {
        this->ShiftBuffer(offset, 1);
        newEnd = offset + 2;
        ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, newEnd);
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0)
            *(unsigned short*)(pos + (unsigned long long)this->buffer) = (short)value << 2 | 1;
        if (this->bufferPosition < newEnd) this->bufferPosition = newEnd;
    } else if (value < 0x40000000) {
        this->ShiftBuffer(offset, 3);
        newEnd = offset + 4;
        ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, newEnd);
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0)
            *(unsigned*)(pos + (unsigned long long)this->buffer) = value * 4 | 2;
        if (this->bufferPosition < newEnd) this->bufferPosition = newEnd;
    } else {
        ((void (*)(const char*, ...))SaveGameWarning)("Variable-sized value %08X is too large to be stored.", value);  // retail edx still holds v
    }
}

// sub_140639f80  name: BGSSaveGameBuffer::SaveData  // src: FO4_PDB (order: between 140639f00 and 14063a1d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 152, here 98)
// sub_140639f80: fill 16-byte temp, call sub_14063a070(a1, n+0x10), conditionally store temp at a1->data+n, grow count at a1+0x14.
void* BGSSaveGameBuffer::SaveData(const float* src /* src: GUESS (medium) */) {
    SKD_FN(140639f80);
    __m128 temp;  // src: GUESS (high)
    unsigned position;  // src: GUESS (medium)
    unsigned newPosition;  // src: GUESS (medium)
    BGSSaveLoadManager* ret;  // src: GUESS (low)
    NiQuaternion_FromRotation((float*)&temp, src);  // retail rdx = incoming src
    position = this->bufferPosition;
    newPosition = position + 0x10;
    ((void (*)(long long, unsigned))&BGSSaveGameBuffer_ExpandBuffer)((long long)this, newPosition);
    ret = (BGSSaveLoadManager*)pSaveLoadManager;
    if (!ret->simulatedMode) {
        ret = (BGSSaveLoadManager*)((char*)this->buffer + position);
        _mm_storeu_ps((float*)ret, temp);
    }
    if (newPosition > this->bufferPosition) {
        this->bufferPosition = newPosition;
    }
    return ret;  // src: GUESS (low)
}

// sub_140639ff0  name: BGSSaveGameBuffer::SaveDataToBuffer  // src: FO4_PDB (order: between 140639f00 and 14063a1d0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 120, here 117)
// sub_140639ff0 -- buffer write: ensure capacity for off+n (14063a070), copy n bytes at +off unless the global "dry-run" flag (DAT_143223e60->+0x120) is set, grow size (+0x14).
void BGSSaveGameBuffer::SaveDataToBuffer(void* src /* src: GUESS (medium) */, uint32_t n /* src: GUESS (medium) */, uint32_t off /* src: GUESS (medium) */) {
    SKD_FN(140639ff0);
    uint32_t end = n + off;  // src: GUESS (medium)
    ((void (*)(BGSSaveGameBuffer*, unsigned))BGSSaveGameBuffer_ExpandBuffer)(this, end);
    // dry-run global suppresses the actual copy
    if ((((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode) == 0)
        crt_memcpy((unsigned long long)off + (char*)this->buffer, src, n);
    if (this->bufferPosition < end) this->bufferPosition = end;
}

// sub_14063a070  name: BGSSaveGameBuffer::ExpandBuffer  // src: FO4_PDB (order: between 140639f00 and 14063a1d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 258, here 333)
// sub_14063a070 -- grow a byte buffer {ptr@+8, capacity@+0x10} so capacity >= param_2. Capacity is
// raised in chunks (<0x400 -> 0x400, <0x4001 -> current, else +0x4000) until it covers param_2.
// Unless a global shutdown flag (DAT_143223e60+0x120) is set, a new block is MemoryManager-allocated
// (sub_140cde250), the old contents memcpy'd over, and the old block freed. The module-TLS tag word
// is held at 0x5b for the whole call (outer scope guard -> -2 EH frame) and again around the alloc.
void BGSSaveGameBuffer::ExpandBuffer(unsigned minCapacity /* src: GUESS (high) */, void* unusedFirst /* src: GUESS (medium) */, void* unusedSecond /* src: GUESS (medium) */) {
    SKD_FN(14063a070);
    (void)unusedFirst;
    (void)unusedSecond;
    if (this->size < minCapacity) {
        TagScope_14063a070 guard;
        void* oldBuffer = this->buffer;  // src: GUESS (high)
        unsigned capacity = this->size;  // src: GUESS (medium)
        u64 oldSize = capacity;  // src: GUESS (medium)
        if (capacity < minCapacity) {
            do {
                unsigned chunk;  // src: GUESS (medium)
                if (capacity < 0x4001) {
                    chunk = capacity;
                    if (capacity < 0x400) chunk = 0x400;
                } else
                    chunk = 0x4000;  // src: GUESS (low)
                capacity += chunk;
            } while (capacity < minCapacity);
            this->size = capacity;
        }
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0) {
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x5b;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* newBuffer = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, capacity, 0, 0);  // src: GUESS (medium)
            this->buffer = newBuffer;
            core1_tlsAllocTag = savedTag;
            if (oldBuffer != 0) memcpy(this->buffer, oldBuffer, oldSize);
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldBuffer, 0);
        }
    }
}

// sub_14063a1d0  name: BGSSaveGameBuffer::ShiftBuffer  // src: FO4_PDB (BGSSaveGameBuffer::ShiftBuffer, Diaphora partial match (Local affinity, ratio 0.834), agrees with candidate rank 1)
// sub_14063a1d0 -- buffer resize at offset `off` by `delta` bytes (memmove_s the tail via 14010c1d0), updating the size (+0x14).
void BGSSaveGameBuffer::ShiftBuffer(unsigned offset /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */) {
    SKD_FN(14063a1d0);
    int newPosition = (int)this->bufferPosition + delta;  // src: GUESS (medium)
    if (newPosition > 0) {
        ((void (*)(BGSSaveGameBuffer*, int))BGSSaveGameBuffer_ExpandBuffer)(this, newPosition);
        // Tail is only shifted when the manager's flag at +0x120 is clear.
        if (((BGSSaveLoadManager*)pSaveLoadManager)->simulatedMode == 0)
            crt_memmove_s_0c1d0((long long)delta + (unsigned long long)offset + (char*)this->buffer,
                                ((int)this->size - offset) - delta,
                                (char*)this->buffer + offset,
                                (int)this->bufferPosition - offset);
        this->bufferPosition = newPosition;
    }
}

// sub_14029b540  name: BGSSaveGameBuffer::SaveLiveEntries  // src: GUESS (confidence: low) (locks a global table, writes a count via WriteVarInt, then emits key and 8-byte payload for each ent)
// sub_14029b540: lock table, refresh snapshot, walk live 0x18-byte entries calling emit helpers, unlock.
void BGSSaveGameBuffer::SaveLiveEntries() {
    SKD_FN(14029b540);
    BSReadWriteLock_LockForRead((unsigned*)MetaMapLock);
    LockGuard g{MetaMapLock};
    BGSSaveGameBuffer_SaveVariableSizedValue(this, g_BGSLocation_index - g_BGSLocation_KillSDM_int);
    Struct_14029b540_cursor* cursor = 0;  // src: GUESS (medium)
    char* rangeEnd = 0;  // src: GUESS (medium)
    char* entryTable = g_BGSLocation_ptr;  // src: GUESS (medium)
    unsigned long long entryPayload;  // src: GUESS (medium)
    if (entryTable) {
        rangeEnd = entryTable + 0x18ull * g_BGSLocation_index;
        bool found = false;  // src: GUESS (medium)
        cursor = (Struct_14029b540_cursor*)entryTable;
        do {
            if ((char*)cursor >= rangeEnd) break;
            if (cursor->next)
                found = true;
            else
                ++cursor;
        } while (!found);
    }
    unsigned entryKey = entryPayload;  // src: GUESS (low)
    for (;;) {
        char* tableEnd = entryTable ? entryTable + 0x18ull * g_BGSLocation_index : 0;  // src: GUESS (medium)
        if ((char*)cursor == tableEnd) break;
        entryPayload = 0;
        if (cursor) {
            entryKey = *(unsigned*)cursor;
            entryPayload = *(unsigned long long*)cursor->payload;
        }
        BGSSaveGameBuffer_SaveFormID_39a80(this, entryKey, 0);
        this->SaveDataEndian(&entryPayload, 8);
        do
            ++cursor;
        while ((char*)cursor < rangeEnd && !cursor->next);
        entryTable = g_BGSLocation_ptr;
    }
}
