// BSDismemberSkinInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDismemberSkinInstance.h
#include "types/DismemberPartitionEntry.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/NiSkinInstance.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/NiObject.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiSkinPartition.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/NiSkinData.h"

namespace {
// Struct_BSDismemberSkinInstanceObj_tbl_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_BSDismemberSkinInstanceObj_tbl_el {
    unsigned char unk00[0x8];           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_140ef6000_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ef6000_cursor {
    unsigned char _pad_0[0x6];
    unsigned short unk06;  // 06
};
}

namespace {
// Struct_BSDismemberSkinInstance_partitions_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSDismemberSkinInstance_partitions_el {
    unsigned char unk00;                // 00
    unsigned char _pad_1[0x3];          // 01
};
}

namespace {
// Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess) == 0x30, "Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess layout");
}

// Opaque_140ef6970_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef6970_context;

namespace {
// Struct_140ef6310_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef6310_entry {
    char unk00;                         // 00
    char unk01;                         // 01
    short unk02;                        // 02
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140ef6310_entry) == 0x8, "Struct_140ef6310_entry layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* NiObject_ctor(void** self);  // 140edcbc0
extern "C" void NiSkinInstance_BuildBoneWorldTranformArray(void* self);  // 140f0a420
extern "C" char vtbl_141a495e0[];
extern "C" char vtbl_141a49718[];
namespace {

struct PartitionEntry {
    uint8_t b0;
    uint8_t b1;
    uint16_t w2;

    __forceinline PartitionEntry() : b0(0), b1(0), w2(0) {}

    static void* operator new[](size_t count) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, count, 0, false);
    }

    static void operator delete[](void*) noexcept {}
};

// NiSkinInstance keeps a qword at +0x3c (after the dword at +0x38): with natural alignment it moved to +0x40 and
// numPartitions landed on +0x90 (the partitions pointer) -- clones carried a count with a null array
#pragma pack(push, 4)
struct NiObjectBase {
    void* vftable;
    uint64_t pad08;

    __forceinline NiObjectBase() {
        NiObject_ctor(&vftable);
    }
    __forceinline ~NiObjectBase() noexcept {
        NiSkinInstance_BuildBoneWorldTranformArray(this);
    }
};

struct NiSkinInstanceBase : NiObjectBase {
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t* f28;
    uint64_t f30;
    uint32_t f38;
    uint64_t f3c;
    uint32_t f44;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    CRITICAL_SECTION cs;

    __forceinline NiSkinInstanceBase() {
        vftable = vtbl_141a495e0;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f28 = nullptr;
        f30 = 0;
        f38 = 0xFFFFFFFF;
        *(uint64_t*)((char*)this + 0x3C) = 0;
        *(uint32_t*)((char*)this + 0x44) = 0;
        f48 = 0;
        f50 = 0;
        f58 = 0;
        InitializeCriticalSection(&cs);
    }
};

struct BSDismemberSkinInstanceObj : NiSkinInstanceBase {
    uint32_t numPartitions;
    uint32_t pad8c;
    PartitionEntry* partitions;
    uint8_t flag98;

