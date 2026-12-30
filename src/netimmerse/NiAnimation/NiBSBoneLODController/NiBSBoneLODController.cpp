// NiBSBoneLODController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSBoneLODController.h
#include "skd_ints.h"
#include "types/Struct_140fec380.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiBSBoneLODController.h"
#include "types/NiStream.h"
#include "types/NiTimeController.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <windows.h>
#include "types/NiObject.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fecc60_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fecc60_arr {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long elements;                    // 08  src: GUESS (low)
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140fecc60_arr) == 0x18, "Struct_140fecc60_arr layout");
}

// Opaque_140feb730_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140feb730_value;

// Opaque_140feb960_o2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140feb960_o2;

namespace {
// Struct_140feb7f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140feb7f0_entry {
    void* bones;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int boneCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140feb7f0_entry) == 0x10, "Struct_140feb7f0_entry layout");
}

namespace {
// Struct_140fec690_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fec690_entry {
    long long next;                    // 00  src: GUESS (medium)
    long long key;                    // 08  src: GUESS (medium)
    unsigned int bestValue;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fec690_entry) == 0x18, "Struct_140fec690_entry layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" long long NiBSBoneLODController_ResizeBoneArray(char* self, unsigned int count);  // 140fed580
namespace {

struct StreamReader {
    char pad0[8];
    unsigned int pos;
    unsigned int padC;
    unsigned int(__fastcall* read)(StreamReader* self, void* dst, unsigned int bytes, unsigned int* compSizes, unsigned int numComponents);
};

struct InnerArray {
    char** data;
    unsigned int capacity;
    unsigned int size;

    __forceinline InnerArray() : data(nullptr), capacity(0), size(0) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p) noexcept {
        (void)p;
    }

    __forceinline void SetCapacity(unsigned int newCap) {
        if (newCap != capacity) {
            char** newData;
            if (newCap != 0) {
                newData = reinterpret_cast<char**>(crt_NiMalloc(8LL * newCap));
                for (unsigned int k = 0; k < size; ++k) {
                    newData[k] = data[k];
                }
            } else {
                newData = nullptr;
            }
            crt_NiFree(reinterpret_cast<char*>(data));
            data = newData;
            capacity = newCap;
        }
    }

    __forceinline void PushBack(char* val) {
        if (size == capacity) {
            unsigned int newCap = capacity ? capacity * 2 : 1;
            SetCapacity(newCap);
        }
        data[size] = val;
        ++size;
    }
};

}
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* stream /* src: GUESS (medium) */);  // 140ee5390
extern "C" void* NiTimeController_LinkObject(NiTimeController* self /* src: GUESS (high) */, NiStream* stream /* src: GUESS (medium) */);  // 140ef7f80
struct Arr {
    void** data;
    char pad[4];
    unsigned int count;
};
extern "C" __int64 BSTScatterTable_InsertOrUpdate_ed4c0(void* self, Struct_140fec380* a2, unsigned int a3);  // 140fed4c0
extern "C" char NiBSBoneLODController_BuildBoneMap(NiBSBoneLODController*, void* a2, void** a3, unsigned int* maxValue);  // 140fec690
extern "C" void NiObject_PostLinkObject();  // 140edcb50
extern "C" char DAT_141a6ea10[];
extern "C" char DAT_141a6ea00[];
extern "C" char DAT_141a6e9f0[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_140fec380_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fec380_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fec380_unk00) == 0x30, "Struct_140fec380_unk00 layout");
}
namespace {
// Struct_140fec380_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fec380_candidate {
    unsigned char _pad_0[0x18];
    char* nodeName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fec380_candidate) == 0x20, "Struct_140fec380_candidate layout");
}
namespace {
// Struct_140fec380_found2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fec380_found2 {
    unsigned char _pad_0[0x8];
    Struct_140fec380_found2* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fec380_found2) == 0x10, "Struct_140fec380_found2 layout");
}
// Opaque_140fec380_boneLodTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fec380_boneLodTable;
// Opaque_140fec380_firstTok: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fec380_firstTok;
// Opaque_140fec380_valueTok: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fec380_valueTok;
namespace {
// Struct_140fec380_lodMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fec380_lodMap {
    Struct_140fec380_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long buckets;           // 10  src: GUESS (medium)
    int entryCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140fec380_lodMap) == 0x20, "Struct_140fec380_lodMap layout");
}
namespace {
// Struct_140fec380_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fec380_entry {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int lodLevel;                 // 08  src: GUESS (medium)
    char isMarked;                         // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140fec380_entry) == 0x10, "Struct_140fec380_entry layout");
}
extern "C" void NiBSBoneLODController_CollectMarkedBones(NiBSBoneLODController* self, Struct_140fec380* node, Opaque_140fec380_boneLodTable* a3, Struct_140fec380_lodMap* a4);
extern "C" char* crt_strstr_a97e6(const char* s, const char* sub);  // 1415a97e6
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
struct MemoryManager;
extern "C" __declspec(dllimport) char* strtok_s(char*, const char*, char**);
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" char DAT_14331d770[];
extern "C" char DAT_141a6eca8[];
extern "C" char DAT_141a6ecb8[];
extern "C" char DAT_141a6ecc4[];
extern "C" char DAT_141b5ae5c[];

