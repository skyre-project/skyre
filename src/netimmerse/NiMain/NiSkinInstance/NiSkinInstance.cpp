// NiSkinInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinInstance.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiSkinInstance.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiSkinPartition.h"
#include "types/NiSkinData.h"
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/NiBinaryStream.h"
#include <windows.h>
#include "types/BSDismemberSkinInstance.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140f09490_unk10_el.h"

namespace {
// Struct_140f096e0_bones: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f096e0_bones {
    void* bone;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f096e0_bones_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f096e0_bones_b {
    void* bone;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f096e0_worldTransformArray: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f096e0_worldTransformArray {
    char* worldTransform;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f0a420_bones: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f0a420_bones {
    unsigned long long bone;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f0a420_byteOff: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f0a420_byteOff {
    unsigned long long boneTransform;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f096e0_bone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f096e0_bone {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f096e0_bone) == 0x80, "Struct_140f096e0_bone layout");
}

namespace {
// Struct_141015800_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141015800_res {
    unsigned char rotationStart[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationRest[0x14];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char translation[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141015800_res) == 0x28, "Struct_141015800_res layout");
}

// Opaque_140f096e0_bone: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f096e0_bone;

namespace {
// Struct_140f09490_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f09490_bucket {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f09490_bucket) == 0x18, "Struct_140f09490_bucket layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" long long NiSkinInstance_PostCopy(NiSkinInstance* self, NiSkinInstance* clone, NiCloningProcess* cloneMap);  // 140f0a290
extern "C" NiSkinInstance* NiSkinInstance_Create(void* self);  // 140f0a690
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Node {
    char pad[0x88];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Node() {
        NiSkinInstance_Create(this);
    }
};
}
extern "C" void NiObject_LoadBinary(void*);  // 140edc790
extern "C" void NiStream_ReadLinkID(NiStream*);  // 140ee50f0
extern "C" long long NiStream_ReadMultipleLinkIDs(NiStream*);  // 140ee51a0
// sub_140f096e0: refresh two refcounted slots, build pointer array at +0x28 and derived array at +0x30.
struct NiStream;
extern "C" void crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
typedef void* (*alloc_fn_t)(long long);
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" __int64 NiSkinInstance_SaveBinary(NiSkinInstance* self /* src: GUESS (high) */, NiStream* stream /* src: GUESS (high) */);  // 140f098d0
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a495e0[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void crt_NiAlignedFree(char* a);  // 140eaca60
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" long long crt_NiAlignedMalloc(long long a1, long long a2);  // 140eac7f0
extern "C" unsigned int DAT_1433363f4;
namespace {

struct CSGuard {
    LPCRITICAL_SECTION cs;
    __forceinline explicit CSGuard(LPCRITICAL_SECTION c) : cs(c) {
        EnterCriticalSection(c);
    }
    __forceinline ~CSGuard() {
        if (cs) LeaveCriticalSection(cs);
    }
};

struct Transform {
    float m[9];
    float t[3];
    float s;
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned tag /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
static __forceinline void* MMAlloc(unsigned long long size /* src: GUESS (medium) */) {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
}
struct NiSkinPartition;
extern "C" long long NiSkinPartition_RenderPartitions(NiSkinPartition*, long long);
namespace {
// Struct_140f0a290_lookup_n: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140f0a290_lookup_n {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140f0a290_lookup_n) == 0x18, "Struct_140f0a290_lookup_n layout");
}
// 140eac790
namespace {
__forceinline unsigned long long lookup(char* tbl /* src: GUESS (medium) */, unsigned long long key) {
    unsigned hash;
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, key);
    char* base = (char*)((NiCloningProcess*)tbl)->cloneMap.entries;
    if (base) {
        char* n = (char*)&((Struct_140f09490_unk10_el*)base)[(hash & (((NiCloningProcess*)tbl)->cloneMap.capacity - 1))];
        if (*(long long*)&((Struct_140f0a290_lookup_n*)n)->unk10) {
            while (*(unsigned long long*)n != key) {
                n = *(char**)&((Struct_140f0a290_lookup_n*)n)->unk10;
                if (n == (char*)((NiCloningProcess*)tbl)->cloneMap.sentinel)
                    return key;
            }
            return *(unsigned long long*)&((Struct_140f0a290_lookup_n*)n)->unk08;
        }
    }
    return key;
}
}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331d9d0[];
extern "C" char DAT_14331c470[];
extern "C" char str_141a4b780[];
extern "C" unsigned int DAT_14369a278;
// 140cde250
namespace {
struct TagScope_140f0a4a0 {
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_140f0a4a0(int* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x40; }
    ~TagScope_140f0a4a0() { *p = old; }
};
}
struct Opaque_140f0a150_a1;
namespace {
struct Node_140f0a150 {
    char pad[0x30];
    Node_140f0a150* parent;
};
}

// sub_140ef6f50  name: NiSkinInstance::~NiSkinInstance  // src: COMMONLIB (vtable slot 0x0: ~NiSkinInstance() override)
// sub_140ef6f50 -- NiSkinInstance deleting destructor: run the dtor body (sub_140f0a770), and when
// bit 0 of the flag is set free the 0x88-byte object via the sized global delete (sub_1415a743c).
NiSkinInstance* NiSkinInstance::DeletingDtor(unsigned flags) {
    SKD_FN(140ef6f50);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x88);
    return this;
}

// sub_140f09490  name: NiSkinInstance::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f09490: clone node if its key or any child key is in the scatter table
NiObject* NiSkinInstance::CreateClone(void* table__p /* src: GUESS (low) */) {
    SKD_FN(140f09490);
    NiCloningProcess* table = (NiCloningProcess*)table__p;
    uint64_t key = (uint64_t)this->rootParent;  // src: GUESS (medium)
    unsigned int hash1;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash1, key);
    uint64_t bucketArray = (unsigned long long)table->cloneMap.entries;  // src: GUESS (medium)
    if (bucketArray) {
        Struct_140f09490_bucket* bucket = &((Struct_140f09490_bucket*)bucketArray)[(hash1 & (table->cloneMap.capacity - 1))];  // src: GUESS (medium)
        if (bucket->next) {
            while (bucket->key != key) {
                bucket = (Struct_140f09490_bucket*)bucket->next;
                if ((uint64_t*)bucket == (uint64_t*)table->cloneMap.sentinel)
                    goto check_children;
            }
            goto found;
        }
    }

check_children: {
    unsigned int boneCount = this->skinData->bones;  // src: GUESS (medium)
    unsigned int boneIdx = 0;  // src: GUESS (medium)
    if (!boneCount)
        return this;
    for (uint64_t byteOffset = 0;; byteOffset += 8) {  // src: GUESS (medium)
        uint64_t boneKey = *(uint64_t*)(byteOffset + (uint64_t)this->bones);  // src: GUESS (medium)
        unsigned int hash2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash2, boneKey);
        uint64_t bucketArray2 = (unsigned long long)table->cloneMap.entries;  // src: GUESS (medium)
        if (bucketArray2) {
            Struct_140f09490_bucket* bucket2 = &((Struct_140f09490_bucket*)bucketArray2)[(hash2 & (table->cloneMap.capacity - 1))];  // src: GUESS (medium)
            if (bucket2->next) {
                while (bucket2->key != boneKey) {
                    bucket2 = (Struct_140f09490_bucket*)bucket2->next;
                    if ((uint64_t*)bucket2 == (uint64_t*)table->cloneMap.sentinel)
                        goto next_iter;
                }
                break;
            }
        }
    next_iter:
        if (++boneIdx >= boneCount)
            return this;
    }
}

found:
    Node* clone = new Node();  // src: GUESS (medium)
    this->CopyMembers((NiSkinInstance*)clone, table);
    NiSkinInstance_PostCopy(this, (NiSkinInstance*)clone, table);
    return (NiObject*)clone;
}

// sub_140f096a0  name: NiSkinInstance::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f096a0 -- NiSkinInstance::LoadBinary: base-class step (empty), then three single link-id
// queue pushes (skin data, skin partition, root parent) and the counted bone-list queue (tail call).
void NiSkinInstance::LoadBinary(NiStream* stream) {
    SKD_FN(140f096a0);
    NiObject_LoadBinary(this);
    NiStream_ReadLinkID(stream);
    NiStream_ReadLinkID(stream);
    NiStream_ReadLinkID(stream);
    return (void)(NiStream_ReadMultipleLinkIDs(stream));
}

// sub_140f096e0  name: NiSkinInstance::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
void* NiSkinInstance::LinkObject_140f096e0(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f096e0);
    NiObject_LinkObject();
    NiSkinData* newSkinData = (NiSkinData*)NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (medium) read from stream
    NiSkinData* oldSkinData = this->skinData;  // src: GUESS (medium) previous skinData slot
    if (((void*)oldSkinData) != newSkinData) {
        if (newSkinData)
            _InterlockedIncrement((volatile long*)&newSkinData->_refCount);
        this->skinData = newSkinData;
        if (oldSkinData && _InterlockedExchangeAdd((volatile long*)(&oldSkinData->_refCount), -1) == 1)
            oldSkinData->DeleteThis();
    }
    NiSkinPartition* newPartition = (NiSkinPartition*)NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (medium) read from stream
    NiSkinPartition* oldPartition = this->skinPartition;  // src: GUESS (medium) previous partition slot
    if (((void*)oldPartition) != newPartition) {
        if (newPartition)
            _InterlockedIncrement((volatile long*)&newPartition->_refCount);
        this->skinPartition = newPartition;
        if (oldPartition && _InterlockedExchangeAdd((volatile long*)(&oldPartition->_refCount), -1) == 1)
            oldPartition->DeleteThis();
    }
    *(void**)&this->rootParent = NiStream_GetObjectFromLinkID(kStream);
    unsigned boneCount = NiStream_GetNumberOfLinkIDs(kStream);  // src: GUESS (medium) bone count read from stream
    s64 remaining = boneCount;  // src: GUESS (low) loop counter
    *(void**)&this->bones = ((alloc_fn_t)crt_NiMalloc)(8LL * boneCount);
    if (boneCount) {
        long long offset = 0;  // src: GUESS (low) byte offset into bones array
        do {
            offset += 8;
            ((Struct_140f096e0_bones*)((char*)this->bones + offset))[-1].bone = NiStream_GetObjectFromLinkID(kStream);
            --remaining;
        } while (remaining);
    }
    long long numBones = this->skinData->bones;  // src: GUESS (medium) bone count of skinData
    void* worldTransformArray = ((alloc_fn_t)crt_NiMalloc)(8 * numBones);  // src: GUESS (medium) allocated transform pointer array
    *(void**)&this->boneWorldTransforms = worldTransformArray;
    if ((unsigned)numBones) {
        long long offset2 = 0;  // src: GUESS (low) byte offset into transform array
        do {
            offset2 += 8;
            Opaque_140f096e0_bone* bone = (Opaque_140f096e0_bone*)((Struct_140f096e0_bones_b*)((char*)this->bones + offset2))[-1].bone;  // src: GUESS (medium) bone pointer
            worldTransformArray = this->boneWorldTransforms;
            char* transformPtr = (char*)((Struct_140f096e0_bone*)bone)->worldTransform;  // src: GUESS (low) transform inside bone object
            if (!bone)
                transformPtr = 0;
            ((Struct_140f096e0_worldTransformArray*)((char*)worldTransformArray + offset2))[-1].worldTransform = transformPtr;
            --numBones;
        } while (numBones);
    }
    return worldTransformArray;  // src: GUESS (low)
}

// sub_140f09820  name: NiSkinInstance::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
bool NiSkinInstance::RegisterStreamables(NiStream* stream) {
    SKD_FN(140f09820);
    char registered = NiObject_RegisterStreamables(this, stream);  // src: GUESS (medium)
    if (registered) {
        // Each child object registers its own streamables (vtable slot 0x1A, offset +0xD0).
        NiSkinData* skinData = this->skinData;
        skinData->RegisterStreamables(stream);
        NiSkinPartition* skinPartition = this->skinPartition;
        if (skinPartition)
            skinPartition->RegisterStreamables(stream);
        NiAVObject* rootParent = this->rootParent;
        rootParent->RegisterStreamables(stream);
        // Bone count is stored in the skin data at +0x58.
        unsigned int boneCount = this->skinData->bones;  // src: GUESS (medium)
        if (boneCount) {
            s64 byteOffset = 0;  // src: GUESS (medium)
            s64 remaining = boneCount;  // src: GUESS (medium)
            do {
                NiAVObject* bone = *(NiAVObject**)(byteOffset + (char*)this->bones);  // src: GUESS (medium)
                bone->RegisterStreamables(stream);
                byteOffset += 8;
                --remaining;
            } while (remaining);
        }
        return 1;
    }
    return registered;  // src: GUESS (low)
}

// sub_140f098d0  name: NiSkinInstance::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f098d0: calls sub_140edc7d0, three vfunc-0x60 dispatches on a2 (a1[2..4]), a counted call via a2[0x2a0], then a per-element vfunc-0x60 loop over a1[5][0..n).
void NiSkinInstance::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f098d0);
    NiObject_SaveBinary();
    // slot 0x0C of NiStream_vtbl is SaveLinkID(this, object)
    stream->SaveLinkID(this->skinData);
    stream->SaveLinkID(this->skinPartition);
    stream->SaveLinkID(this->rootParent);
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (low)
    unsigned int boneCount = this->skinData->bones;  // src: GUESS (medium)
    s64 ret = ((__int64 (*)(void*, unsigned int*, int, int*, int))((void**)binStream)[3])(binStream, &boneCount, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += (int)ret;
    unsigned int i = 0;  // src: GUESS (medium)
    for (; i < boneCount; i++) {
        stream->SaveLinkID((NiObject*)this->bones[i]);
    }
    return;  // src: GUESS (low)
}