    __forceinline BSDismemberSkinInstanceObj(char* src, char* cloneProcess) {
        vftable = vtbl_141a49718;
        ((NiSkinInstance*)src)->CopyMembers((NiSkinInstance*)this, (NiCloningProcess*)cloneProcess);
        numPartitions = ((BSDismemberSkinInstance*)src)->numPartitions;
        uint32_t count = ((BSDismemberSkinInstance*)src)->numPartitions;
        if (count) {
            partitions = new PartitionEntry[count];
            for (uint32_t i = 0; i < ((BSDismemberSkinInstance*)src)->numPartitions; ++i) {
                partitions[i].b0 = ((PartitionEntry*)((BSDismemberSkinInstance*)src)->partitions)[i].b0;
                partitions[i].b1 = ((PartitionEntry*)((BSDismemberSkinInstance*)src)->partitions)[i].b1;
                partitions[i].w2 = ((PartitionEntry*)((BSDismemberSkinInstance*)src)->partitions)[i].w2;
            }
        } else {
            partitions = nullptr;
        }
        flag98 = ((BSDismemberSkinInstance*)src)->visiblePartitions;

        unsigned hash;
        uint64_t key = (uint64_t)((BSDismemberSkinInstance*)src)->rootParent;
        BSCRC32_CRC_8Bytes(&hash, key);
        uint64_t table = ((Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess*)cloneProcess)->unk28;
        uint64_t mapped = 0;
        bool found = false;
        if (table) {
            uint64_t* entry = (uint64_t*)&((Struct_BSDismemberSkinInstanceObj_tbl_el*)table)[(hash & (((Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess*)cloneProcess)->unk0C - 1))];
            for (bool end = (((Struct_BSDismemberSkinInstanceObj_tbl_el*)entry)->unk10 == 0); !end; end = (entry == (uint64_t*)((Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess*)cloneProcess)->unk18)) {
                if (entry[0] == key) {
                    mapped = ((Struct_BSDismemberSkinInstanceObj_tbl_el*)entry)->unk08;
                    found = true;
                    break;
                }
                entry = (uint64_t*)((Struct_BSDismemberSkinInstanceObj_tbl_el*)entry)->unk10;
            }
        }
        if (!found) {
            mapped = (uint64_t)((BSDismemberSkinInstance*)src)->rootParent;
        }
        f20 = mapped;

        uint32_t numBones = ((NiSkinData*)(((BSDismemberSkinInstance*)src)->skinData))->bones;
        f28 = (uint64_t*)crt_NiMalloc(8ULL * numBones);
        if (numBones) {
            uint64_t offset = 0;
            uint64_t left = numBones;
            do {
                uint64_t boneKey = *(uint64_t*)(offset + (uint64_t)((BSDismemberSkinInstance*)src)->bones);
                BSCRC32_CRC_8Bytes(&hash, boneKey);
                uint64_t tbl = ((Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess*)cloneProcess)->unk28;
                uint64_t boneMapped = 0;
                bool boneFound = false;
                if (tbl) {
                    uint64_t* entry = (uint64_t*)&((Struct_BSDismemberSkinInstanceObj_tbl_el*)tbl)[(hash & (((Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess*)cloneProcess)->unk0C - 1))];
                    for (bool end = (((Struct_BSDismemberSkinInstanceObj_tbl_el*)entry)->unk10 == 0); !end; end = (entry == (uint64_t*)((Struct_140ef5e20_BSDismemberSkinInstanceObj_cloneProcess*)cloneProcess)->unk18)) {
                        if (entry[0] == boneKey) {
                            boneMapped = ((Struct_BSDismemberSkinInstanceObj_tbl_el*)entry)->unk08;
                            boneFound = true;
                            break;
                        }
                        entry = (uint64_t*)((Struct_BSDismemberSkinInstanceObj_tbl_el*)entry)->unk10;
                    }
                }
                if (!boneFound) {
                    boneMapped = *(uint64_t*)(offset + (uint64_t)((BSDismemberSkinInstance*)src)->bones);
                }
                *(uint64_t*)(offset + (uint64_t)f28) = boneMapped;
                offset += 8;
                --left;
            } while (left);
        }
        NiSkinInstance_BuildBoneWorldTranformArray(this);
    }
};

#pragma pack(pop)
static_assert(offsetof(BSDismemberSkinInstanceObj, cs) == 0x60 && offsetof(BSDismemberSkinInstanceObj, numPartitions) == 0x88 &&
                  offsetof(BSDismemberSkinInstanceObj, partitions) == 0x90 && offsetof(BSDismemberSkinInstanceObj, flag98) == 0x98,
              "retail layout");

}
extern "C" void NiSkinInstance_RenderImmediate(char* self /* src: GUESS (low) */, void*);  // 140f09ca0
extern "C" char DAT_141a49718[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14021fe10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021fe10_entry {
    char isVisible;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];
    unsigned short slot;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14021fe10_entry) == 0x8, "Struct_14021fe10_entry layout");
}
namespace {
// Struct_140ef6a10_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef6a10_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef6a10_node) == 0x18, "Struct_140ef6a10_node layout");
}

