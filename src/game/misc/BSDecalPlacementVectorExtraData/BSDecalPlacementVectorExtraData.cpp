// BSDecalPlacementVectorExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDecalPlacementVectorExtraData.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/BSDecalPlacementVectorExtraData.h"
#include <windows.h>
#include "types/NiStream.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/NiIntegerExtraData.h"
#include "global_names.h"  // global names
#include "types/NiObject.h"
#include "types/Struct_1401eeb10.h"
#include "types/NiNode.h"

// Opaque_141000e60_elemTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141000e60_elemTable;

namespace {
// Struct_141000e60_elem_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141000e60_elem::unk28; class not known)
struct Struct_141000e60_elem_unk28 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x5C];
    unsigned char unk64[0x4];  // 64  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141000e60_elem_unk28) == 0x68, "Struct_141000e60_elem_unk28 layout");
}

namespace {
// Struct_141000e60_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141000e60_elem {
    unsigned char _pad_0[0x28];
    Struct_141000e60_elem_unk28* vectors;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141000e60_elem) == 0x30, "Struct_141000e60_elem layout");
}

namespace {
// Struct_1410016e0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410016e0_cur {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410016e0_cur) == 0x18, "Struct_1410016e0_cur layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a72758[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned NiIntegerExtraData_LoadBinary(NiExtraData* self, NiStream* stream);  // 140f12100
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct NiPoint3 {
    float x, y, z;
    __forceinline NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct StreamReader {
    char pad0[0x8];
    uint32_t totalRead;
    uint32_t padC;
    uint32_t (*read)(StreamReader*, void*, uint32_t, uint32_t*, uint32_t);
};

struct Entry {
    uint16_t count;
    uint16_t pad2;
    NiPoint3 a[8];
    NiPoint3 b[8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    __forceinline Entry() : count(0), a(), b() {
        _ReadWriteBarrier();
        for (int i = 0; i < 8; ++i) {
            a[i].x = NiPoint3_ZERO;
            a[i].y = g_HighProcessData_ctor_float;
            a[i].z = g_HighProcessData_ctor_float_2;
            b[i].x = NiPoint3_ZERO;
            b[i].y = g_HighProcessData_ctor_float;
            b[i].z = g_HighProcessData_ctor_float_2;
        }
    }
};

}
extern "C" void NiIntegerExtraData_RegisterStreamables();  // 140f12170
extern "C" char DAT_141a4da08[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
__forceinline void FreeMem(void* p, unsigned int n) {
    reinterpret_cast<void (*)(void*, unsigned int)>(operator_delete_sized)(p, n);
}
}
struct MemoryManager;
struct NiExtraData;
extern "C" char DAT_14331d820[];
extern "C" void* NiExtraData_SetName(NiExtraData* a, void*);
struct BSDecalPlacementVectorExtraData;
struct NiObject;
struct NiObjectNET;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* self, void* keyPtr);
extern "C" unsigned int sub_1410012c0(NiObject* a, BSDecalPlacementVectorExtraData* b);
extern "C" int FindDPVGRecurseFunctor_call(BSDecalPlacementVectorExtraData* a, void* b);

// sub_1410008d0  name: BSDecalPlacementVectorExtraData::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates and initializes a BSDecalPlacementVectorExtraData (0x80 bytes), then calls sub_1410009b0 on it.
void* BSDecalPlacementVectorExtraData::CreateClone(NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(1410008d0);
    BSDecalPlacementVectorExtraData* created;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSDecalPlacementVectorExtraData* mem = (BSDecalPlacementVectorExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium)
        created = mem;
        if (mem) {
            // Base NiExtraData constructor runs first, then the subclass fields are zeroed.
            mem->Construct_140ef9a70();
            BSDecalPlacementVectorExtraData* obj = created;  // src: GUESS (medium)
            obj->value = 0;
            (*(const BSDecalPlacementVectorExtraData_vtbl**)(obj)) = (const BSDecalPlacementVectorExtraData_vtbl*)BSDecalPlacementVectorExtraData_vftable;
            obj->groupCount = 0;
            obj->unk78 = 0;
            obj->nodesHead = nullptr;
            obj->unk70 = nullptr;
            obj->groups = nullptr;
            obj->unk30 = nullptr;
            obj->unk38 = nullptr;
            obj->unk40 = nullptr;
            obj->unk48 = nullptr;
            obj->unk50 = nullptr;
            obj->unk58 = nullptr;
            obj->unk60 = nullptr;
        } else {
            created = nullptr;
        }
        this->CopyMembers(created, ctx);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return created;  // src: GUESS (low)
}

// sub_141000bc0  name: BSDecalPlacementVectorExtraData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_141000bc0: deserializes an array of dual-8xNiPoint3 entries from a stream
void BSDecalPlacementVectorExtraData::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141000bc0);
    // parent LoadBinary runs first (NiIntegerExtraData-level base read)
    NiIntegerExtraData_LoadBinary(this, stream);

    NiBinaryStream* rdr = stream->iStr;  // src: GUESS (medium)
    uint32_t elemSize = 2;  // src: GUESS (medium)
    rdr->_absoluteCurrentPos += ((uint32_t (*)(StreamReader*, void*, uint32_t, uint32_t*, uint32_t))rdr->_readFn)((StreamReader*)rdr, &this->groupCount, 2, &elemSize, 1);

    for (uint16_t i = 0; i < this->groupCount; ++i) {  // src: GUESS (high)
        Entry* e = new Entry();  // src: GUESS (medium)
        elemSize = 2;
        ((Entry**)(&this->groups))[(size_t)i] = e;
        rdr = stream->iStr;
        rdr->_absoluteCurrentPos += ((uint32_t (*)(StreamReader*, void*, uint32_t, uint32_t*, uint32_t))rdr->_readFn)((StreamReader*)rdr, e, 2, &elemSize, 1);

        Entry* cur = ((Entry**)(&this->groups))[(size_t)i];  // src: GUESS (low)
        if (cur->count) {
            rdr = stream->iStr;
            elemSize = 4;
            uint32_t n = ((uint32_t (*)(StreamReader*, void*, uint32_t, uint32_t*, uint32_t))rdr->_readFn)((StreamReader*)rdr, cur->a, (uint32_t)cur->count * 12, &elemSize, 1);  // src: GUESS (low)
            elemSize = 4;
            rdr->_absoluteCurrentPos += n;

            cur = ((Entry**)(&this->groups))[(size_t)i];
            rdr = stream->iStr;
            rdr->_absoluteCurrentPos += ((uint32_t (*)(StreamReader*, void*, uint32_t, uint32_t*, uint32_t))rdr->_readFn)((StreamReader*)rdr, cur->b, (uint32_t)cur->count * 12, &elemSize, 1);
        }
    }
}

