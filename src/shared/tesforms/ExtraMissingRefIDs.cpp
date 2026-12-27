// ExtraMissingRefIDs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraMissingRefIDs.h
#include "types/ExtraMissingRefIDs.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstsz, const void* src, unsigned long long srcsz);  // 14010c240
extern "C" void sub_14018fe30(void* hdr);

// sub_14017d220  name: ExtraMissingRefIDs::~ExtraMissingRefIDs  // src: COMMONLIB (vtable slot 0x0: ~ExtraMissingRefIDs() override)
// BSExtraData scalar deleting-destructor body: reset fields, set vtable, optional sized free (0x28).
ExtraMissingRefIDs* ExtraMissingRefIDs::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d220);
    // Release the owned buffer only when its capacity exceeds the inline limit.
    if (this->numIDs > 1u)
        operator_delete_sized(this->IDs, 8);
    this->IDs = nullptr;
    this->numIDs = 0;
    *(void**)this = BSExtraData_vftable;
    // Bit 0 set means the deleting variant: free the object (size 0x28).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140189530  name: ExtraMissingRefIDs::AppendKeyFloatPair  // src: GUESS (confidence: low) (appends {u32 key, float value} to a small-buffer array with inline/heap header switch)
// sub_140189530 -- append one 8-byte element {u32 a, float b} to a small-buffer array:
// header at self+0x10 (inline when count<=1, else heap pointer), count at self+0x18.
void ExtraMissingRefIDs::AppendKeyFloatPair(unsigned int key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(140189530);
    unsigned int oldCount = this->numIDs;  // src: GUESS (high)
    void** header = (void**)&this->IDs;  // src: GUESS (high)
    unsigned int newCount = oldCount + 1;  // src: GUESS (high)
    if (oldCount == 0) {
        this->numIDs = 1;
        sub_14018fe30(header);
    } else {
        unsigned long long oldHeader = (unsigned long long)*header;  // src: GUESS (high)
        u64 mulHi = 0;  // src: GUESS (medium)
        unsigned long long allocSize = _umul128(8, newCount, &mulHi);  // src: GUESS (medium)
        if (mulHi != 0) {
            allocSize = ~0ull;
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        char* newBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
        crt_memset(newBuf, 0, (unsigned long long)newCount * 8);

        unsigned long long inlineStore = oldHeader;  // src: GUESS (medium)
        char* oldBuf = (char*)oldHeader;  // src: GUESS (medium)
        this->numIDs = newCount;
        *header = newBuf;
        unsigned int copyBytes = oldCount * 8;  // src: GUESS (medium)
        crt_memcpy_s_0c240(newBuf, copyBytes, oldCount > 1 ? (void*)oldBuf : (void*)&inlineStore, copyBytes);
        if (oldCount > 1) {
            operator_delete_sized(oldBuf, 8);
        }
    }
    char* dataBase = (char*)header;  // src: GUESS (medium)
    if (this->numIDs > 1) {
        dataBase = (char*)*header;
    }
    if (dataBase != nullptr) {
        unsigned int valueBits;  // src: GUESS (medium)
        valueBits = *(unsigned int*)&value;
        u64* elem = &((u64*)dataBase)[(unsigned long long)oldCount];  // src: GUESS (medium)
        *elem = ((unsigned long long)valueBits << 32) | (unsigned long long)key;
    }
}
