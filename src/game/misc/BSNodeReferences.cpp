// BSNodeReferences: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNodeReferences.h
#include "types/BSBehaviorGraphExtraData.h"
#include "types/BSNodeReferences.h"
#include <intrin.h>
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSStream.h"
#include "global_names.h"  // global names
struct NiObject;

namespace {
// Struct_141000450_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141000450_unk00 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141000450_unk00) == 0x68, "Struct_141000450_unk00 layout");
}

namespace {
// Struct_141000450_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141000450_node {
    unsigned char _pad_0[0x30];
    void* child;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141000450_node) == 0x38, "Struct_141000450_node layout");
}

namespace {
// Struct_141000450_counter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141000450_counter {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141000450_counter) == 0x20, "Struct_141000450_counter layout");
}

namespace {
// Struct_141000450_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141000450_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x298];
    void* unk2A0;  // 2A0
};
static_assert(sizeof(Struct_141000450_owner) == 0x2A8, "Struct_141000450_owner layout");
}
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a6a110[];
extern "C" char DAT_1418d7550[];
extern "C" char DAT_1417fffb8[];
extern "C" int DAT_14331c620;
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" unsigned int NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
struct NiStream;
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" NiObject* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned int NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" long long NiTArray_SetSize_007d0(void* self, unsigned int n);  // 1410007d0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" char DAT_1418d7560[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
namespace {
// Struct_1410005b0_match: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410005b0_match {
    unsigned char _pad_0[0x30];
    char* typeKey;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410005b0_match) == 0x38, "Struct_1410005b0_match layout");
}
namespace {
// Struct_1410005b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410005b0_rtti {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1410005b0_rtti) == 0x10, "Struct_1410005b0_rtti layout");
}
namespace {
// Struct_1410005b0_typeKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410005b0_typeKey {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410005b0_typeKey) == 0x18, "Struct_1410005b0_typeKey layout");
}
extern "C" char DAT_14331c4a8[];