// sub_140feb370  name: NiBSBoneLODController::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_140feb370: lazy-init MM singleton, allocate 0x68-byte object, construct it via sub_140fecc60/sub_140ef7cf0, copy two dwords from a1 into it.
NiObject* NiBSBoneLODController::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140feb370);
    NiBSBoneLODController* memBlock;  // src: GUESS (medium)
    NiBSBoneLODController* newObj;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        memBlock = (NiBSBoneLODController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68u, 0, 0);
        if (memBlock)
            newObj = memBlock->Construct();  // src: GUESS (low)
        else
            newObj = 0;
        this->NiTimeController::CopyMembers(newObj, (clib::BSTScatterTable*)cloning);  // src: GUESS (low)
        // copy the LOD pair from this into the new object
        newObj->LOD = this->LOD;
        newObj->numLODs = this->numLODs;
        return newObj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140feb450  name: NiBSBoneLODController::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_140feb450: NiPSysMeshEmitter::LoadBinary (reads emitter parameters and mesh array from NiStream)
void NiBSBoneLODController::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140feb450);
    this->NiTimeController::LoadBinary(stream);

    // stream+0x298 holds the stream reader; each read is pos += read(...)
    StreamReader* reader = (StreamReader*)stream->iStr;  // src: GUESS (medium)
    unsigned int compSize = 4;  // src: GUESS (medium)
    reader->pos += reader->read(reader, &this->LOD, 4, &compSize, 1);

    reader = (StreamReader*)stream->iStr;
    compSize = 4;
    reader->pos += reader->read(reader, &this->numLODs, 4, &compSize, 1);

    unsigned int outerCount = 0;  // src: GUESS (medium)
    reader = (StreamReader*)stream->iStr;
    compSize = 4;
    reader->pos += reader->read(reader, &outerCount, 4, &compSize, 1);

    for (unsigned int i = 0; i < outerCount; ++i) {
        InnerArray* arr = new InnerArray();  // src: GUESS (medium)

        if (i >= this->lodBoneArrays.capacity) {
            NiBSBoneLODController_ResizeBoneArray((char*)&this->lodBoneArrays, i + this->lodBoneArrays.growthSize);
        }

        InnerArray** slots;  // src: GUESS (medium)
        if (i >= this->lodBoneArrays.freeIdx) {
            this->lodBoneArrays.freeIdx = i + 1;
            if (arr) {
                ++this->lodBoneArrays.size;
            }
            slots = (InnerArray**)this->lodBoneArrays.data;
        } else {
            slots = (InnerArray**)this->lodBoneArrays.data;
            if (arr) {
                if (!slots[i]) {
                    ++this->lodBoneArrays.size;
                }
            } else {
                if (slots[i]) {
                    this->lodBoneArrays.size += 0xFFFF;
                }
            }
        }
        slots[i] = arr;

        unsigned int innerCount = 0;  // src: GUESS (medium)
        StreamReader* innerReader = (StreamReader*)stream->iStr;  // src: GUESS (medium)
        unsigned int innerComp = 4;  // src: GUESS (medium)
        innerReader->pos += innerReader->read(innerReader, &innerCount, 4, &innerComp, 1);

        for (unsigned int j = 0; j < innerCount; ++j) {
            arr->PushBack((char*)this);
            NiStream_ReadLinkID((char*)stream);
        }
    }
}

