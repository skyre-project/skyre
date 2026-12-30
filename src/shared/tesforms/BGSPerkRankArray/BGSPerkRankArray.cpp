// BGSPerkRankArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPerkRankArray.h
#include "types/PerkRankVisitor.h"
#include "types/MemoryManager.h"
#include "types/BaseFormComponent.h"
#include "types/BGSPerkRankArray.h"
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include "types/TESNPC.h"
#include "skd_ints.h"

namespace {
// Struct_1401db120_perks: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401db120_perks {
    long long unk00;                    // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];          // 09
};
}

namespace {
// Struct_1401db120_offset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401db120_offset {
    long long unk00;                    // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];          // 09
};
}

namespace {
// Struct_BGSPerkRankArray_perks_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_BGSPerkRankArray_perks_el {
    long long unk00;                    // 00
    signed char unk08;                  // 08
    unsigned char _pad_9[0x7];          // 09
};
}

namespace {
// Struct_1401db1d0_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401db1d0_v16 {
    unsigned char _pad_0[0x1];
    unsigned char nextByte[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401db1d0_v16) == 0x8, "Struct_1401db1d0_v16 layout");
}

namespace {
// Struct_1401db500_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1401db500_cursor {
    unsigned char _pad_0[0x8];
    unsigned char rank;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1401db500_cursor) == 0x10, "Struct_1401db500_cursor layout");
}

namespace {
// Struct_1401db1d0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401db1d0_cursor {
    unsigned char _pad_0[0x1];
    unsigned char nextByte[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401db1d0_cursor) == 0x8, "Struct_1401db1d0_cursor layout");
}

namespace {
// Struct_1401db1d0_dstBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401db1d0_dstBase {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1401db1d0_dstBase) == 0x10, "Struct_1401db1d0_dstBase layout");
}

