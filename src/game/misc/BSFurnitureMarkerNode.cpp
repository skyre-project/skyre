// BSFurnitureMarkerNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFurnitureMarkerNode.h
#include "types/Struct_140ff1660.h"
#include "types/NiBinaryStream.h"
#include "types/NiExtraData.h"
#include "types/BSFurnitureMarkerNode.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ff11c0_marker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff11c0_marker {
    unsigned char _pad_0[0xC];
    unsigned char heading[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff11c0_marker) == 0x18, "Struct_140ff11c0_marker layout");
}

namespace {
// Struct_140ff13d0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff13d0_head {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff13d0_head) == 0x10, "Struct_140ff13d0_head layout");
}

namespace {
// Struct_140ff0fd0_markersBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff0fd0_markersBase {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ff0fd0_markersBase) == 0x18, "Struct_140ff0fd0_markersBase layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void BSFurnitureMarkerNode_InitMarkerRange(char* arr, unsigned start, unsigned count);  // 140ff1660
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void* NiObjectNET_GetExtraData(char* self, long long* keyPtr);  // 140eeae90
extern "C" char DAT_14332e398[];
extern "C" char DAT_14332e320[];
extern "C" char DAT_141a6f7c0[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
struct Guard {
    ~Guard() {}
};
struct NiCloningProcess;
struct NiExtraData;
namespace {
// Struct_140ff0ec0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff0ec0_self {
    unsigned char _pad_0[0x18];
    unsigned char markers[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff0ec0_self) == 0x20, "Struct_140ff0ec0_self layout");
}
namespace {
// Struct_140ff0ec0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff0ec0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff0ec0_arr) == 0x14, "Struct_140ff0ec0_arr layout");
}
namespace {
// Struct_140ff0ec0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff0ec0_src {
    unsigned char _pad_0[0x18];
    void* markers;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ff0ec0_src) == 0x30, "Struct_140ff0ec0_src layout");
}
struct IAllocatorFunctor {
    void* vtbl;
};
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* aw3);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cur, unsigned int arg);
// 140ce0a20
namespace {
struct HeapAllocFunctor : IAllocatorFunctor {
    void* allocator;
    __forceinline HeapAllocFunctor(void* a) {
        vtbl = &vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vtbl = &vtbl_1417e1408;
    }
};
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_141a6f7c0[];
struct MemoryManager;
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData*);
extern "C" void NiExtraData_dtor_f9b00(NiExtraData*);
extern "C" void* NiExtraData_SetName(NiExtraData*, void*);
extern "C" char* BSTArrayHeapAllocator_ctor(void*);
extern "C" char* BSTArrayBase_ctor(void*);
extern "C" void BSFurnitureMarkerNode_dtor_f14a0(void*);
// 1415a743c
namespace {
struct ExtraBase {
    void* vt;
    char base[0x10];
    __forceinline ExtraBase() { NiExtraData_ctor_f9a70((NiExtraData*)this); }
    __forceinline ~ExtraBase() { NiExtraData_dtor_f9b00((NiExtraData*)this); }
};
struct Mid : ExtraBase {
    __forceinline Mid() { vt = vtbl_141a6f7c0; }
};
struct ArrA {
    char d[0x10];
    __forceinline ArrA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrA() { BSTArrayHeapAllocator_dtor(this); }
};
struct CountB {
    unsigned d[2];
    __forceinline CountB() { BSTArrayBase_ctor(this); }
};
struct Pair : ArrA {
    CountB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { BSFurnitureMarkerNode_dtor_f14a0(this); }
};
struct Obj : Mid {
    Pair markers;
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) { ((void (*)(void*, unsigned long long))operator_delete_sized)(p, n); }
    Obj() { NiExtraData_SetName((NiExtraData*)this, g_strFRN); }
};
}
// 140ce0f30
typedef void (*VoidArg)(void*);