// sub_140feb730  name: NiBSBoneLODController::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
// sub_140feb730: walks the 0x58 pointer table (count at 0x62), fills each Arr's data slots with sub_140ee5390(a2) results.
__int64 NiBSBoneLODController::LinkObject_140feb730(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140feb730);
    s64 returnValue = (__int64)NiTimeController_LinkObject(this, stream);  // src: GUESS (medium)
    unsigned int lodIndex = 0;  // src: GUESS (medium)
    if (this->lodBoneArrays.freeIdx) {
        do {
            Arr* lodTable = *(Arr**)(((char*)this->lodBoneArrays.data) + 8 * (__int64)lodIndex);  // src: GUESS (medium)
            if (lodTable) {
                unsigned int slotIndex = 0;  // src: GUESS (medium)
                unsigned int count;  // src: GUESS (medium)
                if (lodTable->count) {
                    do {
                        Opaque_140feb730_value* value = (Opaque_140feb730_value*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
                        count = lodTable->count;
                        if (slotIndex < count) {
                            lodTable->data[slotIndex] = value;
                            count = lodTable->count;
                        }
                        ++slotIndex;
                    } while (slotIndex < count);
                }
            }
            returnValue = this->lodBoneArrays.freeIdx;
            ++lodIndex;
        } while (lodIndex < (unsigned int)returnValue);
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140feb7d0  name: NiBSBoneLODController::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_140feb7d0: forwards (a1,a2) to sub_140ef7ff0 and returns whether its result is nonzero.
bool NiBSBoneLODController::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140feb7d0);
    return this->NiTimeController::RegisterStreamables(stream) != 0;
}

// sub_140feb7f0  name: NiBSBoneLODController::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_140feb7f0: serialize header fields and per-entry child lists through stream a2[0x54].
void NiBSBoneLODController::SaveBinary(NiStream* stream__p /* src: GUESS (medium) */) {
    SKD_FN(140feb7f0);
    NiStream* stream = stream__p;
    this->NiTimeController::SaveBinary(stream);
    NiBinaryStream* writer = stream->oStr;  // src: GUESS (medium) sub-stream written through its vtbl slot 3
    int size;  // src: GUESS (medium) byte count passed to the write call
    int value;  // src: GUESS (medium) scratch value written to the stream
    u64 ret;  // src: GUESS (medium) last write result, returned
    unsigned idx;  // src: GUESS (medium) entry index

    // LOD fields (0x48, 0x4C) are written first.
    size = 4;
    unsigned lodWritten = (((unsigned int (*)(void*, void*, unsigned int, int*, int))writer->_writeFn))(writer, &this->LOD, 4, &size, 1);  // src: GUESS (medium) lodWritten
    size = 4;
    *(int*)&writer->_absoluteCurrentPos += (int)lodWritten;

    writer = stream->oStr;
    size = 4;
    unsigned numWritten = (((unsigned int (*)(void*, void*, unsigned int, int*, int))writer->_writeFn))(writer, &this->numLODs, 4, &size, 1);  // src: GUESS (medium) numWritten
    size = 4;
    *(int*)&writer->_absoluteCurrentPos += (int)numWritten;

    writer = stream->oStr;
    value = this->lodBoneArrays.freeIdx;
    ret = (((unsigned int (*)(void*, void*, unsigned int, int*, int))writer->_writeFn))(writer, &value, 4, &size, 1);
    *(int*)&writer->_absoluteCurrentPos += (int)ret;

    // Per-entry child lists; the count is the 16-bit field at 0x62.
    idx = 0;
    if (this->lodBoneArrays.freeIdx) {
        do {
            Struct_140feb7f0_entry** entries = ((Struct_140feb7f0_entry**)this->lodBoneArrays.data);  // src: GUESS (low)
            Struct_140feb7f0_entry* entry = entries[idx];  // src: GUESS (low)
            NiBinaryStream* entryWriter = stream->oStr;  // src: GUESS (low)
            size = 4;
            if (entry) {
                value = entry->boneCount;
                unsigned entryWritten = (((unsigned int (*)(void*, void*, unsigned int, int*, int))entryWriter->_writeFn))(entryWriter, &value, 4, &size, 1);  // src: GUESS (medium) entryWritten
                *(int*)&entryWriter->_absoluteCurrentPos += (int)entryWritten;
                for (unsigned k = 0; k < (unsigned int)entry->boneCount; ++k) {  // src: GUESS (medium) loop index over child count
                    (*(NiStream_vtbl**)stream)->SaveLinkID(stream, ((NiObject**)entry->bones)[k]);
                }
            } else {
                value = 0;
                unsigned nullWritten = (((unsigned int (*)(void*, void*, unsigned int, int*, int))entryWriter->_writeFn))(entryWriter, &value, 4, &size, 1);  // src: GUESS (medium) nullWritten
                *(int*)&entryWriter->_absoluteCurrentPos += (int)nullWritten;
            }
            ret = this->lodBoneArrays.freeIdx;
            ++idx;
        } while (idx < (unsigned)ret);
    }
    return;  // src: GUESS (low)
}