// sub_140f09990  name: NiSkinInstance::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
bool NiSkinInstance::IsEqual(NiObject* object) {
    SKD_FN(140f09990);
    NiSkinInstance* other = (NiSkinInstance*)object;  // src: GUESS (medium) (same object viewed as NiSkinInstance)
    if (!this->NiObject::IsEqual(object))
        return false;
    // vtbl +0xE0 (slot 0x1C) is the IsEqual-style virtual on the skin data / partition objects
    if (!(*(NiSkinData_vtbl**)(this->skinData))->IsEqual(this->skinData, other->skinData))
        return false;
    NiSkinPartition* skinPart = this->skinPartition;  // src: GUESS (medium) (skinPartition field)
    if (skinPart) {
        if (!skinPart->IsEqual(other->skinPartition))
            return false;
    }
    if (this->skinPartition)
        return true;
    if (other->skinPartition)
        return false;
    return true;
}

// sub_140f09ab0  name: NiSkinInstance::NiSkinInstance  // src: FO4_PDB (order: between 140f09990 and 140f0a150; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 178, here 161)
// sub_140f09ab0: NiSkinInstance-like ctor; base ctor, vtable, field zeroing, InitializeCriticalSection(+0x60), two init calls, returns this.
NiSkinInstance* NiSkinInstance::Construct(NiSkinInstance* ctx /* src: GUESS (low) forwarded to CopyFrom/ProcessClone */, __int64 extra /* src: GUESS (low) forwarded unchanged */) {
    SKD_FN(140f09ab0);
    NiSkinInstance* base = this;  // src: GUESS (medium) raw byte view of the instance
    NiObject_ctor(this);
    *(void**)base = NiSkinInstance_vftable;
    base->skinData = 0;
    base->skinPartition = 0;
    base->rootParent = 0;
    base->bones = 0;
    base->boneWorldTransforms = 0;
    base->frameID = (int)0xFFFFFFFF;  // frameID starts as -1 (no frame yet)
    *(long long*)&base->numMatrices = 0;
    base->allocatedSize = 0;
    base->boneMatrices = 0;
    base->prevBoneMatrices = 0;
    base->skinToWorldWorldToSkinMatrix = 0;
    InitializeCriticalSection((LPCRITICAL_SECTION)(&base->lock));
    ctx->CopyMembers(this, (NiCloningProcess*)extra);
    NiSkinInstance_PostCopy(ctx, this, (NiCloningProcess*)extra);
    return this;
}