// sub_140ef5e20  name: BSDismemberSkinInstance::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140ef5e20: lazy-init MemoryManager, allocate 0xA0 bytes, construct object via sub_140ef64b0 if non-null.
NiObject* BSDismemberSkinInstance::CreateClone(void* cloning__p /* src: GUESS (high) */) {
    SKD_FN(140ef5e20);
    __int64 cloning = (__int64)cloning__p;
    try {
        // Lazy-init the memory manager on first use (sentinel value 2 means ready).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSDismemberSkinInstance* clone = (BSDismemberSkinInstance*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0u, 0, 0);  // src: GUESS (medium)
        if (clone)
            return (NiObject*)clone->Construct(this, (char*)cloning);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140ef6000  name: BSDismemberSkinInstance::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ef6000: sized scratch-buffer fill via stream vtable calls, then OR-reduce of the buffer into a status byte.
char BSDismemberSkinInstance::LoadBinary_140ef6000(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef6000);
    this->NiSkinInstance::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    unsigned long long tmp;  // src: GUESS (low)
    *(unsigned*)&tmp = 4;
    *(int*)&binStream->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, void*, int))binStream->_readFn))(binStream, &this->numPartitions, 4, &tmp, 1);
    unsigned partCount = this->numPartitions;  // src: GUESS (medium)
    u64 mulHi;  // src: GUESS (low)
    unsigned long long mulLo = _umul128(4, partCount, &mulHi);  // src: GUESS (low)
    u64 allocSize = mulHi ? 0xFFFFFFFFFFFFFFFFull : mulLo;  // src: GUESS (medium)
    tmp = partCount;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    char* partBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    tmp = (unsigned long long)partBuf;
    char* partOut = partBuf;  // src: GUESS (low)
    if (partBuf) {
        if (partCount) {
            char* cursor = partBuf + 2;  // src: GUESS (medium)
            unsigned remaining = partCount;  // src: GUESS (medium)
            do {
                *(unsigned*)&((Struct_140ef6000_cursor*)cursor)[-1].unk06 = 0;
                cursor += 4;
                --remaining;
            } while (remaining);
        }
    } else {
        partOut = nullptr;
    }
    unsigned numParts = this->numPartitions;  // src: GUESS (medium)
    *(char**)&this->partitions = partOut;
    binStream = stream->iStr;
    unsigned sizes[3];  // src: GUESS (low)
    sizes[0] = 1;
    sizes[1] = 1;
    sizes[2] = 2;
    int written = (((int (*)(void*, void*, unsigned int, void*, int))binStream->_readFn))(binStream, partOut, 4u * numParts, sizes, 3);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += written;
    unsigned visCount = this->numPartitions;  // src: GUESS (medium)
    *(char*)&this->visiblePartitions = 0;
    unsigned char visibleAcc = written;  // src: GUESS (medium)
    if (visCount) {
        unsigned char* partPtr = (unsigned char*)this->partitions;  // src: GUESS (medium)
        visibleAcc = 0;
        do {
            visibleAcc = *partPtr | visibleAcc;
            partPtr += 4;
            *(unsigned char*)&this->visiblePartitions = visibleAcc;
            --visCount;
        } while (visCount);
    }
    return visibleAcc;
}

// sub_140ef6180  name: BSDismemberSkinInstance::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ef6180 -- BSDismemberSkinInstance RegisterStreamables(this, stream): forwards the same two
// arguments to the NiSkinInstance implementation (sub_140f09820) and normalises its result to bool.
bool BSDismemberSkinInstance::RegisterStreamables(NiStream* stream) {
    SKD_FN(140ef6180);
    return this->NiSkinInstance::RegisterStreamables(stream) != 0;
}