// sub_140feb960  name: NiBSBoneLODController::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140feb960: deep-compare two objects' pointer-array slots via vfunc +0xE0
bool NiBSBoneLODController::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140feb960);
    NiBSBoneLODController* other = (NiBSBoneLODController*)other__p;
    NiBSBoneLODController* t = other;  // src: GUESS (low) raw base of other, same layout as s
    unsigned int i, j;  // src: GUESS (high)
    Struct_140feb7f0_entry* selfEntry;  // src: GUESS (medium) element of this's pointer array
    Struct_140feb7f0_entry* otherEntry;  // src: GUESS (medium) element of other's pointer array
    if (!this->NiTimeController::IsEqual(other))
        return 0;
    if (this->LOD != other->LOD)
        return 0;
    if ((int)this->numLODs != (int)other->numLODs)
        return 0;
    if (this->lodBoneArrays.freeIdx != t->lodBoneArrays.freeIdx)
        return 0;
    i = 0;
    if (this->lodBoneArrays.freeIdx == 0)
        return 1;
    for (;;) {
        selfEntry = (Struct_140feb7f0_entry*)((char**)(*(char**)&this->lodBoneArrays.data))[i];
        otherEntry = (Struct_140feb7f0_entry*)((char**)(*(char**)&t->lodBoneArrays.data))[i];
        if (!selfEntry) {
            if (otherEntry)
                return 0;
            goto next;
        }
        if (!otherEntry)
            return 0;
        if (selfEntry->boneCount != otherEntry->boneCount)
            return 0;
        if (selfEntry->boneCount != 0) {
            j = 0;
            for (;;) {
                char* ownChild = ((char**)selfEntry->bones)[j];  // src: GUESS (medium) element from this's sub-array
                Opaque_140feb960_o2* otherChild = (Opaque_140feb960_o2*)((char**)otherEntry->bones)[j];  // src: GUESS (medium) matching element from other's sub-array
                if (!(*(char (**)(void*, void*))(*(char**)ownChild + 0xE0))(ownChild, otherChild))
                    return 0;
                if (++j >= (unsigned int)selfEntry->boneCount)
                    break;
            }
        }
    next:
        if (++i >= this->lodBoneArrays.freeIdx)
            return 1;
    }
}