// sub_141000e40  name: BSDecalPlacementVectorExtraData::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_141000e40: forwards to sub_140f12170 and returns !result (test al,al; setz al)
bool BSDecalPlacementVectorExtraData::IsNotEqual(NiStream* other /* src: GUESS (low) */) {
    SKD_FN(141000e40);
    return !((bool (*)(BSDecalPlacementVectorExtraData*, void*))NiIntegerExtraData_RegisterStreamables)(this, other);
}

// sub_141000e60  name: BSDecalPlacementVectorExtraData::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// Calls sub_140f12180, then a vtable-dispatched batch-update loop over a1's element table, accumulating counts into obj+8.
void BSDecalPlacementVectorExtraData::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141000e60);
    this->NiIntegerExtraData::SaveBinary(stream);
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (high) output stream of the NiStream
    int kind = 2;  // src: GUESS (low) passed by pointer to the batch call
    int written = (((int (*)(void*, void*, unsigned int, int*, int))oStr->_writeFn))(oStr, &this->groupCount, 2, &kind, 1);  // src: GUESS (medium)
    *(int*)&oStr->_absoluteCurrentPos += written;
    for (unsigned short i = 0; i < this->groupCount; ++i) {  // src: GUESS (high) loop index over element table
        NiBinaryStream* streamA = stream->oStr;  // src: GUESS (low)
        Opaque_141000e60_elemTable* elemTable = (Opaque_141000e60_elemTable*)*(char**)((char*)this + 8 * i + 0x28);  // src: GUESS (low)
        Struct_141000e60_elem* elem = (Struct_141000e60_elem*)(&((unsigned long long*)this)[i]);  // src: GUESS (medium)
        kind = 2;
        int written1 = (((int (*)(void*, void*, unsigned int, int*, int))streamA->_writeFn))(streamA, elemTable, 2, &kind, 1);  // src: GUESS (medium)
        kind = 4;
        *(int*)&streamA->_absoluteCurrentPos += written1;
        NiBinaryStream* streamB = stream->oStr;  // src: GUESS (low)
        unsigned byteCount1 = 0xC * (unsigned)*(unsigned short*)elem->vectors;  // src: GUESS (low)
        int written2 = (((int (*)(void*, void*, unsigned int, int*, int))streamB->_writeFn))(streamB, &elem->vectors->unk04, byteCount1, &kind, 1);  // src: GUESS (medium)
        kind = 4;
        *(int*)&streamB->_absoluteCurrentPos += written2;
        NiBinaryStream* streamC = stream->oStr;  // src: GUESS (low)
        unsigned byteCount2 = 0xC * (unsigned)*(unsigned short*)elem->vectors;  // src: GUESS (low)
        written = (((int (*)(void*, void*, unsigned int, int*, int))streamC->_writeFn))(streamC, &elem->vectors->unk64, byteCount2, &kind, 1);
        *(int*)&streamC->_absoluteCurrentPos += written;
    }
    return;  // src: GUESS (low)
}