// sub_140ff0fd0  name: BSFurnitureMarkerNode::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reads a count via stream vtable, resizes the 0x14-byte record array, and fills each record from two stream reads.
long long BSFurnitureMarkerNode::LoadBinary_140ff0fd0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ff0fd0);
    unsigned count;  // src: GUESS (medium)
    int ioSize;  // src: GUESS (medium)
    unsigned ret;  // src: GUESS (medium)
    this->NiExtraData::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    ioSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(char*, unsigned*, unsigned, int*, int))binStream->_readFn)((char*)binStream, &count, 4, &ioSize, 1);
    ret = count;
    if (!count)
        return ret;  // src: GUESS (low)
    unsigned oldCount = this->markersSize;  // src: GUESS (medium)
    Struct_140ff1660* markersBase = (Struct_140ff1660*)&this->markers;  // src: GUESS (medium)
    unsigned newCount = count;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    bool store = true;  // src: GUESS (medium)
    if (count != oldCount) {
        unsigned capacity = markersBase->unk08;  // src: GUESS (medium)
        if (count > capacity) {
            bool grown = capacity ? BSTArrayHeapAllocator_Reallocate((void**)markersBase, count, oldCount, 0, 0, 0x14)  // src: GUESS (low)
                                  : BSTArrayHeapAllocator_Allocate((void**)markersBase, count, 0x14);
            if (grown) {
                oldCount = markersBase->markerCount;
                BSFurnitureMarkerNode_InitMarkerRange((char*)markersBase, oldCount, newCount - oldCount);
            } else {
                store = false;
            }
        } else if (count >= oldCount) {
            BSFurnitureMarkerNode_InitMarkerRange((char*)markersBase, oldCount, newCount - oldCount);
        }
    }
    if (store)
        markersBase->markerCount = newCount;
    // hosts2 fix: the NiPoint3 the loader reads into must be ONE 12-byte object (it was 3 separate floats: y/z of
    // every furniture marker came out as the defaults and the read wrote past v17)
    float pos[3] = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};  // src: GUESS (medium)
    float fieldF = 0.0f;  // src: GUESS (low)
    int fieldI = 0;  // src: GUESS (low)
    ret = count;
    if (ret) {
        do {
            ReadNiPoint3((char*)pos, stream);
            NiBinaryStream* readVtbl = stream->iStr;  // src: GUESS (medium)
            ioSize = 4;
            int bytesRead = ((int (*)(char*, void*, unsigned, int*, int))readVtbl->_readFn)((char*)readVtbl, &fieldF, 4, &ioSize, 1);  // src: GUESS (medium)
            ioSize = 4;
            *(int*)&readVtbl->_absoluteCurrentPos += bytesRead;
            NiBinaryStream* readVtbl2 = stream->iStr;  // src: GUESS (medium)
            *(int*)&readVtbl2->_absoluteCurrentPos += ((int (*)(char*, int*, unsigned, int*, int))readVtbl2->_readFn)((char*)readVtbl2, &fieldI, 4, &ioSize, 1);
            size_t recOff = 5 * (size_t)i;  // src: GUESS (medium)
            i = i + 1;
            float* records = (float*)markersBase->unk00;  // src: GUESS (medium)
            records[recOff] = pos[0];
            records[recOff + 1] = pos[1];
            records[recOff + 2] = pos[2];
            records[recOff + 3] = fieldF;
            ((int*)records)[recOff + 4] = fieldI;
            ret = fieldI;
        } while (i < count);
    }
    return ret;  // src: GUESS (low)
}