// sub_140fec690  name: NiBSBoneLODController::BuildBoneMap  // src: LE_MAP (?BuildBoneMap@NiBSBoneLODController@@IAEXPAVNiNode@@AAV?$NiTPointerMap@PAVNiNode@@I@@AAI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 8.4)
// Recursive child-tree walk: propagate max value from children, then bucket lookup on a3 and fallback to sub_140fed4c0.
char NiBSBoneLODController::BuildBoneMap(void* node__p /* src: GUESS (low) */, void** table /* src: GUESS (low) */, unsigned int* maxValue /* src: GUESS (medium) */) {
    Struct_140fec380* node = (Struct_140fec380*)node__p;
    SKD_FN(140fec690);
    unsigned int bestValue = 0;  // src: GUESS (medium)
    unsigned int initialMax = *maxValue;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    // Recurse into each child and keep the largest value seen.
    for (; i < node->childCount; ++i) {
        void* child = ((void**)node->unk118)[i];  // src: GUESS (medium)
        if (child) {
            if ((*(long long (**)(void*))(*(char**)child + 0x18))(child)) {
                unsigned int childMax = initialMax;  // src: GUESS (medium)
                ::NiBSBoneLODController_BuildBoneMap(this, child, table, &childMax);
                if (childMax > *maxValue)
                    *maxValue = childMax;
            }
        }
    }
    unsigned int bucketIdx = (*(unsigned int (**)(void**, void*))((char*)*table + 8))(table, node);  // src: GUESS (medium)
    Struct_140fec690_entry* entry = (Struct_140fec690_entry*)((long long**)table[2])[bucketIdx];  // src: GUESS (medium)
    char result;  // src: GUESS (high)
    if (!entry)
        goto l10;
    // Walk the bucket chain until the predicate matches an entry.
    while (!(*(unsigned char (**)(void**, void*, void*))((char*)*table + 0x10))(table, node, (void*)entry->key)) {
        entry = (Struct_140fec690_entry*)entry->next;
        if (!entry)
            goto l10;
    }
    bestValue = entry->bestValue;
    result = 1;
    goto after;
l10:
    result = 0;
after: {
    unsigned int curMax = *maxValue;  // src: GUESS (medium)
    // No bucket hit: fall back to the secondary lookup.
    if (!result)
        return BSTScatterTable_InsertOrUpdate_ed4c0(table, node, curMax);
    if (bestValue > curMax)
        *maxValue = bestValue;
    return result;
}
}

// sub_140fecbd0  name: NiBSBoneLODController::PostLinkObject  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1e of NiObject; 14 of 14 other sourced functions in this slot have the name)
// sub_140fecbd0: call sub_140edcb50, clear this->+0x48 to -1, tail-call sub_140febae0(this, old+0x48).
unsigned int NiBSBoneLODController::PostLinkObject() {
    SKD_FN(140fecbd0);
    NiObject_PostLinkObject();
    int oldLOD = this->LOD;  // src: GUESS (high) (old LOD value passed on to SetLOD)
    this->LOD = -1;
    return (unsigned int)(unsigned char)(this->SetBoneLOD(oldLOD));
}

// sub_140fecc60  name: NiBSBoneLODController::NiBSBoneLODController  // src: LE_MAP (??0NiBSBoneLODController@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 18.6, gap 9.6)
// NiBSBoneLODController ctor: base init, vptr, fields, embedded NiTPrimitiveArray at +0x50.
NiBSBoneLODController* NiBSBoneLODController::Construct() {
    SKD_FN(140fecc60);
    try {
        this->NiTimeController::Construct();
    } catch (...) { throw; }  // base NiTimeController ctor runs first
    (*(void**)this) = NiBSBoneLODController_vftable;
    this->LOD = -1;
    this->numLODs = 0;
    Struct_140fecc60_arr* arr = (Struct_140fecc60_arr*)&this->lodBoneArrays;  // src: GUESS (medium) embedded NiTPrimitiveArray
    arr->unk10 = 0;
    arr->unk14 = 0x10000;
    arr->elements = 0;
    arr->vtbl = NiTPrimitiveArray_NiTPrimitiveSet_NiNode_Ptr_Ptr_vftable;
    return this;
}

// sub_140fece30  name: NiBSBoneLODController::~NiBSBoneLODController  // src: GUESS (confidence: high) (resets vtables, tears down members, then tail-calls NiTimeController::dtor, so it is the destructor )
// sub_140fece30: NiBSBoneLODController ctor body; sets vtables, runs base init and member teardown, tail-calls base dtor.
void NiBSBoneLODController::Destruct() {
    SKD_FN(140fece30);
    *((void**)this) = NiBSBoneLODController_vftable;
    this->ClearBoneLODEntries();
    ((void**)this)[0xA] = NiTArray_NiNode_Ptr_vftable;
    crt_NiFree((char*)((void**)this)[0xB]);
    this->dtor();
}