// sub_140f0a770  name: NiSkinInstance::~NiSkinInstance  // src: LE_MAP (??1NiSkinInstance@@UAE@XZ, matched by the vtables it references: NiRefObject,NiSkinInstance)
// NiSkinInstance destructor (sub_140f0a770): releases members, deletes CS, drops refs, restores NiRefObject vtable.
void* NiSkinInstance::Destruct() {
    SKD_FN(140f0a770);
    BSDismemberSkinInstance* self /* src: GUESS (high) */ = (BSDismemberSkinInstance*)this;
    try {
        (*(void**)self) = NiSkinInstance_vftable;
        crt_NiFree((char*)self->bones);
        crt_NiFree((char*)self->boneWorldTransforms);
        crt_NiAlignedFree((char*)self->boneMatrices);
        crt_NiAlignedFree((char*)self->prevBoneMatrices);
        DeleteCriticalSection((LPCRITICAL_SECTION)self->lock);
        // Release the refcounted object at +0x18; destroy it when the count hits zero.
        NiSkinPartition* skinPartition = self->skinPartition;
        if (skinPartition && _InterlockedExchangeAdd((volatile long*)&skinPartition->_refCount, -1) == 1)
            skinPartition->DeleteThis();
        // Same release for the refcounted object at +0x10.
        NiSkinData* skinData = self->skinData;
        if (skinData && _InterlockedExchangeAdd((volatile long*)&skinData->_refCount, -1) == 1)
            skinData->DeleteThis();
        // Restore the base NiRefObject vtable.
        (*(void**)self) = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        return NiRefObject_vftable;
    } catch (...) {
        throw;
    }
}

