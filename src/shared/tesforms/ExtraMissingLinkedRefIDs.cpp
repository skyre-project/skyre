// ExtraMissingLinkedRefIDs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraMissingLinkedRefIDs.h
#include "types/MemoryManager.h"
#include "types/BSExtraData.h"
#include "types/ExtraMissingLinkedRefIDs.h"
#include "types/BGSKeyword.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1401893c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401893c0_this {
    unsigned char _pad_0[0x18];
    unsigned long long inlineRefID;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1401893c0_this) == 0x20, "Struct_1401893c0_this layout");
}

namespace {
// Struct_14017d1c0_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017d1c0_data {
    unsigned char _pad_0[0x10];
    void* refIDArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int refIDCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14017d1c0_data) == 0x28, "Struct_14017d1c0_data layout");
}

namespace {
// Struct_1401893c0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401893c0_e {
    unsigned long long elemA;           // 00  src: GUESS (low)
    unsigned long long elemB;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401893c0_e) == 0x10, "Struct_1401893c0_e layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstsz, const void* src, unsigned long long srcsz);  // 14010c240
extern "C" void SmallArray16_AllocateBuffer(void* hdr);  // 14018feb0

// sub_14017d1c0  name: ExtraMissingLinkedRefIDs::~ExtraMissingLinkedRefIDs  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraMissingLinkedRefIDs())
// sub_14017d1c0: BSExtraData-style dtor; frees owned buffer if count>1, resets fields, sets vtable, optional sized delete.
BSExtraData* ExtraMissingLinkedRefIDs::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14017d1c0);
    BSExtraData* self /* src: GUESS (high) */ = this;
    Struct_14017d1c0_data* data = (Struct_14017d1c0_data*)self;  // src: GUESS (medium)
    // Buffer is only owned when the count exceeds the inline capacity of 1.
    if (data->refIDCount > 1u)
        operator_delete_sized(data->refIDArray, 0x10u);
    data->refIDArray = 0;
    data->refIDCount = 0;
    // Installs this class's vtable (offset 0, same store as __vftable).
    (*(void**)self) = BSExtraData_vftable;
    // Bit 0 set means the object itself is heap-allocated and must be freed.
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0x28u);
    return self;  // src: GUESS (low)
}

// sub_1401893c0  name: SmallArray16::Append  // src: GUESS (confidence: medium) (append 16-byte element, grow via MemoryManager)
// sub_1401893c0 -- append one 16-byte element {u64 a, u32 b} to a small-buffer array:
// header at self+0x10 (inline slot when count<=1, else heap pointer), count at self+0x20.
// Grows to count+1 via the MemoryManager singleton (saturating size), zero-fills, memmoves old elements.
void ExtraMissingLinkedRefIDs::Append(BGSKeyword* elemA /* src: GUESS (medium) */, unsigned int elemB /* src: GUESS (medium) */) {
    SKD_FN(1401893c0);
    unsigned int old = this->entries._size;  // src: GUESS (high) current element count
    void** hdr = (void**)&this->entries;  // src: GUESS (high) inline slot / heap pointer header
    unsigned int newc = old + 1;  // src: GUESS (high) count after append
    if (old == 0) {
        this->entries._size = 1;
        SmallArray16_AllocateBuffer(hdr);
    } else {
        unsigned long long oldHdr0 = (unsigned long long)*hdr;  // src: GUESS (medium) saved header word 0
        unsigned long long oldHdr1 = ((Struct_1401893c0_this*)this)->inlineRefID;  // src: GUESS (medium) saved header word 1
        u64 hi = 0;  // src: GUESS (high) high half of 128-bit multiply
        unsigned long long size = _umul128(0x10, newc, &hi);  // src: GUESS (high) byte size of new buffer
        if (hi != 0) {
            size = ~0ull;  // saturate on overflow
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);  // src: GUESS (medium) newly allocated buffer
        crt_memset(buf, 0, (unsigned long long)newc * 0x10);

        unsigned long long inl[2] = {oldHdr0, oldHdr1};  // src: GUESS (medium) copy of inline elements
        char* oldBuf = (char*)oldHdr0;  // src: GUESS (medium) previous heap buffer
        this->entries._size = newc;
        *hdr = buf;
        unsigned int bytes = old << 4;  // src: GUESS (high) bytes of old elements
        crt_memcpy_s_0c240(buf, bytes, old > 1 ? (void*)oldBuf : (void*)inl, bytes);
        if (old > 1) {
            operator_delete_sized(oldBuf, 0x10);
        }
    }
    char* base = (char*)hdr;  // src: GUESS (medium) element storage base
    if (this->entries._size > 1) {
        base = (char*)*hdr;
    }
    if (base != nullptr) {
        Struct_1401893c0_e* e = &((Struct_1401893c0_e*)base)[(unsigned long long)old];  // src: GUESS (medium) new element slot
        e->elemA = (unsigned long long)elemA;
        e->elemB = elemB;
    }
}