// sub_140ff11c0  name: BSFurnitureMarkerNode::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
void BSFurnitureMarkerNode::SaveBinary(NiStream* stream) {
    SKD_FN(140ff11c0);
    this->NiExtraData::SaveBinary(stream);
    NiBinaryStream* ioStream = stream->oStr;  // src: GUESS (medium) binary stream from oStr
    unsigned int count = this->markersSize;  // src: GUESS (high) marker count, written first
    int size = 4;  // src: GUESS (medium) in/out byte count for the write call
    int result = ((int (*)(char*, unsigned int*, unsigned int, int*, int))(*(char**)&ioStream->_writeFn))((char*)ioStream, &count, 4, &size, 1);
    *(int*)&ioStream->_absoluteCurrentPos += result;
    for (unsigned int i = 0; i < count; i++) {  // src: GUESS (high) loop index over markers
        Struct_140ff11c0_marker* marker = (Struct_140ff11c0_marker*)((char*)this->markers.unk00 + 0x14 * i);  // src: GUESS (medium) current marker entry, 0x14 bytes each
        NiPoint3_SaveBinary((char*)marker, stream);
        NiBinaryStream* ioStreamLoop = stream->oStr;  // src: GUESS (medium) binary stream for field 0xC
        size = 4;
        int written = ((int (*)(char*, char*, unsigned int, int*, int))(*(char**)&ioStreamLoop->_writeFn))((char*)ioStreamLoop, (char*)&marker->heading, 4, &size, 1);  // src: GUESS (medium) written byte count
        size = 4;
        *(int*)&ioStreamLoop->_absoluteCurrentPos += written;
        NiBinaryStream* ioStreamTail = stream->oStr;  // src: GUESS (medium) binary stream for field 0x10
        result = ((int (*)(char*, char*, unsigned int, int*, int))(*(char**)&ioStreamTail->_writeFn))((char*)ioStreamTail, (char*)&marker->unk10, 4, &size, 1);
        *(int*)&ioStreamTail->_absoluteCurrentPos += result;
    }
    return;
}

// sub_140ff13d0  name: BSFurnitureMarkerNode::FindBSFurnitureMarkerNode  // src: LE_MAP (?FindBSFurnitureMarkerNode@BSFurnitureMarkerNode@@SAPAV1@PAVNiObjectNET@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSFurnitureMarkerNode::func)
// sub_140ff13d0: null-checked keyed lookup; walks list at vtbl+0x10 for sentinel DAT_14332e320, returns obj or 0
BSFurnitureMarkerNode* BSFurnitureMarkerNode::FindBSFurnitureMarkerNode() {
    SKD_FN(140ff13d0);
    BSFurnitureMarkerNode* notFound = 0;  // src: GUESS (medium) never reassigned, returns null
    if (!this) return nullptr;
    // keyed lookup via NiObjectNET::GetExtraData
    BSFurnitureMarkerNode* obj = (BSFurnitureMarkerNode*)NiObjectNET_GetExtraData((char*)this, (long long*)g_strFRN);  // src: GUESS (low)
    if (obj) {
        // slot 2 of the vtable is GetRTTI; the list head is returned from it
        Struct_140ff13d0_head* head = (Struct_140ff13d0_head*)obj->GetRTTI();  // src: GUESS (medium)
        bool found;  // src: GUESS (medium) set by the list walk below
        if (head) {
            while ((char*)head != BSFurnitureMarkerNode_ms_RTTI) {
                head = (Struct_140ff13d0_head*)head->next;
                if (!head) goto L6;
            }
            found = true;
        } else {
        L6:
            found = false;
        }
        if (found) return obj;
    }
    return notFound;  // src: GUESS (low)
}