// sub_141015800  name: BSSkin::Instance::UpdateBoneMatrices  // src: GUESS (confidence: medium) (per-frame guard on a global counter, rebuilds the bone matrix palette from skinData and per-bone nod)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141015800: updates skin instance bone matrix palette for the current frame
void NiSkinInstance::UpdateBoneMatrices(float* outTransform /* src: GUESS (low) */) {
    SKD_FN(141015800);
    CSGuard lock((LPCRITICAL_SECTION)(&this->lock));

    unsigned int frame = g_BSGraphics_Renderer_End_count;  // src: GUESS (medium) global frame counter
    if (this->frameID != frame) {
        this->frameID = frame;
        NiSkinData* skinData = this->skinData;
        unsigned int numBones = skinData->bones;  // src: GUESS (high) bone count from skinData
        float* buf1 = (float*)this->boneMatrices;  // src: GUESS (medium) current bone matrices
        float* buf2 = (float*)this->prevBoneMatrices;  // src: GUESS (medium) previous bone matrices
        unsigned int boneBytes = numBones * 0x30;  // src: GUESS (medium) 4x3 float matrix per bone
        bool reallocated = false;  // src: GUESS (high) set only on the realloc path

        if (boneBytes > this->allocatedSize) {
            crt_NiAlignedFree((char*)buf1);
            size_t allocBytes = (size_t)(numBones * 12) << 2;  // src: GUESS (medium) 48 bytes per bone
            buf1 = (float*)crt_NiAlignedMalloc(allocBytes, 0x10);
            this->boneMatrices = buf1;
            this->allocatedSize = boneBytes;
            crt_NiAlignedFree((char*)buf2);
            buf2 = (float*)crt_NiAlignedMalloc(allocBytes, 0x10);
            this->prevBoneMatrices = buf2;
            reallocated = true;
        } else {
            size_t copyBytes = (size_t)(numBones * 3) << 4;  // src: GUESS (medium) 3 registers of 16 bytes per bone
            crt_memcpy_s_0c240(buf2, copyBytes, buf1, copyBytes);
        }

        this->numMatrices = numBones;
        this->numRegisters = 3;

        NiAVObject* root = this->rootParent;  // src: GUESS (medium) root parent transform
        float rootXx = root->world.rotate.entry[0][0];
        float rootXy = root->world.rotate.entry[0][1];
        float rootXz = root->world.rotate.entry[0][2];
        float rootYx = root->world.rotate.entry[1][0];
        float rootYy = root->world.rotate.entry[1][1];
        float rootYz = root->world.rotate.entry[1][2];
        float rootZx = root->world.rotate.entry[2][0];
        float rootZy = root->world.rotate.entry[2][1];
        float rootZz = root->world.rotate.entry[2][2];

        Transform tmp;  // src: GUESS (medium) transposed root rotation scratch
        Transform invRoot;  // src: GUESS (medium) inverse of root transform

        tmp.m[0] = rootXx;
        tmp.m[1] = rootYx;
        tmp.m[2] = rootZx;
        tmp.m[3] = rootXy;
        tmp.m[4] = rootYy;
        tmp.m[5] = rootZy;
        tmp.m[6] = rootXz;
        tmp.m[7] = rootYz;
        tmp.m[8] = rootZz;

        *(__m128*)&invRoot.m[0] = *(__m128*)&tmp.m[0];
        *(__m128*)&invRoot.m[4] = *(__m128*)&tmp.m[4];
        invRoot.m[8] = tmp.m[8];

        float invScale = 1.0f / root->world.scale;  // src: GUESS (medium) inverse root scale
        invRoot.s = invScale;

        float tx = root->world.translate.x;
        float ty = root->world.translate.y;
        float tz = root->world.translate.z;

        float itz = -(((ty * rootYz) + (tx * rootXz) + (tz * rootZz)) * invScale);
        float ity = -(((ty * rootYy) + (tx * rootXy) + (tz * rootZy)) * invScale);
        float itx = -(((ty * rootYx) + (tx * rootXx) + (tz * rootZx)) * invScale);

        invRoot.t[0] = itx;
        invRoot.t[1] = ity;
        invRoot.t[2] = itz;

        float* res = NiTransform_times((float*)&this->skinData->rootParentToSkin, (float*)&tmp, (float*)&invRoot);  // src: GUESS (low) combined transform result
        *(__m128*)&invRoot.m[0] = *(__m128*)((Struct_141015800_res*)res)->rotationStart;
        *(__m128*)&invRoot.m[4] = *(__m128*)((Struct_141015800_res*)res)->rotationRest;
        invRoot.m[8] = res[8];
        *(__m128*)&invRoot.t[0] = *(__m128*)((Struct_141015800_res*)res)->translation;

        NiTransform_times(outTransform, (float*)&tmp, (float*)&invRoot);

        float** boneNodes = (float**)this->boneWorldTransforms;  // src: GUESS (medium) per-bone node pointers
        char* boneData = (char*)skinData->boneData;  // src: GUESS (medium) per-bone 0x58-byte records

        for (unsigned int i = 0; i < numBones; ++i, boneData += 0x58, ++boneNodes) {  // src: GUESS (high) loop index
            if (*boneNodes) {
                NiTransform_times(*boneNodes, (float*)&tmp, (float*)boneData);
                unsigned int base = i * 12;  // src: GUESS (medium) element offset of bone i in buf1
                float s = tmp.s;
                buf1[base + 0] = tmp.m[0] * s;
                buf1[base + 4] = tmp.m[3] * s;
                buf1[base + 8] = tmp.m[6] * s;
                buf1[base + 1] = tmp.m[1] * s;
                buf1[base + 5] = tmp.m[4] * s;
                buf1[base + 9] = tmp.m[7] * s;
                buf1[base + 2] = tmp.m[2] * s;
                buf1[base + 6] = tmp.m[5] * s;
                buf1[base + 10] = tmp.m[8] * s;
                buf1[base + 3] = tmp.t[0];
                buf1[base + 7] = tmp.t[1];
                buf1[base + 11] = tmp.t[2];
            }
        }

        if (reallocated) {
            size_t copyBytes = (size_t)(numBones * 3) << 4;  // src: GUESS (medium) copy of the new palette into prev
            crt_memcpy_s_0c240(buf2, copyBytes, buf1, copyBytes);
        }
    }
}