namespace {
// Struct_1401db120_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401db120_src {
    unsigned char _pad_0[0x8];
    long long perks;                    // 08  src: GUESS (low) (field of BGSPerkRankArray)
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401db120_src) == 0x18, "Struct_1401db120_src layout");
}
extern "C" void BGSPerkRankArray_ClearPerks(BGSPerkRankArray* self, unsigned int flag);  // 1401db450
extern "C" char DAT_1417f8498[];
extern "C" char DAT_1417df548[];
extern "C" char desc_1420db9a8[];
extern "C" char desc_1420dfde0[];
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" void* TESFileChunkBuffer_ctor(void* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void* p);  // 1401cec10
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Rec {
    long long v15;
    unsigned int* v16;
    long long v17;
    char owns;
    char flag;
};
}
extern "C" char vtbl_1417f84c0[];
namespace {
struct VisitorLocal {
    void* vt;
    void* data;
};
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1401db0c0  name: BGSPerkRankArray::~BGSPerkRankArray  // src: FO4_PDB (order: between 1401db0a0 and 1401db100; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 42, here 52)
// sub_1401db0c0: BGSPerkRankArray-style dtor body; set derived vptr, call base teardown(this,0), set base vptr.
void* BGSPerkRankArray::Destruct() {
    SKD_FN(1401db0c0);
    BGSPerkRankArray* self = this;
    BGSPerkRankArray* obj = self;  // src: GUESS (medium) object whose first word is the vtable pointer
    try {
        // Derived vtable first, so the teardown call dispatches as the derived type.
        *(void**)obj = BGSPerkRankArray_vftable;
        // Teardown (BGSPerkRankArray::ClearPerks per known names), flag 0.
        BGSPerkRankArray_ClearPerks(obj, 0);
        // Reset to the base vtable once the derived part is torn down.
        *(void**)obj = BaseFormComponent_vftable;
    } catch (...) {
        throw;
    }
    return BaseFormComponent_vftable;
}

// sub_1401db120  name: BGSPerkRankArray::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* rhs) override)
// Dynamic-cast source object, then copy its 16-byte records into a1's buffer after sub_1401db500 resizes it.
BGSPerkRankArray* BGSPerkRankArray::CopyComponent_1401db120(BaseFormComponent* rhs) {
    SKD_FN(1401db120);
    BaseFormComponent* rhsBytes = rhs;  // src: GUESS (low)
    ((void (*)(BGSPerkRankArray* a1, bool b))BGSPerkRankArray_ClearPerks)(this, 1);
    __int64 offset = 0;  // src: GUESS (medium) byte offset into the record buffers
    __int64 castResult = (__int64)RTDynamicCast_a97da(rhsBytes, 0, desc_1420db9a8, desc_1420dfde0, 0);  // src: GUESS (medium) dynamic-cast result
    Struct_1401db120_src* src = (Struct_1401db120_src*)castResult;  // src: GUESS (medium) source record array
    if (src) {
        if (src->perks) {
            unsigned int count = src->count;  // src: GUESS (medium) record count
            if (count) {
                this->AllocatePerkRankArray(count);
                size_t remaining = count;  // src: GUESS (medium) loop counter
                do {
                    offset += 0x10;
                    *(__int64*)&((Struct_1401db120_perks*)((char*)this->perks + offset))[-1].unk00 = *(__int64*)&((Struct_1401db120_offset*)((char*)offset + src->perks))[-1].unk00;
                    castResult = ((Struct_1401db120_offset*)((char*)offset + src->perks))[-1].unk08;
                    ((Struct_1401db120_perks*)((char*)this->perks + offset))[-1].unk08 = castResult;
                    --remaining;
                } while (remaining);
            }
        }
    }
    return (BGSPerkRankArray*)(castResult);  // src: GUESS (low)
}

// sub_1401db1d0  name: BGSPerkRankArray::Load  // src: LE_MAP (?Load@BGSPerkRankArray@@QAEXPAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sets TLS tag 0x65 around a byte-swapped record-table parse from file into self->data; returns char.
char BGSPerkRankArray::Load(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(1401db1d0);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) previous TLS tag, restored on exit
    core1_tlsAllocTag = 0x65;
    char ret = 0;  // src: GUESS (medium) return value, set once the table is loaded
    if (file) {
        unsigned count = 0;  // src: GUESS (medium) record count
        ret = file->ReadData(&count, 4);
        if (*((char*)&file->isBigEndian)) {
            // Big-endian flag on the file: swap the count
            count = _byteswap_ulong(count);
        }
        if (count) {
            ret = (char)this->AllocatePerkRankArray(count);
            if (count) {
                unsigned index = 0;  // src: GUESS (medium) loop index
                do {
                    file->NextChunk();
                    Rec rec;  // src: GUESS (medium) per-entry record buffer
                    TESFileChunkBuffer_ctor(&rec, file);
                    long long dstBase = (long long)this->perks;  // src: GUESS (medium) destination table base
                    long long bufSize = rec.v17;  // src: GUESS (medium) buffer size
                    long long bufOff = rec.v15;  // src: GUESS (medium) buffer offset
                    Struct_1401db1d0_cursor* cursor = (Struct_1401db1d0_cursor*)rec.v16;  // src: GUESS (medium) read cursor in record buffer
                    if ((unsigned long long)((unsigned int*)cursor + 1) <= (unsigned long long)(bufSize + bufOff)) {
                        long long value = *(unsigned int*)cursor;  // src: GUESS (medium) 4-byte value
                        unsigned swapped = *(unsigned int*)cursor;  // src: GUESS (medium) value before optional swap
                        if (rec.flag) {
                            swapped = _byteswap_ulong(swapped);
                            value = swapped;
                        }
                        ((Struct_BGSPerkRankArray_perks_el*)dstBase)[index].unk00 = value;
                        cursor = (Struct_1401db1d0_cursor*)++rec.v16;
                        bufSize = rec.v17;
                        bufOff = rec.v15;
                    }
                    if ((unsigned long long)&cursor->nextByte <= (unsigned long long)(bufSize + bufOff)) {
                        *(char*)&((Struct_BGSPerkRankArray_perks_el*)this->perks)[index].unk08 = *(char*)cursor;
                        cursor = (Struct_1401db1d0_cursor*)((Struct_1401db1d0_v16*)rec.v16)->nextByte;
                        bufSize = rec.v17;
                        bufOff = rec.v15;
                    }
                    unsigned long long end = bufSize + bufOff;  // src: GUESS (medium) buffer end
                    if ((unsigned long long)&cursor->nextByte <= end)
                        cursor = (Struct_1401db1d0_cursor*)&cursor->nextByte;
                    if ((unsigned long long)&cursor->nextByte <= end)
                        cursor = (Struct_1401db1d0_cursor*)&cursor->nextByte;
                    if ((unsigned long long)&cursor->nextByte <= end)
                        cursor = (Struct_1401db1d0_cursor*)&cursor->nextByte;
                    rec.v16 = (unsigned int*)cursor;
                    TESFileChunkBuffer_dtor(&rec);
                    ++index;
                } while (index < count);
                ret = savedTag;
            }
        }
    }
    core1_tlsAllocTag = savedTag;
    return ret;
}

// sub_1401db360  name: BGSPerkRankArray::InitItem  // src: LE_MAP (?InitItem@BGSPerkRankArray@@QAEXPAVTESForm@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 6.5 above the next one)
// sub_1401db360 (SkyrimSE.exe 1.7.104.0): stack visitor {vtbl, p2} applied via vtbl[0] to each 0x10-byte element of the list at self+8 (count +0x10), stopping on nonzero-not-1
void BGSPerkRankArray::InitItem(TESNPC* context /* src: GUESS (medium) */) {
    SKD_FN(1401db360);
    if (this->perks != nullptr) {
        VisitorLocal visitor;  // src: GUESS (medium) stack visitor object
        visitor.vt = vtbl_1417f84c0;
        visitor.data = context;
        int result = 1;  // src: GUESS (medium) callback return; 1 means continue
        unsigned int index = 0;  // src: GUESS (high) element index
        if (this->perkCount != 0) {
            do {
                // a callback result other than 1 aborts the walk
                if (result != 1) return;
                typedef int (*fn_t)(void*, void*);
                result = ((fn_t)((const PerkRankVisitor_vtbl*)visitor.vt)->operator_)(&visitor, (char*)&((Struct_BGSPerkRankArray_perks_el*)this->perks)[(unsigned long long)index]);
                index++;
            } while (index < this->perkCount);
        }
    }
}

