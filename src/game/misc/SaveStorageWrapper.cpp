// SaveStorageWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SaveStorageWrapper.h
#include "types/Struct_140ec2310.h"
#include "types/SaveBufferedWriter.h"
#include "types/Struct_14063a310.h"
#include "types/MemoryManager.h"
#include "types/SaveStorageWrapper.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSMemStorage.h"
#include "global_names.h"  // global names

namespace {
// Struct_14063a310_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063a310_src {
    unsigned char _pad_0[0x58];
    int unk58;  // 58
    unsigned char _pad_5C[0x114];
    int unk170;  // 170
};
static_assert(sizeof(Struct_14063a310_src) == 0x174, "Struct_14063a310_src layout");
}

namespace {
// Struct_14063a310_oldBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063a310_oldBlock {
    unsigned long long capacity;           // 00  src: GUESS (medium)
    unsigned long long scrapBuffer;           // 08  src: GUESS (medium)
    unsigned long long cursor;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14063a310_oldBlock) == 0x18, "Struct_14063a310_oldBlock layout");
}

extern "C" char DAT_14190c498[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized();  // 1415a743c
struct BSStorage;
extern "C" void* DAT_14190c4c0;
struct Stream;
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
namespace {
// Struct_14063a4d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063a4d0_p {
    unsigned char _pad_0[0x8];
    unsigned char bufferStart[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char cursor[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063a4d0_p) == 0x18, "Struct_14063a4d0_p layout");
}

// sub_14063a310  name: SaveStorageWrapper::SaveStorageWrapper  // src: FO4_PDB (??0SaveStorageWrapper@@QEAA@AEAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 22.3, gap 19.6)
// SaveStorageWrapper ctor: init fields, allocate 0x18 block, swap into a1+0x10, set flag at +0x18.
SaveStorageWrapper* SaveStorageWrapper::Construct(char* src /* src: GUESS (medium) */) {
    SKD_FN(14063a310);
    SaveStorageWrapper* selfSlot = this;  // src: GUESS (low) address of the this parameter is compared below
    this->_refCount = 0;
    this->swapBytes = false;
    SaveBufferedWriter* ownedSlot = (SaveBufferedWriter*)&this->streamBuffer;  // src: GUESS (medium) field at +0x10 holds the owned block
    *(void**)&ownedSlot->bufferSize = 0;
    this->useStreamBuffer = 0;
    *(void**)this = SaveStorageWrapper_vftable;
    *(void**)&this->file = src;
    int storedIndex = ((Struct_14063a310_src*)src)->unk58;  // src: GUESS (low) falls back to +0x170 when -1
    if (storedIndex == -1)
        storedIndex = ((Struct_14063a310_src*)src)->unk170;
    *(int*)&this->unk28 = storedIndex;
    this->swapBytes = false;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14063a310_oldBlock* newBlock = (Struct_14063a310_oldBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) 0x18-byte wrapper block
    Struct_14063a310_oldBlock* resultBlock = newBlock;  // src: GUESS (low)
    if (newBlock) {
        newBlock->capacity = 0x500000;
        MemoryManager_AutoScrapBuffer_ctor(&newBlock->scrapBuffer, 0x500000, 8);
        newBlock->cursor = newBlock->scrapBuffer;
    } else {
        newBlock = 0;
    }
    resultBlock = newBlock;
    if ((char**)&selfSlot != (char**)ownedSlot) {
        resultBlock = 0;
        Struct_14063a310_oldBlock* oldBlock = (Struct_14063a310_oldBlock*)ownedSlot->bufferSize;  // src: GUESS (medium) previous owned block, released below
        *(void**)&ownedSlot->bufferSize = newBlock;
        newBlock = 0;
        if (oldBlock) {
            MemoryManager_AutoScrapBuffer_dtor(&oldBlock->scrapBuffer);
            ((void (*)(void*, unsigned long long))operator_delete_sized)(oldBlock, 0x18);  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    this->useStreamBuffer = ((char*)ownedSlot->bufferSize != 0);
    if (newBlock) {
        MemoryManager_AutoScrapBuffer_dtor(&newBlock->scrapBuffer);
        ((void (*)(void*, unsigned long long))operator_delete_sized)(newBlock, 0x18);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    return this;  // src: GUESS (low)
}

// sub_14063a450  name: SaveStorageWrapper::~SaveStorageWrapper  // src: FO4_PDB (??1SaveStorageWrapper@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 8.0)
// sub_14063a450: SaveStorageWrapper-style teardown; resets vptr, flushes inner buffer via indirect helper, tail-calls sub_140ec1680.
void SaveStorageWrapper::Destruct() {
    SKD_FN(14063a450);
    BSMemStorage* self = (BSMemStorage*)this;
    *(void**)self = SaveStorageWrapper_vftable;
    Struct_140ec2310* buf = self->streamBuffer;  // src: GUESS (medium) -- UnkData*, holds buffer ptrs at +8/+0x10
    if (buf && (unsigned long long)buf->head != ((unsigned long long)buf->buffer)) {
        self->useStreamBuffer = 0;
        unsigned numBytes = *(unsigned int*)&*(unsigned long long*)&buf->head - (unsigned)(*(unsigned long long*)&buf->buffer);  // src: GUESS (medium) -- pending byte count
        // retail 0x14063a483: r8 = the buffer start (*(v2+8)) -- Write(numBytes, bytes) flushes the buffered bytes. Without
        // it the flush wrote from a garbage pointer (save writer crash in sub_14010c240's memcpy, 11-08)
        ((void (*)(void*, unsigned, const void*))SaveStorageWrapper_vftable_slot5)(self, numBytes, (const void*)(*(unsigned long long*)&buf->buffer));
        self->useStreamBuffer = 1;
        SaveBufferedWriter* inner = (SaveBufferedWriter*)self->streamBuffer;  // src: GUESS (low) -- same buffer object, reset after flush
        inner->cursor = inner->buffer;
    }
    self->BSStorage::Destruct();
}

// sub_14063a530  name: SaveStorageWrapper::Write  // src: COMMONLIB (vtable slot 0x5: BSStorageDefs::ErrorCode Write(std::size_t a_numBytes, const std::byte* a_bytes) override)
// Buffered write to a stream (fast-path memcpy into sink buffer, else fallback callback); returns nonzero on short write.
uint32_t SaveStorageWrapper::Write(unsigned int numBytes /* src: GUESS (high) */, const void* bytes /* src: GUESS (high) */) {
    SKD_FN(14063a530);
    // Fast path: buffered sink is enabled and has a buffer attached.
    if (this->useStreamBuffer != 0 && this->streamBuffer != 0) {
        unsigned long long count = numBytes;  // src: GUESS (medium)
        int errorCode = BSStorage_PrepareStreamBuffer((Stream*)this, numBytes);  // src: GUESS (medium)
        if (errorCode == 0) {
            SaveBufferedWriter* sinkBuf = (SaveBufferedWriter*)(this->streamBuffer);  // src: GUESS (medium)
            crt_memcpy_s_0c240(sinkBuf->cursor,
                               (unsigned long long)sinkBuf->buffer - (unsigned long long)sinkBuf->cursor + sinkBuf->bufferSize,
                               bytes,
                               count);
            *(unsigned long long*)&sinkBuf->cursor += count;
        }
        return errorCode;  // src: GUESS (low)
    }
    // Fallback: forward the write to the underlying file object via its vtable.
    Struct_14063a310* fileObj = this->file;  // src: GUESS (medium)
    int writeFlag = 1;  // src: GUESS (low)
    int written = (((int (*)(char*, const void*, unsigned int, int*, int))fileObj->unk18))((char*)fileObj, bytes, numBytes, &writeFlag, 1);  // src: GUESS (medium)
    fileObj->unk08 += written;
    return written != (int)numBytes;
}

// sub_14063a700  name: SaveStorageWrapper::~SaveStorageWrapper  // src: COMMONLIB (vtable slot 0x0: ~SaveStorageWrapper() override)
// SaveStorageWrapper-style reset: set vtable, copy buffer via indirect fn ptr, finalize, optional free(0x30).
void* SaveStorageWrapper::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14063a700);
    try {
        SaveStorageWrapper* base = this;  // byte-level view for raw offsets below (src: GUESS (low))
        *(void**)base = SaveStorageWrapper_vftable;
        SaveBufferedWriter* unkData = (SaveBufferedWriter*)(this->streamBuffer);  // UnkData* per header (src: GUESS (low))
        if (unkData && (long long)unkData->cursor != (long long)unkData->buffer) {
            base->useStreamBuffer = 0;
            ((void (*)(void*, long long, const void*))SaveStorageWrapper_vftable_slot5)(
                base,
                (long long)unkData->cursor - (long long)unkData->buffer,
                unkData->buffer);
            base->useStreamBuffer = 1;
            this->streamBuffer->head =
                this->streamBuffer->buffer;
        }
        base->BSStorage::Destruct();  // src: GUESS (low)
        if ((freeFlags & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(base, 0x30);
        return base;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14063a4d0  name: SaveStorageWrapper::GetPosition  // src: COMMONLIB (vtable slot 0x2: std::size_t GetPosition() const override)
// sub_14063a4d0: returns remaining count/length from sub-object at +0x10 or +0x20
unsigned int SaveStorageWrapper::GetPosition_14063a4d0() {
    SKD_FN(14063a4d0);
    if ((const uint8_t)this->useStreamBuffer != 0) {
        const Struct_14063a4d0_p* p = (Struct_14063a4d0_p*)this->streamBuffer;
        if (p) {
            return *(const unsigned int*)&p->cursor -
                   *(const unsigned int*)&p->bufferStart;
        }
    }
    const Struct_14063a310* q = this->file;
    unsigned int val = q->unk58;
    if (val == 0xFFFFFFFFu) {
        val = q->unk170;
    }
    return val - *reinterpret_cast<const unsigned int*>((const char*)this + 0x28);
}
