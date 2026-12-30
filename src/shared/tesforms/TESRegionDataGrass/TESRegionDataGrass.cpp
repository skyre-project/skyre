// TESRegionDataGrass: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataGrass.h
#include "polymorphic_object.h"
#include "types/Struct_1402546b0.h"
#include "types/MemoryManager.h"
#include "types/TESRegionData.h"
#include "types/TESRegionDataGrass.h"
#include <windows.h>
#include "types/TESRegionGrassObject.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESRegionGrassObjectList.h"
#include "skd_ints.h"

namespace {
// Struct_140250040_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140250040_src {
    unsigned char _pad_0[0x10];
    char* grassList;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140250040_src) == 0x18, "Struct_140250040_src layout");
}

// Opaque_140250130_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140250130_target;

// Opaque_1402503d0_recA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402503d0_recA;

// Opaque_1402503d0_srcRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402503d0_srcRec;

// Opaque_1402503d0_srcSub: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1402503d0_srcSub;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* TESRegionGrassObjectList_ctor(void* p, bool b);  // 1402545b0
extern "C" char DAT_141809610[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* TESRegionData_ctor_4fe90(char* a, char* b);  // 14024fe90
extern "C" TESRegionGrassObjectList* TESRegionGrassObjectList_Copy(TESRegionGrassObjectList* grassList, TESRegionGrassObjectList* existing);  // 140254ce0
namespace {
struct GrassBase {
    GrassBase(char* a, char* b) { TESRegionData_ctor_4fe90(a, b); }
    ~GrassBase() {}
};
}
extern "C" void TESRegionData_dtor_4fec0(void** a);  // 14024fec0
extern "C" void TESRegionGrassObjectList_AddTailSimple(char* self, void** payload);  // 1402547c0
extern "C" void ByteSwapUInt32Pair(void* slot);  // 140253f40
extern "C" void TESRegionGrassObjectList_Clear(void*);  // 140254b60
extern "C" void TESRegionGrassObjectList_MergeLists(Struct_1402546b0*, float, Opaque_1402503d0_srcSub*, float);  // 140254de0
extern "C" void TESRegionData_SetPriority(void*, int);  // 14024ff10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14024ff60  name: TESRegionDataGrass::TESRegionDataGrass  // src: LE_MAP (??0TESRegionDataGrass@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Ctor: base init, vtable store, lazy MM guard, 0x20-byte alloc + init, store at +0x10, returns this.
TESRegionDataGrass* TESRegionDataGrass::Construct_14024ff60() {
    SKD_FN(14024ff60);
    this->Construct();
    (*(void**)this) = TESRegionDataGrass_vftable;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* obj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (allocated object, 0x20 bytes)
    if (obj)
        obj = TESRegionGrassObjectList_ctor(obj, true);
    *(void**)&this->objects = obj;
    return this;
}

// sub_14024ffe0  name: TESRegionDataGrass::TESRegionDataGrass  // src: FO4_PDB (order: between 14024ff20 and 1402500f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 75)
// TESRegionDataGrass ctor: base init, vtable store, field at +0x10 from sub_140254ce0.
TESRegionDataGrass* TESRegionDataGrass::Construct_14024ffe0(TESRegionDataGrass* src /* src: GUESS (medium) */) {
    SKD_FN(14024ffe0);
    GrassBase base((char*)this, (char*)src);  // src: GUESS (low)
    (*(void**)this) = TESRegionDataGrass_vftable;
    // src field at +0x10 is passed through sub_140254ce0 before being stored in this->unk10
    this->objects = TESRegionGrassObjectList_Copy((TESRegionGrassObjectList*)(*(void**)&src->objects), 0);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140250040  name: TESRegionDataGrass::TESRegionDataGrass  // src: FO4_PDB (order: between 14024ffe0 and 1402500f0; position, no other candidate close, 2 direct neighbours paired; FO4 size 175, here 162)
// Ctor: base init, vtable store, conditional allocation/lookup stored at +0x10; returns this.
TESRegionDataGrass* TESRegionDataGrass::Construct_140250040(char* src /* src: GUESS (medium) */) {
    SKD_FN(140250040);
    try {
        TESRegionData_ctor_4fe90((char*)this, src);  // src: GUESS (low)
        // install the grass vtable
        (*(void**)this) = TESRegionDataGrass_vftable;
        void* payload;  // src: GUESS (low)
        // virtual slot 3 on src returns a type code; 6 takes the list-building path
        if (((unsigned int (*)(char*))(*(TESRegionDataGrass_vtbl**)src)->GetType)(src) == 6) {
            payload = TESRegionGrassObjectList_Copy((TESRegionGrassObjectList*)((Struct_140250040_src*)src)->grassList, 0);  // BuildGrassObjectList
        } else {
            // one-time init of the memory manager before the first allocation
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            payload = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // MemoryManager::GetThreadScrapHeap
            if (payload)
                payload = TESRegionGrassObjectList_ctor(payload, true);
        }
        *(void**)&this->objects = payload;
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402500f0  name: TESRegionDataGrass::~TESRegionDataGrass  // src: FO4_PDB (TESRegionDataGrass::~TESRegionDataGrass, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.944), agrees with candidate rank 1)
void TESRegionDataGrass::Destruct() {
    SKD_FN(1402500f0);
    (*(void**)this) = TESRegionDataGrass_vftable;
    TESRegionGrassObjectList* unk10Obj = this->objects;  // src: GUESS (low) -- member at +0x10, null-checked then destroyed
    if (unk10Obj)
        ((PolymorphicObject*)unk10Obj)->DeletingDtor(1);
    TESRegionData_dtor_4fec0((void**)this);
}

// sub_140250130  name: TESRegionDataGrass::LoadRegionDataGrass  // src: LE_MAP (?LoadRegionDataGrass@TESRegionDataGrass@@UAE_NPAVTESFile@@@Z, matched by vtable slot 0x8 of TESRegionDataGrass)
// sub_140250130: validate RDGD-tagged object, allocate per-entry pointer table, process entries, free table.
char TESRegionDataGrass::LoadRegionDataGrass(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140250130);
    if (!apFile)
        return 0;
    if (apFile->GetCurrentSubRecordType() != 0x53474452)
        return 0;
    unsigned chunkSize = apFile->actualChunkSize;  // src: GUESS (medium) chunk byte size
    unsigned chunkCount = chunkSize >> 3;  // src: GUESS (medium) 8-byte entries
    if (chunkSize & 7)
        return 0;
    if (chunkCount) {
        u64 hi;  // src: GUESS (low) high half of the 128-bit product
        unsigned long long lo = _umul128(8ull, chunkCount, &hi);  // src: GUESS (low) low half of the product
        u64 allocSize = hi ? 0xFFFFFFFFFFFFFFFFull : lo;  // src: GUESS (medium) saturated size
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        char* table = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) pointer table
        apFile->ReadData(table, chunkSize);
        unsigned index = 0;  // src: GUESS (medium) loop index
        do {
            if (apFile->isBigEndian)
                ByteSwapUInt32Pair(table + 8 * index);
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            TESRegionGrassObject* alloc = (TESRegionGrassObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) 0x18-byte entry
            TESRegionGrassObject* entry = 0;  // src: GUESS (medium) constructed entry
            if (alloc)
                entry = alloc->Construct((unsigned*)(table + 8 * index));
            if (entry) {
                if (((void* (*)(void*))(*(TESRegionGrassObject_vtbl**)entry)->GetObjectA)(entry)) {
                    Opaque_140250130_target* target = (Opaque_140250130_target*)((void* (*)(void*))(*(const TESRegionDataGrass_vtbl**)this)->GetObjectList)(this);  // src: GUESS (low) vf9 result
                    TESRegionGrassObjectList_AddTailSimple((char*)target, (void**)entry);
                } else {
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                }
            }
            index = index + 1;
        } while (index < chunkCount);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(table, false);
    }
    return 1;
}

// sub_1402502f0  name: TESRegionDataGrass::Copy  // src: LE_MAP (?Copy@TESRegionDataGrass@@UBEPAVTESRegionData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataGrass::ConstructSelf)
// Allocates and constructs a TESRegionDataGrass-style object from a1; returns it or nullptr.
TESRegionDataGrass* TESRegionDataGrass::Copy() {
    SKD_FN(1402502f0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        TESRegionDataGrass* copy = (TESRegionDataGrass*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (!copy)
            return nullptr;
        TESRegionData_ctor_4fe90((char*)copy, (char*)this);  // src: GUESS (low)
        (*(void**)(copy)) = TESRegionDataGrass_vftable;
        copy->objects = TESRegionGrassObjectList_Copy((TESRegionGrassObjectList*)(*(void**)&this->objects), 0);  // src: GUESS (low)
        return copy;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140250390  name: TESRegionDataGrass::Blend  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESRegionData; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
TESRegionDataGrass* TESRegionDataGrass::Blend_140250390(TESRegionData* apRegionData /* name src: FO4_PDB */) {
    SKD_FN(140250390);
    TESRegionDataGrass* obj = (TESRegionDataGrass*)((void* (*)(void*))(*(const TESRegionDataGrass_vtbl**)(this))->ConstructSelf)(this);  // src: GUESS (medium)
    // vtbl slot 6 (0x30) is CopyFrom; its bool arg is passed as the raw int 2 to keep the emitted code identical
    ((void (*)(void*, void*, int))(*(const TESRegionDataGrass_vtbl**)(obj))->CopyFrom)(obj, apRegionData, 2);
    return obj;  // src: GUESS (low)
}

// sub_1402503d0  name: TESRegionDataGrass::BlendInto  // src: LE_MAP (?BlendInto@TESRegionDataGrass@@UAEXPBVTESRegionData@@I@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataGrass::CopyFrom)
// Conditional merge of two records (self <- src) with float-weighted recompute; calls sub_14024ff10 / sub_140254b60 / sub_140254ce0 / sub_140254de0.
void TESRegionDataGrass::BlendInto(TESRegionData* src__p /* src: GUESS (medium) */, int doMerge /* src: GUESS (low) */) {
    TESRegionData* src = src__p;
    SKD_FN(1402503d0);
    Opaque_1402503d0_recA* recA;  // src: GUESS (low)
    TESRegionGrassObjectList* recB;  // src: GUESS (low)
    Opaque_1402503d0_srcRec* srcRec;  // src: GUESS (low)
    Opaque_1402503d0_srcSub* srcSub;  // src: GUESS (low)
    Struct_1402546b0* selfSub;  // src: GUESS (low)
    unsigned char srcState;  // src: GUESS (low)
    int selfWeight, srcWeight, partA, partB, partC, rounded;  // src: GUESS (low)
    float srcWeightF, selfWeightF, weighted;  // src: GUESS (low)
    if (src && src->GetType() == 6 && doMerge) {
        if (((char*)this)[9]) {
            ((char*)this)[8] = src->dataHeader.flags;
            goto L11;
        }
        if (src->dataHeader.unk09)
            return;
        srcState = (unsigned char)(char)src->dataHeader.flags;
        if (((char*)this)[8]) {
            if (srcState && (unsigned char)(char)src->dataHeader.priority > (unsigned char)((char*)this)[10])
                goto L10;
        } else {
            if (srcState)
                goto L10;
            srcWeightF = (float)(int)(unsigned char)(char)src->dataHeader.priority;
            srcSub = (Opaque_1402503d0_srcSub*)(*(void* (**)(void*))(*(char**)src + 0x48))(src);
            selfWeightF = (float)(int)(unsigned char)((char*)this)[10];
            selfSub = (Struct_1402546b0*)((void* (*)(void*))(*(const TESRegionDataGrass_vtbl**)this)->GetObjectList)(this);
            TESRegionGrassObjectList_MergeLists(selfSub, selfWeightF, srcSub, srcWeightF);
            selfWeight = (unsigned char)((char*)this)[10];
            srcWeight = (unsigned char)(char)src->dataHeader.priority;
            partA = (100 - selfWeight) * srcWeight;
            partB = selfWeight * selfWeight;
            partC = (100 - srcWeight) * selfWeight + srcWeight * srcWeight;
            weighted = partA;
            weighted = weighted + (float)partB;
            weighted = weighted + (float)partC;
            weighted = weighted * 0.005f;
            rounded = weighted;
            if (rounded != (int)0x80000000u && (float)rounded != weighted)
                rounded -= (int)((*(unsigned int*)&weighted) >> 31);
            TESRegionData_SetPriority(this, rounded);
            return;
        }
    }
    return;
L10:
    ((char*)this)[8] = srcState;
L11:
    TESRegionData_SetPriority(this, (unsigned char)(char)src->dataHeader.priority);
    recA = (Opaque_1402503d0_recA*)((void* (*)(void*))(*(const TESRegionDataGrass_vtbl**)this)->GetObjectList)(this);
    TESRegionGrassObjectList_Clear(recA);
    recB = (TESRegionGrassObjectList*)((void* (*)(void*))(*(const TESRegionDataGrass_vtbl**)this)->GetObjectList)(this);
    srcRec = (Opaque_1402503d0_srcRec*)(*(void* (**)(void*))(*(char**)src + 0x48))(src);
    TESRegionGrassObjectList_Copy((TESRegionGrassObjectList*)srcRec, recB);
    return;
}

// sub_1402505b0  name: TESRegionDataGrass::`scalar deleting destructor'  // src: LE_MAP (??_GTESRegionDataGrass@@UAEPAXI@Z, matched by vtable slot 0x0 of TESRegionDataGrass)
// TESRegionDataGrass deleting dtor: reset vptr, release child at +0x10, base dtor, optional sized delete (0x18).
TESRegionDataGrass* TESRegionDataGrass::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402505b0);
    (*(void**)(this)) = TESRegionDataGrass_vftable;
    TESRegionDataGrass* child = (TESRegionDataGrass*)this->objects;  // src: GUESS (medium)
    if (child)
        (*(const TESRegionDataGrass_vtbl**)(child))->__vecDelDtor(child, 1);  // slot 0: deleting dtor of the child
    TESRegionData_dtor_4fec0((void**)this);  // src: GUESS (low)
    if (flags & 1)  // bit 0: free the object's storage
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140250620  name: TESRegionDataGrass::GetObjectList  // src: FO4_PDB (vtable slot 0x9)
TESRegionGrassObjectList* TESRegionDataGrass::GetObjectList() {
    SKD_FN(140250620);
    return this->objects;
}