// sub_140f09a10  name: NiSkinInstance::CreateObject  // src: FO4_PDB (order: between 140f09990 and 140f09ab0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 142)
// sub_140f09a10 -- create function for NiSkinInstance: under allocation-tag scope 0x40 allocate
// 0x88 bytes from the MemoryManager and run the NiSkinInstance constructor (sub_140f0a690);
// returns null when the allocation fails.
// static
NiSkinInstance* NiSkinInstance::CreateObject() {
    SKD_FN(140f09a10);
    TagScope allocTag(0x40);  // src: GUESS (high)
    NiSkinInstance* instance = static_cast<NiSkinInstance*>(MMAlloc(0x88));  // src: GUESS (medium)
    if (instance) instance = instance->Create();  // constructor returns the same object (src: GUESS (low))
    return instance;  // src: GUESS (low)
}

// sub_140f09ca0  name: NiSkinInstance::RenderImmediate  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x25 of NiSkinInstance; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void NiSkinInstance::RenderImmediate_140f09ca0() {
    SKD_FN(140f09ca0);
    ((void (*)(void*))NiSkinPartition_RenderPartitions)(this->skinPartition);
}

// sub_140f0a290  name: NiSkinInstance::PostCopy  // src: FO4_PDB (?PostCopy@NiSkinInstance@@IEAAXPEAV1@AEAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f0a290: NiSkinInstance clone remap: for the source's root (+0x20) and bone pointers (+0x28[]) look the
// pointer up in the clone map a3 (bucket table +0x28, mask +0xC-1, sentinel +0x18; node {key, value, next}) and
// store the mapped pointer (or the original when absent) into the clone a2; then build the per-bone pointer table
// (+0x30[]) as bone+0x7c (null stays null).
long long NiSkinInstance::PostCopy(NiSkinInstance* clone /* src: GUESS (high) */, NiCloningProcess* cloneMap /* src: GUESS (high) */) {
    SKD_FN(140f0a290);
    *(unsigned long long*)&clone->rootParent = lookup((char*)cloneMap, (unsigned long long)this->rootParent);
    unsigned long long boneCount = this->skinData->bones;  // src: GUESS (medium)
    *(long long*)&clone->bones = ((long long (*)(long long id))crt_NiMalloc)(boneCount * 8);
    unsigned long long byteOffset = 0;  // src: GUESS (medium)
    for (unsigned long long remaining = boneCount; remaining; --remaining, byteOffset += 8) {  // src: GUESS (medium)
        unsigned long long boneKey = *(unsigned long long*)((char*)this->bones + byteOffset);  // src: GUESS (medium)
        *(unsigned long long*)((char*)clone->bones + byteOffset) = lookup((char*)cloneMap, boneKey);
    }
    unsigned long long transformCount = ((NiSkinData*)clone->skinData)->bones;  // src: GUESS (medium)
    long long table = ((long long (*)(long long id))crt_NiMalloc)(transformCount * 8);  // src: GUESS (medium)
    *(long long*)&clone->boneWorldTransforms = table;
    byteOffset = 0;
    for (unsigned long long remaining = transformCount; remaining; --remaining, byteOffset += 8) {  // src: GUESS (medium)
        unsigned long long bone = *(unsigned long long*)((char*)clone->bones + byteOffset);  // src: GUESS (medium)
        table = (long long)clone->boneWorldTransforms;
        *(unsigned long long*)(table + byteOffset) = bone ? bone + 0x7c : 0;
    }
    return table;  // src: GUESS (low)
}