// sub_141001070  name: BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData  // src: GUESS (confidence: high) (calls base ctor, stores int at +0x18, sets vtable, zeroes member fields)
// sub_141001070: BSDecalPlacementVectorExtraData ctor (base ctor, store int at +0x18, vtable, zero fields)
BSDecalPlacementVectorExtraData* BSDecalPlacementVectorExtraData::Construct(int value /* src: GUESS (medium) */) {
    SKD_FN(141001070);
    this->Construct_140ef9a70();
    this->value = value;
    (*(void**)this) = BSDecalPlacementVectorExtraData_vftable;
    this->groupCount = 0;
    this->unk78 = 0;
    this->nodesHead = 0;
    this->unk70 = 0;
    this->groups = 0;
    this->unk30 = 0;
    this->unk38 = 0;
    this->unk40 = 0;
    this->unk48 = 0;
    this->unk50 = 0;
    this->unk58 = 0;
    this->unk60 = 0;
    return this;
}

namespace {
// the node list at +0x68 (head, tail, count): its destructor frees the nodes, then clears count, head, tail
struct NodeList1410016e0 {
    Struct_1410016e0_cur* head;  // 00 (+0x68)
    Struct_1410016e0_cur* tail;  // 08 (+0x70)
    uint32_t count;              // 10 (+0x78)
    ~NodeList1410016e0() {
        Struct_1410016e0_cur* node = head;
        while (node) {
            Struct_1410016e0_cur* cur = node;
            node = (Struct_1410016e0_cur*)cur->unk00;
            cur->unk10 = 0;
            FreeMem(cur, 0x18);
        }
        count = 0;
        head = 0;
        tail = 0;
    }
};
static_assert(sizeof(NodeList1410016e0) == 0x18, "NodeList1410016e0 layout");
}