// sub_140fed0c0  name: NiBSBoneLODController::`scalar deleting destructor'  // src: LE_MAP (??_GNiBSBoneLODController@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBSBoneLODController; was: NiBSBoneLODController::~NiBSBoneLODController (src: FNV_XBOX_PDB))
// sub_140fed0c0: NiBSBoneLODController ctor body with optional delete (flag bit0, size 0x68)
NiBSBoneLODController* NiBSBoneLODController::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140fed0c0);
    (*(void**)this) = NiBSBoneLODController_vftable;
    this->ClearBoneLODEntries();
    ((void**)this)[0xA] = NiTArray_NiNode_Ptr_vftable;
    crt_NiFree((char*)((void**)this)[0xB]);
    this->dtor();
    if ((freeFlag & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(&operator_delete_sized)(this, 0x68);
    return this;
}

// sub_140fed6a0  name: NiBSBoneLODController::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of NiBSBoneLODController, by order between named slots)
// sub_140fed6a0: returns (this->[0x38] != null && vfunc[0x18](this->[0x38]) != 0)
bool NiBSBoneLODController::TargetIsRequiredType() {
    SKD_FN(140fed6a0);
    NiObjectNET* obj = this->target;
    return obj && obj->AsNode() != nullptr;
}

// sub_140fec380  name: NiBSBoneLODController::CollectMarkedBones  // src: LE_MAP (?CollectMarkedBones@NiBSBoneLODController@@IAEXPAVNiNode@@AAV?$NiTPointerMap@PAVNiNode@@I@@AAV?$NiTPointerMap@I_N@@@Z, matched by unique string "BSBoneLOD#Bone#")
// Walks a skeleton node tree for "BSBoneLOD#Bone#" entries, registers them in the bone-LOD table, and recurses into children.
void NiBSBoneLODController::CollectMarkedBones(Struct_140fec380* node /* src: GUESS (high) */, void* boneLodTable__p, void* lodMap__p) {
    SKD_FN(140fec380);
    Opaque_140fec380_boneLodTable* boneLodTable /* src: GUESS (medium) */ = (Opaque_140fec380_boneLodTable*)boneLodTable__p;
    Struct_140fec380_lodMap* lodMap /* src: GUESS (medium) */ = (Struct_140fec380_lodMap*)lodMap__p;
    NiBSBoneLODController* ctxCopy = this;  // src: GUESS (medium)
    unsigned childIdx = 0;  // src: GUESS (high)
    int nameIdx = 0;  // src: GUESS (medium)
    char* Context = 0;
    if (node->unk28) {
        const char* matchedName = 0;  // src: GUESS (medium)
        for (;;) {
            char** names = (char**)node->unk20;  // src: GUESS (medium)
            char* nodeEntry = names[(unsigned short)nameIdx];  // src: GUESS (medium)
            if (nodeEntry) {
                Struct_140fec380_found2* found2 = (Struct_140fec380_found2*)(*(char* (**)(char*))(*(char**)nodeEntry + 0x10))(nodeEntry);  // src: GUESS (low)
                if (found2) {
                    while ((char*)found2 != NiStringExtraData_ms_RTTI) {
                        found2 = found2->next;
                        if (!found2) break;
                    }
                }
                bool hasRoot = found2 != 0;  // src: GUESS (low)
                Struct_140fec380_candidate* candidate = (Struct_140fec380_candidate*)(hasRoot ? nodeEntry : 0);  // src: GUESS (low)
                if (candidate) {
                    const char* nodeName = candidate->nodeName;  // src: GUESS (medium)
                    if (nodeName && crt_strstr_a97e6(nodeName, str_BSBoneLODBone)) {
                        matchedName = nodeName;
                        break;
                    }
                }
            }
            if (++nameIdx >= (unsigned)node->unk28) break;
        }
        if (matchedName) {
            u64 nameLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
            do {
                ++nameLen;
            } while (matchedName[nameLen]);
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            char* nameCopy = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, nameLen + 1, 0, false);  // src: GUESS (medium)
            strcpy_s(nameCopy, nameLen + 1, matchedName);
            Opaque_140fec380_firstTok* firstTok = (Opaque_140fec380_firstTok*)strtok_s(nameCopy, str_Char23, &Context);  // src: GUESS (medium)
            if (firstTok) {
                if (crt_strcmp((char*)firstTok, str_BSBoneLOD) == 0) {
                    char* secondTok = strtok_s(0, str_Char23, &Context);  // src: GUESS (medium)
                    if (secondTok) {
                        int matchIdx = 0;  // src: GUESS (medium)
                        for (;;) {
                            char ch = secondTok[matchIdx++];  // src: GUESS (medium)
                            if (ch != str_Bone[matchIdx - 1]) break;
                            if (matchIdx == 5) {
                                Opaque_140fec380_valueTok* valueTok = (Opaque_140fec380_valueTok*)strtok_s(0, str_Char23, &Context);  // src: GUESS (medium)
                                if (valueTok) {
                                    unsigned lodLevel = atoi((char*)valueTok);  // src: GUESS (medium)
                                    ((long long (*)(void* a, void* b, unsigned int c))BSTScatterTable_InsertOrUpdate_ed4c0)(boneLodTable, node, lodLevel);
                                    unsigned long long bucketOff = (unsigned long long)(unsigned)(*(unsigned (**)(char*, unsigned))(lodMap->vtbl)->unk08)((char*)lodMap, lodLevel) * 8ull;  // src: GUESS (medium)
                                    Struct_140fec380_entry* entry = (Struct_140fec380_entry*)*(char**)(bucketOff + lodMap->buckets);  // src: GUESS (medium)
                                    bool found = false;  // src: GUESS (medium)
                                    while (entry) {
                                        if ((*(unsigned char (**)(char*, unsigned, unsigned))(lodMap->vtbl)->unk10)((char*)lodMap, lodLevel, entry->lodLevel)) {
                                            found = true;
                                            break;
                                        }
                                        entry = (Struct_140fec380_entry*)entry->next;
                                    }
                                    if (found) {
                                        entry->isMarked = 1;
                                    } else {
                                        char* newEntry = (*(char* (**)(char*))(lodMap->vtbl)->unk28)((char*)lodMap);  // src: GUESS (medium)
                                        (*(void (**)(char*, char*, unsigned, bool))(lodMap->vtbl)->unk18)((char*)lodMap, newEntry, lodLevel, true);
                                        *(char**)newEntry = *(char**)(bucketOff + lodMap->buckets);
                                        *(char**)(bucketOff + lodMap->buckets) = newEntry;
                                        ++lodMap->entryCount;
                                    }
                                }
                                break;
                            }
                        }
                    }
                }
            }
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(nameCopy, false);
        }
    }
    if (node->childCount) {
        do {
            char** kids = (char**)node->unk118;  // src: GUESS (high)
            Struct_140fec380* child = (Struct_140fec380*)(kids[childIdx]);  // src: GUESS (high)
            if (child) {
                if ((*(long long (**)(char*))(*(char**)child + 0x18))((char*)child))
                    NiBSBoneLODController_CollectMarkedBones(ctxCopy, child, boneLodTable, lodMap);
            }
            ++childIdx;
        } while (childIdx < node->childCount);
    }
}

// sub_140fecc00  name: NiBSBoneLODController::CreateObject  // src: LE_MAP (?CreateObject@NiBSBoneLODController@@SAPAVNiObject@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 2.3 above the next one)
// Lazy-init MemoryManager singleton, allocate 0x68 bytes, and construct via sub_140fecc60 (null if alloc fails).
// static
NiBSBoneLODController* NiBSBoneLODController::CreateObject() {
    SKD_FN(140fecc00);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBSBoneLODController* mem = (NiBSBoneLODController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium) raw block, not yet constructed
        if (mem)
            return mem->Construct();
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140feba70  name: NiBSBoneLODController::Create  // src: GUESS (confidence: medium) (allocates 0x68 bytes via MemoryManager, passes block to a construct-like callee, returns it)
// sub_140feba70: lazy-init MM singleton once, alloc 0x68 bytes, pass to sub_140fecc60 (else return 0)
// static
NiBSBoneLODController* NiBSBoneLODController::Create() {
    SKD_FN(140feba70);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiBSBoneLODController* block = (NiBSBoneLODController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium) 0x68-byte block from MM
        if (block)
            return block->Construct();  // constructs NiBSBoneLODController in the block
        return nullptr;
    } catch (...) {
        throw;
    }
}