// sub_140f0a420  name: NiSkinInstance::BuildBoneWorldTranformArray  // src: FO4_PDB (order: between 140f09990 and 140f0a770; bytes alike, no other candidate close, callees or strings agree; FO4 size 101, here 119)
// sub_140f0a420: allocate and populate +0x7C offset pointer array from a1[5]
int64_t NiSkinInstance::BuildBoneWorldTranformArray() {
    SKD_FN(140f0a420);
    uint32_t boneCount = ((NiSkinData*)(((BSDismemberSkinInstance*)this)->skinData))->bones;  // src: GUESS (medium)
    uint64_t remaining = boneCount;  // src: GUESS (medium)
    int64_t ptrArray = ((long long (*)(long long id))crt_NiMalloc)(8 * remaining);  // src: GUESS (medium)
    *(uint64_t*)&((BSDismemberSkinInstance*)this)->boneWorldTransforms = ptrArray;
    if (boneCount) {
        uint64_t byteOff = 0;  // src: GUESS (medium)
        do {
            byteOff += 8;
            uint64_t elem = *(uint64_t*)&((Struct_140f0a420_bones*)((char*)(((BSDismemberSkinInstance*)this)->bones) + byteOff))[-1].bone;  // src: GUESS (low)
            ptrArray = (uint64_t)((BSDismemberSkinInstance*)this)->boneWorldTransforms;
            // null entries stay null, others get the +0x7C offset
            *(uint64_t*)&((Struct_140f0a420_byteOff*)((char*)byteOff + ptrArray))[-1].boneTransform = elem ? (elem + 0x7C) : 0;
            --remaining;
        } while (remaining);
    }
    return ptrArray;  // src: GUESS (low)
}