// sub_1401db3d0  name: BGSPerkRankArray::ForEachPerk  // src: FO4_PDB (BGSPerkRankArray::ForEachPerk, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.893), agrees with candidate rank 1)
// sub_1401db3d0 (SkyrimSE.exe 1.7.104.0): if (self->+8) { r=1; for i<count(+0x10): if (r!=1) return; r = obj->vtbl[0](obj, self->+8 + i*0x10) }
void BGSPerkRankArray::ForEachPerk(void** arVisitor /* name src: FO4_PDB */) {
    SKD_FN(1401db3d0);
    typedef int (*fn_t)(void*, void*);
    if (this->perks != nullptr) {
        int result = 1;  // src: GUESS (medium) (return of visitor; loop continues only while 1)
        unsigned int index = 0;  // src: GUESS (medium) (loop counter over 0x10-byte entries)
        if (this->perkCount != 0) {
            do {
                // stop as soon as a callback reports anything other than 1
                if (result != 1) return;
                result = ((int (*)(void*, void*))(*(const PerkRankVisitor_vtbl**)arVisitor)->operator_)(arVisitor, (char*)&((Struct_BGSPerkRankArray_perks_el*)this->perks)[(unsigned long long)index]);
                index++;
            } while (index < this->perkCount);
        }
    }
}

// sub_1401db450  name: BGSPerkRankArray::ClearPerks  // src: FO4_PDB (BGSPerkRankArray::ClearPerks, grow rv6 G1)
// sub_1401db450: with the allocation tag set to 0x65, frees the block at a1->+8 through the memory manager (if any)
// and clears a1->+8 and the count at a1->+0x10. Returns 0.
void* BGSPerkRankArray::ClearPerks() {
    SKD_FN(1401db450);
    unsigned prevAllocTag = core1_tlsAllocTag;  // src: GUESS (high) (previous tag, restored on exit)
    core1_tlsAllocTag = 0x65;
    Struct_1401db1d0_dstBase* block = (Struct_1401db1d0_dstBase*)this->perks;  // src: GUESS (medium) (pointer freed below)
    if (block) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);  // MemoryManager::Deallocate
        this->perks = nullptr;
        this->perkCount = 0;
    }
    core1_tlsAllocTag = prevAllocTag;
    return nullptr;
}

// sub_1401db500  name: BGSPerkRankArray::AllocatePerkRankArray  // src: FO4_PDB (BGSPerkRankArray::AllocatePerkRankArray, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.785), agrees with candidate rank 1)
// Allocates n 16-byte slots from the MM pool into self+8, zeroing each (qword 0, byte 1 flag), stores n at self+0x10.
void* BGSPerkRankArray::AllocatePerkRankArray(unsigned int auiCount /* name src: FO4_PDB */) {
    SKD_FN(1401db500);
    u64 count64 = auiCount;  // src: GUESS (medium)
    if (this->perks)
        BGSPerkRankArray_ClearPerks(this, 0);
    u64 remaining = count64;  // src: GUESS (medium)
    u64 mulHi;  // src: GUESS (medium)
    unsigned long long mulLo = _umul128(0x10, count64, &mulHi);
    // Saturate to all-ones if the 16*count product overflows 64 bits.
    u64 byteSize = mulHi ? 0xFFFFFFFFFFFFFFFFull : mulLo;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* slots = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, 0);  // src: GUESS (medium)
    if (slots) {
        Struct_1401db500_cursor* cursor = (Struct_1401db500_cursor*)slots;  // src: GUESS (medium)
        if (auiCount) {
            do {
                *(unsigned long long*)cursor = 0;
                cursor->rank = 1;
                ++cursor;
                --remaining;
            } while (remaining);
        }
        *(char**)&this->perks = slots;
    } else {
        this->perks = nullptr;
    }
    this->perkCount = auiCount;
    return slots;  // src: GUESS (low)
}

// sub_1401db650  name: BGSPerkRankArray::~BGSPerkRankArray  // src: COMMONLIB (vtable slot 0x0: ~BGSPerkRankArray() override)
// sub_1401db650: scalar deleting dtor for BGSPerkRankArray/BaseFormComponent (vptr reset, base dtor, optional sized delete 0x18)
BGSPerkRankArray* BGSPerkRankArray::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401db650);
    try {
        *(void**)this = BGSPerkRankArray_vftable;
        ((void (*)(BGSPerkRankArray*, int))BGSPerkRankArray_ClearPerks)(this, 0);  // src: GUESS (low)
        *(void**)this = BaseFormComponent_vftable;
        // bit 0 of flags: free the storage after destruction
        if (flags & 1)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