// sub_140ff1500  name: BSFurnitureMarkerNode::~BSFurnitureMarkerNode  // src: COMMONLIB (vtable slot 0x0: ~NiExtraData() override)
// sub_140ff1500: BSFurnitureMarkerNode deleting dtor. vtable, release array at +0x18 (and zero count +0x28),
// run member dtors on +0x28 / +0x18, base (NiNode-side) dtor, then free(this, 0x30) if (flags & 1).
BSFurnitureMarkerNode* BSFurnitureMarkerNode::DeletingDtor(unsigned flags /* src: GUESS (high) deleting-dtor flag: bit 0 = free storage */) {
    SKD_FN(140ff1500);
    Guard g;
    *(void**)this = BSFurnitureMarkerNode_vftable;
    if (this->markers.unk00) {
        BSTArrayHeapAllocator_Deallocate(&this->markers);
        this->markersSize = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->markersSize);
    BSTArrayHeapAllocator_dtor(&this->markers);
    this->Destruct_140ef9b00();
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140ff0ec0  name: BSFurnitureMarkerNode::CopyMembers  // src: FO4_PDB (order: between 140ff0eb0 and 140ff0fd0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 270, here 264)
// sub_140ff0ec0: copies base and appends 20-byte elements into BSTArray at a2 + 0x18
void BSFurnitureMarkerNode::CopyMembers(NiExtraData* self /* src: GUESS (medium) */, NiCloningProcess* cloningProcess /* src: GUESS (low) */) {
    SKD_FN(140ff0ec0);
    Struct_140ff0ec0_src* src /* src: GUESS (medium) */ = (Struct_140ff0ec0_src*)this;
    NiExtraData_CopyMembers((NiExtraData*)src, self, cloningProcess);
    uint32_t count = src->count;  // src: GUESS (medium)
    Struct_140ff0ec0_arr* arr = (Struct_140ff0ec0_arr*)((Struct_140ff0ec0_self*)self)->markers;  // src: GUESS (high)
    uint32_t curCap = arr->capacity;  // src: GUESS (medium)
    uint32_t reqCap = arr->count + count;  // src: GUESS (medium)
    if (reqCap > curCap) {
        HeapAllocFunctor func(((char*)arr));
        BSTArrayBase_SetAllocSize(&arr->count, &func, curCap, reqCap, 0x14);
    }
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        u64 rem = count;  // src: GUESS (medium)
        do {
            char* srcBase = (char*)src->markers;  // src: GUESS (medium)
            uint32_t idx;  // src: GUESS (medium)
            {
                HeapAllocFunctor func(((char*)arr));
                idx = BSTArrayBase_AddUninitialized(&arr->count, &func, arr->capacity, 0x14);
            }
            if (idx != 0xFFFFFFFFU) {
                uint32_t* elemDst = (uint32_t*)(*(char**)arr + (uint64_t)idx * 0x14);  // src: GUESS (medium)
                uint32_t* elemSrc = (uint32_t*)(srcBase + offset);  // src: GUESS (medium)
                elemDst[0] = elemSrc[0];
                elemDst[1] = elemSrc[1];
                elemDst[2] = elemSrc[2];
                elemDst[3] = elemSrc[3];
                elemDst[4] = elemSrc[4];
            }
            offset += 0x14;
        } while (--rem);
    }
}

// sub_140ff12e0  name: BSFurnitureMarkerNode::CreateObject  // src: FO4_PDB (?CreateObject@BSFurnitureMarkerNode@@SAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 10.2)
// sub_140ff12e0 - NiStream creator for BSFurnitureMarkerNode: allocate 0x30 bytes from the
// game MemoryManager, run the NiExtraData base ctor, install the vtable, construct the
// marker array (+0x18) and its trailing count (+0x28), assign the "FRN" name; then (also when
// the allocation failed, as in retail) assign the default extra-data name.
// static
void* BSFurnitureMarkerNode::CreateObject() {
    SKD_FN(140ff12e0);
    Obj* o = new Obj;
    NiExtraData_SetName((NiExtraData*)o, g_EmptyFS);
    return o;
}

// sub_140ff14a0  name: BSFurnitureMarkerNode::~BSFurnitureMarkerNode  // src: FO4_PDB (??1BSFurnitureMarkerNode@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 9.4 above the next one)
// sub_140ff14a0: if (*(void**)a1) { sub_140ce0ed0(a1); *(u32*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); sub_140ce0f30(a1);
void BSFurnitureMarkerNode::Destruct_140ff14a0() {
    SKD_FN(140ff14a0);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&array->size);
        BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}