// sub_1410016e0  name: BSDecalPlacementVectorExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GBSDecalPlacementVectorExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSDecalPlacementVectorExtraData; was: BSDecalPlacementVectorExtraData::~BSDecalPlacementVectorExtraData (src: FNV_XBOX_PDB))
// Extra-data dtor (BSDecalPlacementVectorExtraData -> NiIntegerExtraData): clears owned slots/list, base dtor, optional delete.
// body: MUDCRAB (unmapped/support/BSDecalPlacementVectorExtraData_10016e0.cpp)
void* BSDecalPlacementVectorExtraData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410016e0);
    BSDecalPlacementVectorExtraData* bytes = this;  // byte-offset view for the slot array at 0x28 (src: GUESS (low))
    (*(void**)this) = BSDecalPlacementVectorExtraData_vftable;
    void** slots = &bytes->groups;  // src: GUESS (medium)
    size_t n = 8;
    do {
        if (*slots)
            FreeMem(*slots, 0xc4);
        *slots++ = 0;
        --n;
    } while (n);
    NodeList1410016e0& list = *(NodeList1410016e0*)&this->nodesHead;
    list.~NodeList1410016e0();
    (*(void**)this) = NiIntegerExtraData_vftable;
    bytes->Destruct_140ef9b00();  // src: GUESS (low)
    if (flags & 1)
        FreeMem(bytes, 0x80);
    return bytes;  // src: GUESS (low)
}