// sub_1400e54e0  name: NiSkinInstance::InitRTTI  // src: GUESS (confidence: medium) (static initialiser tail-calls the NiRTTI ctor with NiSkinInstance's name string and parent RTTI)
// sub_1400e54e0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for NiSkinInstance
// ({name, parent} at DAT_14331d9d0) with name string str_141a4b780 and parent RTTI DAT_14331c470.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
// static
void* NiSkinInstance::InitRTTI() {
    SKD_FN(1400e54e0);
    return NiRTTI_ctor(NiSkinInstance_ms_RTTI, str_NiSkinInstance, NiObject_ms_RTTI);
}

// sub_140f0a4a0  name: NiSkinInstance::CreateAllocated  // src: GUESS (confidence: medium) (allocates 0x88 = sizeof(NiSkinInstance), then calls sub_140f0a690 = NiSkinInstance::Create)
// Scoped TLS-tag (0x40) allocate-0x88 + init wrapper; returns object or null.
// static
NiSkinInstance* NiSkinInstance::CreateAllocated() {
    SKD_FN(140f0a4a0);
    unsigned int tlsSlotIndex = g_tls_index;  // src: GUESS (low)
    // per-thread slot at +0x768 holds the allocation tag
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140f0a4a0 tag(tagSlot);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiSkinInstance* instance = (NiSkinInstance*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x88u, 0, 0);  // src: GUESS (medium)
    if (instance)
        instance = instance->Create();  // src: GUESS (low)
    return instance;  // src: GUESS (low)
}

// sub_140f0a150  name: NiSkinInstance::GetLowestCommonAncestor  // src: FO4_PDB (order: between 140f09990 and 140f0a770; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 39)
// locals: src: GUESS (confidence: medium) (named from their use)
// Finds the lowest common ancestor of two scene-graph nodes via their +0x30 parent pointers.
void* NiSkinInstance::GetLowestCommonAncestor(void* a2__p, void* a3__p) {
    SKD_FN(140f0a150);
    Opaque_140f0a150_a1* unusedArg /* src: GUESS (low) */ = (Opaque_140f0a150_a1*)this;
    Node_140f0a150* startNode = (Node_140f0a150*)a2__p;
    Node_140f0a150* ancestorNode = (Node_140f0a150*)a3__p;
    (void)unusedArg;
    for (; ancestorNode; ancestorNode = ancestorNode->parent) {
        for (Node_140f0a150* p = startNode; p; p = p->parent) {
            if (p == ancestorNode)
                return p;
        }
    }
    return nullptr;
}