// sub_140ef61a0  name: BSDismemberSkinInstance::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ef61a0: stream count + big-endian swap of 4-byte records (ROR16 at +2, BSWAP32 at +0).
short BSDismemberSkinInstance::SaveBinary_140ef61a0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ef61a0);
    this->NiSkinInstance::SaveBinary(stream);
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (medium)
    int written = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_writeFn))(binStream, &this->numPartitions, 4u, &elemSize, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += written;
    if (this->numPartitions) {
        unsigned int count = this->numPartitions;  // src: GUESS (medium)
        unsigned int idx = 0;  // src: GUESS (medium)
        // Byte-swap records only when the stream's byte-order flag at +0x20C is not 1.
        if (stream->saveLittleEndian != 1) {
            unsigned int j = 0;  // src: GUESS (medium)
            do {
                unsigned int cur = j++;  // src: GUESS (medium)
                unsigned int offset = 4u * cur;  // src: GUESS (medium)
                *(unsigned short*)((char*)this->partitions + offset + 2) =
                    _rotr16(*(unsigned short*)((char*)this->partitions + 4u * cur + 2), 8);
                *(unsigned int*)((char*)this->partitions + offset) =
                    _byteswap_ulong(*(unsigned int*)((char*)this->partitions + 4u * cur));
                count = this->numPartitions;
            } while (j < count);
        }
        NiBinaryStream* binStream2 = stream->oStr;  // src: GUESS (medium)
        DismemberPartitionEntry* partitionData = this->partitions;  // src: GUESS (medium)
        int elemSize2 = 4;  // src: GUESS (medium)
        written = (((int (*)(void*, void*, unsigned int, int*, int))binStream2->_writeFn))(binStream2, partitionData, 4u * count, &elemSize2, 1);
        *(int*)&binStream2->_absoluteCurrentPos += written;
        if (stream->saveLittleEndian != 1 && this->numPartitions) {
            do {
                unsigned int offset2 = 4u * idx;  // src: GUESS (medium)
                idx = idx + 1;
                *(unsigned int*)((char*)this->partitions + offset2) =
                    _byteswap_ulong(*(unsigned int*)((char*)this->partitions + offset2));
                char* data = (char*)this->partitions;  // src: GUESS (medium)
                written = (written & 0xFFFF0000) | _rotr16(*(unsigned short*)(data + offset2 + 2), 8);
                *(unsigned short*)(data + offset2 + 2) = written;
            } while (idx < (unsigned int)this->numPartitions);
        }
    }
    return written;
}

// sub_140ef6310  name: BSDismemberSkinInstance::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140ef6310: gate via sub_140f09990, then compare count and per-entry {byte,byte,word} records of two tables
bool BSDismemberSkinInstance::IsEqual(NiObject* object /* src: GUESS (medium) */) {
    SKD_FN(140ef6310);
    if (!this->NiSkinInstance::IsEqual(object))
        return 0;
    BSDismemberSkinInstance* other = (BSDismemberSkinInstance*)object;  // src: GUESS (medium)
    unsigned count = this->numPartitions;  // src: GUESS (medium)
    if (count != other->numPartitions)
        return 0;
    unsigned i = 0;  // src: GUESS (medium)
    if (count == 0)
        return 1;
    char* otherPartitions = (char*)other->partitions;  // src: GUESS (medium)
    char* partitions = (char*)this->partitions;  // src: GUESS (medium)
    do {
        Struct_140ef6310_entry* otherEntry = (Struct_140ef6310_entry*)(otherPartitions + i * 4);  // src: GUESS (medium)
        Struct_140ef6310_entry* entry = (Struct_140ef6310_entry*)(partitions + i * 4);  // src: GUESS (medium)
        if (entry->unk00 != otherEntry->unk00)
            return 0;
        if (entry->unk01 != otherEntry->unk01)
            return 0;
        if (entry->unk02 != otherEntry->unk02)
            return 0;
        i++;
    } while (i < count);
    return 1;
}