// sub_140fd2970  name: BSNodeReferences::`scalar deleting destructor'  // src: LE_MAP (??_GBSNodeReferences@@MAEPAXI@Z, matched by vtable slot 0x0 of BSNodeReferences; was: BSNodeReferences::~BSNodeReferences (src: FNV_XBOX_PDB))
BSNodeReferences* BSNodeReferences::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140fd2970);
    *(void**)this = BSNodeReferences_vftable;
    unsigned short nodeIndex;  // src: GUESS (medium)
    // clear every node pointer in the array
    for (nodeIndex = 0; nodeIndex < this->refNodeA.freeIdx; ++nodeIndex)
        *(void**)((char*)(this->refNodeA.data) + 8 * (unsigned)nodeIndex) = 0;
    *(unsigned int*)&this->refNodeA.freeIdx = 0;
    *(void**)&this->refNodeA = NiTArray_NiAVObject_Ptr_NiTMallocInterface_NiAVObject_Ptr_vftable;
    crt_NiFree((char*)(this->refNodeA.data));  // src: GUESS (low)
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&NiRefObject_ms_uiObjects);
    if (freeMemory & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_141000380  name: BSNodeReferences::LoadBinary  // src: FO4_PDB (BSNodeReferences::LoadBinary, vttail_end sim 1.00)
// sub_141000380: calls nullsub sub_140edc790, then tail-calls sub_140ee51a0(a2).
unsigned BSNodeReferences::LoadBinary_141000380(NiStream* target /* src: GUESS (low) (forwarded to sub_140ee51a0) */) {
    SKD_FN(141000380);
    NiObject_LoadBinary();
    return NiStream_ReadMultipleLinkIDs(target);
}

// sub_1410003b0  name: BSNodeReferences::LinkObject  // src: FO4_PDB (BSNodeReferences::LinkObject, vttail_end sim 0.97)
// sub_1410003b0: count pairs from sub_140ee53f0, call sub_1410007d0, then vcall +0x1a8 over stream pairs.
__int64 BSNodeReferences::LinkObject_1410003b0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410003b0);
    NiObject_LinkObject();
    unsigned pairCount = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (medium)
    __int64 ret = pairCount;  // src: GUESS (medium)
    if (pairCount) {
        ret = NiTArray_SetSize_007d0(&this->refNodeA, pairCount);  // src: GUESS (low)
        unsigned pairsLeft = pairCount >> 1;  // src: GUESS (medium)
        if (pairsLeft) {
            do {
                BSBehaviorGraphExtraData* firstObj = (BSBehaviorGraphExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
                ret = (__int64)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
                if (firstObj) {
                    if (ret)
                        ret = (*(__int64 (**)(void*, void*, int))(*(char**)firstObj + 0x1A8))(firstObj, (void*)ret, 0);
                }
                --pairsLeft;
            } while (pairsLeft);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_141000450  name: BSNodeReferences::SaveBinary  // src: FO4_PDB (BSNodeReferences::SaveBinary, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.836), agrees with candidate rank 1)
// Calls sub_140edc7d0, reports 2*count via a counter object at owner+0x2a0, then dispatches vfunc +0x60 on owner for each non-null entry.
void BSNodeReferences::ProcessNodeReferences(NiStream* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(141000450);
    NiStream* owner = ctx;  // src: GUESS (low)
    NiObject_SaveBinary();
    unsigned int count = this->refNodeA.size;  // src: GUESS (medium)
    Struct_141000450_counter* counter = (Struct_141000450_counter*)owner->oStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (medium)
    int totalCount = count + count;  // src: GUESS (medium)
    int added = (((int (*)(void*, int*, int, int*, int))counter->writeFunc))(counter, &totalCount, 4, &elemSize, 1);  // src: GUESS (medium)
    counter->position += added;
    if (count) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        unsigned int remaining = count;  // src: GUESS (medium)
        // Owner's vfunc at +0x60 is called for each non-null node and for node->+0x30.
        do {
            Struct_141000450_node* node = (Struct_141000450_node*)*(char**)((char*)(this->refNodeA.data) + byteOffset);  // src: GUESS (medium)
            if (node) {
                owner->SaveLinkID((NiObject*)node->child);
                owner->SaveLinkID((NiObject*)node);
            }
            byteOffset += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_141000510  name: BSNodeReferences::CreateObject  // src: FO4_PDB (?CreateObject@BSNodeReferences@@SAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 6.2)
// static
BSNodeReferences* BSNodeReferences::CreateObject() {
    SKD_FN(141000510);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSNodeReferences* nodeRefs = (BSNodeReferences*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (high)
        if (nodeRefs) {
            NiObject_ctor(nodeRefs);  // src: GUESS (low)
            *(void**)nodeRefs = BSNodeReferences_vftable;
            *(int*)&nodeRefs->refNodeA.capacity = 0;
            *(int*)&nodeRefs->refNodeA.size = 0x10000;
            nodeRefs->refNodeA.data = 0;
            nodeRefs->refNodeA.__vftable = NiTPrimitiveArray_NiAVObject_Ptr_vftable;
            return nodeRefs;  // src: GUESS (low)
        }
        return nodeRefs;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

namespace {
// is the object's type, or one of the types it derives from, this one
inline bool IsKindOf_1005b0(NiObject* object, const char* type) {
    for (const Struct_1410005b0_rtti* rtti = (const Struct_1410005b0_rtti*)object->GetRTTI(); rtti; rtti = (const Struct_1410005b0_rtti*)rtti->unk08) {
        if ((const char*)rtti == type)
            return true;
    }
    return false;
}
// NiTArray of object pointers at BSNodeReferences + 0x10: append, growing by the growth step
struct ReferenceArray_1005b0 {
    void* vtbl;
    void** base;
    unsigned short capacity;
    unsigned short size;
    unsigned short used;
    unsigned short growBy;

    void SetAtGrow(unsigned int index, void* const& element) {
        if (index >= capacity)
            NiTArray_SetSize_007d0(this, index + growBy);
        if (index >= size) {
            size = (unsigned short)(index + 1);
            ++used;
        } else if (!base[index]) {
            ++used;
        }
        base[index] = element;
    }
    void Add(void* const& element) { SetAtGrow(size, element); }
};
}

// sub_1410005b0  name: BSNodeReferences::AddParentRef  // src: LE_MAP (?AddParentRef@BSNodeReferences@@IAE_NAAVBSStream@@PAVNiObject@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1410005b0: if a3 is-a (NiRTTI chain walk from a3->GetRTTI() [vt+0x10] up via +8 to &DAT_14331c4a8 = the static NiRTTI) and a3+0x30 is non-null
// and sub_140fd2a70(a2, (a3+0x30)->+0x10) accepts it, store a3 into the NiTObjectArray at a1+0x10 (data +0x18, capacity u16 +0x20,
// size u16 +0x22, element count u16 +0x24, grow step u16 +0x26) at index size (growing via sub_1410007d0 when full), return 1.
// body: MUDCRAB (misc/BSNodeReferences_10005b0.cpp)
char BSNodeReferences::AddParentRef(BSStream* arStream /* name src: FO4_PDB */, NiObject* apObject /* name src: FO4_PDB */) {
    SKD_FN(1410005b0);
    if (apObject) {
        Struct_1410005b0_match* match = IsKindOf_1005b0(apObject, NiAVObject_ms_RTTI) ? (Struct_1410005b0_match*)apObject : 0;  // src: GUESS (medium)
        if (match) {
            Struct_1410005b0_typeKey* typeKey = (Struct_1410005b0_typeKey*)match->typeKey;  // src: GUESS (medium)
            if (typeKey && arStream->FindObjectByName((char*)typeKey->name)) {
                ((ReferenceArray_1005b0*)&this->refNodeA)->Add(match);
                return 1;
            }
        }
    }
    return 0;
}

// sub_141000730  name: BSNodeReferences::Create  // src: GUESS (confidence: medium) (0x28-byte allocation, constructor sub_140edcbc0, returned to caller)
// BSNodeReferences allocate-and-construct (0x28-byte object, returns it or null).
// static
BSNodeReferences* BSNodeReferences::Create() {
    SKD_FN(141000730);
    // Lazily initialise the memory manager once (state 2 means ready).
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSNodeReferences* node = (BSNodeReferences*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (node) {
        NiObject_ctor(node);  // src: GUESS (low)
        // Set the vtable pointer, then the fields that follow the constructor.
        *(char**)node = BSNodeReferences_vftable;
        *(int*)&node->refNodeA.capacity = 0;
        *(int*)&node->refNodeA.size = 0x10000;
        node->refNodeA.data = 0;
        node->refNodeA.__vftable = NiTPrimitiveArray_NiAVObject_Ptr_vftable;
    }
    return node;  // src: GUESS (low)
}