// sub_141000fb0  name: BSDecalPlacementVectorExtraData::CreateClone  // src: GUESS (confidence: medium) (allocates 0x80-byte object via MemoryManager, zeroes fields, sets vtable, returns it)
// Allocate 0x80-byte BSDecalPlacementVectorExtraData, construct and zero-init it, then finalize.
// static
BSDecalPlacementVectorExtraData* BSDecalPlacementVectorExtraData::CreateClone_141000fb0() {
    SKD_FN(141000fb0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BSDecalPlacementVectorExtraData* obj = (BSDecalPlacementVectorExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
        if (obj) {
            obj->Construct_140ef9a70();  // src: GUESS (low)
            obj->value = 0;
            (*(void**)obj) = BSDecalPlacementVectorExtraData_vftable;
            // Clear the scalar fields and the pointer/list slots after the base ctor.
            obj->groupCount = 0;
            obj->unk78 = 0;
            obj->nodesHead = nullptr;
            obj->unk70 = nullptr;
            obj->groups = nullptr;
            obj->unk30 = nullptr;
            obj->unk38 = nullptr;
            obj->unk40 = nullptr;
            obj->unk48 = nullptr;
            obj->unk50 = nullptr;
            obj->unk58 = nullptr;
            obj->unk60 = nullptr;
        } else {
            obj = 0;
        }
        NiExtraData_SetName(obj, g_EmptyFS);  // src: GUESS (low)
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141001200  name: BSDecalPlacementVectorExtraData::CreateClone  // src: GUESS (confidence: medium) (allocates 0x80-byte object from MM and zero-inits fields)
// Allocates and constructs a BSDecalPlacementVectorExtraData (0x80 bytes) from the MM singleton.
// static
BSDecalPlacementVectorExtraData* BSDecalPlacementVectorExtraData::CreateClone_141001200() {
    SKD_FN(141001200);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSDecalPlacementVectorExtraData* obj = (BSDecalPlacementVectorExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
    BSDecalPlacementVectorExtraData* result = obj;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140ef9a70();
        obj->value = 0;
        (*(void**)obj) = BSDecalPlacementVectorExtraData_vftable;
        obj->groupCount = 0;
        obj->unk78 = 0;
        obj->nodesHead = 0;
        obj->unk70 = 0;
        obj->groups = 0;
        obj->unk30 = 0;
        obj->unk38 = 0;
        obj->unk40 = 0;
        obj->unk48 = 0;
        obj->unk50 = 0;
        obj->unk58 = 0;
        obj->unk60 = 0;
    } else {
        result = 0;
    }
    NiExtraData_SetName(result, g_EmptyFS);
    return result;
}

// sub_141001190  name: NiAVObject::CacheDecalPlacementVectorGroup  // src: COMMUNITY (CrashLogger; the code agrees: gets DVPG extra data from object and traverses scene graph)
// sub_141001190: builds a "DVPG"-keyed lookup pair from a1, calls sub_1410012c0, then runs cleanup on the key.
long long BSDecalPlacementVectorExtraData::CacheDecalPlacementVectorGroup_01190() {
    SKD_FN(141001190);
    NiObject* extraData /* src: GUESS (low) */ = (NiObject*)this;
    // splitlocal_fix: retail stack record rsp+0x28..0x48 {lookupPair +0x0, dvpgKey +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v3[0x8 + 0x20];
    using slf_v3_t0 = long long[2];
    slf_v3_t0& lookupPair = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x8 + 0x0);  // src: GUESS (medium) (pair of input and lookup result)
    static_assert(sizeof(slf_v3_t0) <= 0x10, "splitlocal_fix: v3 overruns its retail slot");
    using slf_v3_t1 = long long[2];
    slf_v3_t1& dvpgKey = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x8 + 0x10);  // src: GUESS (medium) (BSFixedString filled from "DVPG")
    static_assert(sizeof(slf_v3_t1) <= 0x10, "splitlocal_fix: v4 overruns its retail slot");
    try {
        lookupPair[0] = (long long)extraData;
        BSFixedString_ctor_b0f90(dvpgKey, "DVPG");  // BSFixedString ctor8 with the "DVPG" key
        lookupPair[1] = (long long)NiObjectNET_GetExtraData((NiObjectNET*)lookupPair[0], dvpgKey);  // FindExtraDataById on the input
        sub_1410012c0(extraData, (BSDecalPlacementVectorExtraData*)lookupPair);  // TraverseSceneGraphForDecalTarget
    } catch (...) {
        throw;  // keep the original unwind path
    }
    return ((long long (*)(void*))BSFixedString_Release)(dvpgKey);  // BSFixedString::Release on the key
}

// sub_1410012c0  name: BSDecalPlacementVectorExtraData::TraverseSceneGraphForDecalTarget  // src: GUESS (confidence: low) (recursive walk of child array at +0x118 with count at +0x122, status 1/2 short-circuits)
// sub_1410012c0: walks a child-object table (recursive), combining sub_141001490 results; returns status code
unsigned int BSDecalPlacementVectorExtraData::TraverseSceneGraphForDecalTarget(BSDecalPlacementVectorExtraData* target /* src: GUESS (low) */) {
    SKD_FN(1410012c0);
    NiObject* self /* src: GUESS (medium) */ = (NiObject*)this;
    unsigned int index = 0;  // src: GUESS (medium)
    if (!self)
        return 0;
    // vtable slot 0x18 / 8 = 3 (AsNode-style accessor); returns the node to walk
    NiNode* childNode = self->AsNode();  // src: GUESS (medium)
    if (!childNode)
        return 0;
    unsigned int status = FindDPVGRecurseFunctor_call(target, childNode);  // src: GUESS (medium)
    if (status == 2)
        return 0;
    unsigned int childCount = childNode->children.freeIdx;  // src: GUESS (medium)
    if (childNode->children.freeIdx) {
        size_t offset = 0;  // src: GUESS (medium)
        do {
            if (status == 1)
                break;
            Struct_1401eeb10* children = (Struct_1401eeb10*)childNode->children.data;  // src: GUESS (medium)
            if (*(void**)((char*)children + offset))
                status = ((unsigned int (*)(NiObject* self /* src: GUESS (medium) */, BSDecalPlacementVectorExtraData* target /* src: GUESS (low) */))sub_1410012c0)((NiObject*)(*(void**)((char*)children + offset)), target);  // src: GUESS (low)
            ++index;
            offset += 8;
        } while (index < childCount);
        return status;  // src: GUESS (low)
    }
    return status;  // src: GUESS (low)
}