// sub_140ef64b0  name: BSDismemberSkinInstance::BSDismemberSkinInstance  // src: GUESS (confidence: high) (placement-new of clone object from src, calls NiSkinInstance::CopyFrom and remaps via cloneProcess t)
// sub_140ef64b0: BSDismemberSkinInstance cloning constructor
void* BSDismemberSkinInstance::Construct(BSDismemberSkinInstance* src, char* cloneProcess) {
    SKD_FN(140ef64b0);
    __assume(this != nullptr);
    return new ((void*)this) BSDismemberSkinInstanceObj((char*)src, cloneProcess);
}

// sub_140ef6970  name: BSDismemberSkinInstance::RenderImmediate  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x25 of NiSkinInstance; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_140ef6970: if a1->[0x90] is null, tail-call sub_140f09ca0; else for each index i < obj[0x10] with flag byte at a1->[0x90]+4*i set, call vfunc +0x128.
void BSDismemberSkinInstance::RenderImmediate(Opaque_140ef6970_context* context /* src: GUESS (low) */) {
    SKD_FN(140ef6970);
    // partitions is a per-partition flag array; a null array means the default path
    if (!this->partitions)
        return NiSkinInstance_RenderImmediate((char*)this, context);
    unsigned partitionIndex = 0;  // src: GUESS (medium)
    NiSkinPartition* skinPartition = this->skinPartition;
    uint32_t numPartitions = skinPartition->numPartitions;
    if (numPartitions) {
        u64 off = 0;  // src: GUESS (low) [retyped off -> u64: GUESS (confidence: low), read off the code]
        do {
            if (*(char*)(off + (char*)this->partitions))
                ((void (*)(void*, void*, unsigned))(*(NiSkinPartition_vtbl**)(skinPartition))->IsNiControllerManager)(skinPartition, context, partitionIndex);
            ++partitionIndex;
            off += 4;
        } while (partitionIndex < numPartitions);
    }
}

// sub_140ef6e20  name: BSDismemberSkinInstance::~BSDismemberSkinInstance  // src: GUESS (confidence: high) (resets vptr, frees partitions array via MemoryManager::Deallocate, zeroes fields, tail-calls base dt)
// sub_140ef6e20: BSDismemberSkinInstance dtor body (vptr, free +0x90 if set, zero fields, tail-call base dtor)
void* BSDismemberSkinInstance::Destruct() {
    SKD_FN(140ef6e20);
    (*(void**)this) = BSDismemberSkinInstance_vftable;
    DismemberPartitionEntry* partitions = this->partitions;
    if (partitions) {
        // one-time init of the memory manager before freeing the partition array
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(partitions, false);
        this->partitions = 0;
        this->numPartitions = 0;
    }
    // tail-call into the NiSkinInstance base destructor
    return this->NiSkinInstance::Destruct();
}

// sub_140ef6ea0  name: BSDismemberSkinInstance::~BSDismemberSkinInstance  // src: COMMONLIB (vtable slot 0x0: ~BSDismemberSkinInstance() override)
// BSDismemberSkinInstance dtor (vtable reset, release +0x90 buffer, base dtor, optional delete)
char* BSDismemberSkinInstance::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140ef6ea0);
    (*(void**)this) = BSDismemberSkinInstance_vftable;
    DismemberPartitionEntry* partitions = this->partitions;
    if (partitions) {
        // one-time init of the memory manager before freeing
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(partitions, false);
        this->partitions = 0;
        this->numPartitions = 0;
    }
    this->NiSkinInstance::Destruct();
    // bit 0 of flags requests the scalar delete (frees the 0xA0-byte object)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa0);
    return reinterpret_cast<char*>(this);
}

// sub_14021fe10  name: BSDismemberSkinInstance::UpdateDismemberPartion  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14021fe10: for every 4-byte entry {u8 val, u8 ?, u16 key} of the array at +0x90 (count dword +0x88): if key ==
// a2 set val = a3; the byte at +0x98 is the OR of all vals afterwards (recomputed from scratch).
void BSDismemberSkinInstance::UpdateDismemberPartion(unsigned short key /* src: GUESS (high) */, unsigned char value /* src: GUESS (high) */) {
    SKD_FN(14021fe10);
    // visiblePartitions is rebuilt from scratch as the OR of all entry values
    *(unsigned char*)&this->visiblePartitions = 0;
    unsigned int n = this->numPartitions;  // src: GUESS (medium)
    for (unsigned int i = 0; i < n;) {  // src: GUESS (medium)
        char* base = (char*)this->partitions;  // src: GUESS (medium)
        Struct_14021fe10_entry* entry = (Struct_14021fe10_entry*)&((Struct_BSDismemberSkinInstance_partitions_el*)base)[i];  // src: GUESS (medium)
        if (entry->slot == key)
            entry->isVisible = value;
        base = (char*)this->partitions;
        unsigned char entryValue = ((Struct_BSDismemberSkinInstance_partitions_el*)base)[i].unk00;  // src: GUESS (medium)
        ++i;
        *(unsigned char*)&this->visiblePartitions |= entryValue;
        n = this->numPartitions;
    }
}

// sub_140ef6a10  name: BSDismemberSkinInstance::RemapBoneTable  // src: GUESS (confidence: low) (copies root and bone pointers into dst through hash-map lookups, then finalizes dst)
// Copies self's root and bone pointers into dst via hash-bucket lookups in map, then tail-calls sub_140f0a420(dst).
long long BSDismemberSkinInstance::RemapBoneTable(NiSkinInstance* dst /* src: GUESS (medium) */, clib::BSTScatterTable* map /* src: GUESS (low) */) {
    SKD_FN(140ef6a10);
    NiSkinInstance* self = (NiSkinInstance*)this;
    unsigned long long rootKey = (unsigned long long)self->rootParent;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, rootKey);
    unsigned long long buckets = (unsigned long long)map->entries;  // src: GUESS (medium)
    Struct_140ef6a10_node* node;  // src: GUESS (medium)
    unsigned long long rootValue;  // src: GUESS (medium)
    if (buckets && (node = (Struct_140ef6a10_node*)(buckets + 0x18ULL * (hash & (unsigned)(map->capacity - 1))),
                    *(unsigned long long*)&node->next)) {
        while (node->key != rootKey) {
            node = (Struct_140ef6a10_node*)node->next;
            if ((char*)node == (char*)map->sentinel)
                goto LABEL_5;
        }
        rootValue = node->mappedValue;
    } else {
    LABEL_5:
        rootValue = (unsigned long long)self->rootParent;
    }
    *(unsigned long long*)&dst->rootParent = rootValue;

    // Bone table is sized from the skin data's count field.
    unsigned long long boneCount = self->skinData->bones;  // src: GUESS (medium)
    *(void**)&dst->bones = (void*)crt_NiMalloc(8 * boneCount);

    if ((unsigned)boneCount) {
        unsigned long long offset = 0;  // src: GUESS (medium)
        do {
            unsigned long long boneKey = *(unsigned long long*)((char*)*(unsigned long long*)&self->bones + offset);  // src: GUESS (medium)
            ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, boneKey);
            unsigned long long buckets2 = (unsigned long long)map->entries;  // src: GUESS (medium)
            Struct_140ef6a10_node* node2;  // src: GUESS (medium)
            unsigned long long boneValue;  // src: GUESS (medium)
            if (buckets2 && (node2 = (Struct_140ef6a10_node*)(buckets2 + 0x18ULL * (hash & (unsigned)(map->capacity - 1))),
                             *(unsigned long long*)&node2->next)) {
                while (node2->key != boneKey) {
                    node2 = (Struct_140ef6a10_node*)node2->next;
                    if ((char*)node2 == (char*)map->sentinel)
                        goto LABEL_12;
                }
                boneValue = node2->mappedValue;
            } else {
            LABEL_12:
                boneValue = *(unsigned long long*)((char*)*(unsigned long long*)&self->bones + offset);
            }
            *(unsigned long long*)((char*)*(unsigned long long*)&dst->bones + offset) = boneValue;
            offset += 8;
            --boneCount;
        } while ((unsigned)boneCount);
    }
    return ((long long (*)(void* p))NiSkinInstance_BuildBoneWorldTranformArray)(dst);
}
