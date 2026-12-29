// BSFaceGenBaseMorphExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenBaseMorphExtraData.h
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/BSDynamicTriShape.h"
#include "types/BSFaceGenBaseMorphExtraData.h"
#include "ref_counted_inc_dec_release.h"
#include "types/NiExtraData.h"
#include <windows.h>
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

namespace {
// Struct_BSDynamicTriShape_dynamicData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSDynamicTriShape_dynamicData_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140438a50_Morph_extra: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140438a50_Morph_extra {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_140438a50_Morph_extra) == 0x48, "Struct_140438a50_Morph_extra layout");
}

// Opaque_140438c50_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140438c50_buffer;
extern "C" void NiExtraData_ctor_f9aa0(void*, void*);  // 140ef9aa0
extern "C" void NiExtraData_dtor_f9b00(NiExtraData* self);  // 140ef9b00
extern "C" void CompactingStore_Accessor_ctor_e4800(void*);  // 140ce4800
extern "C" void CompactingStore_Accessor_dtor(void*);  // 140ce48c0
extern "C" void* BSDynamicTriShape_LockDynamicDataForRead(BSDynamicTriShape*);  // 140efd6b0
extern "C" void BSDynamicTriShape_Unlock(BSDynamicTriShape*);  // 140efd710
extern "C" void BSGraphics_CopyVec4ArrayToVec3Array(void*, void*, unsigned);  // 141018b60
extern "C" char desc_1431e76a8[];
extern "C" char vtbl_1418c02a0[];
extern "C" void* memcpy(void*, const void*, size_t);
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct BaseObj {
    __forceinline BaseObj(void* d) { NiExtraData_ctor_f9aa0(this, d); }
    ~BaseObj() { NiExtraData_dtor_f9b00((NiExtraData*)this); }
};
struct Lk {
    char b[16];
    Lk() { CompactingStore_Accessor_ctor_e4800(b); }
    ~Lk() { CompactingStore_Accessor_dtor(b); }
};
}
struct Morph : BaseObj {
    __forceinline Morph(char* form /* src: GUESS (medium) morph source object */,
                        char* extra /* src: GUESS (medium) caller's extra vertex array */) : BaseObj(desc_1431e76a8) {
        BSFaceGenBaseMorphExtraData* morph = (BSFaceGenBaseMorphExtraData*)this;  // src: GUESS (medium) alias of this for field access
        *(void**)morph = vtbl_1418c02a0;
        unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium) alloc-tag slot
        unsigned old = *slot;  // src: GUESS (medium) saved tag
        *slot = 0x54;
        BSDynamicTriShape* morphData = (BSDynamicTriShape*)((NiObject*)form)->AsDynamicTriShape();  // src: GUESS (medium) morph-data block from vfunc 0x60, a dynamic tri shape (passed to LockDynamicData); class: GUESS (confidence: medium) (read, not recorded)
        if (morphData) {
            unsigned extraCount = (unsigned)((Struct_140438a50_Morph_extra*)extra)->unk40;  // src: GUESS (medium) count of extra entries
            unsigned baseCount = morphData->vertexCount;  // src: GUESS (medium) base vertex count
            morph->vertsModelCount = baseCount;
            unsigned totalCount = baseCount + extraCount;  // src: GUESS (medium) total vertex count
            morph->vertsCount = totalCount;
            const void* extraVerts = 0;  // src: GUESS (medium) pointer to extra vertex data
            if (totalCount) {
                unsigned long long count = totalCount;  // src: GUESS (medium) element count
                unsigned long long hi;
                unsigned long long lo = _umul128(0xc, count, &hi);
                unsigned long long allocSize = lo;  // src: GUESS (medium) byte size, saturated on overflow
                if (hi != 0) allocSize = 0xffffffffffffffffull;
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                char* block = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) allocated vertex block
                if (block) {
                    if (count) {
                        unsigned* p = (unsigned*)(block + 8);  // src: GUESS (medium) write cursor over 12-byte entries
                        do {
                            *(unsigned long long*)(p - 2) = 0;
                            *p = 0;
                            p += 3;
                        } while (--count);
                        morph->baseVerts = block;
                    } else {
                        morph->baseVerts = block;
                    }
                } else {
                    morph->baseVerts = nullptr;
                }
            } else {
                morph->baseVerts = nullptr;
            }
            Lk l1;
            char* verts = (char*)morph->baseVerts;  // src: GUESS (medium) destination vertex array
            long long dataPtr = (long long)BSDynamicTriShape_LockDynamicDataForRead(morphData);  // src: GUESS (medium) resolved morph data pointer
            BSGraphics_CopyVec4ArrayToVec3Array((void*)dataPtr, verts, morph->vertsModelCount);
            BSDynamicTriShape_Unlock(morphData);
            if (extraCount) {
                Lk l2;
                Lk l3;
                if ((unsigned)((Struct_140438a50_Morph_extra*)extra)->unk40) extraVerts = *(const void**)&((Struct_140438a50_Morph_extra*)extra)->unk30;
                memcpy((char*)&((Struct_BSDynamicTriShape_dynamicData_el*)verts)[(unsigned long long)morph->vertsModelCount], extraVerts, 0xc * (unsigned long long)extraCount);
            }
        } else {
            morph->baseVerts = nullptr;
            *(void**)&morph->vertsCount = 0;
        }
        *slot = old;
    }
};
struct MemoryManager;
extern "C" char DAT_1418c02a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
}

// sub_140438a50  name: BSFaceGenBaseMorphExtraData::BSFaceGenBaseMorphExtraData  // src: LE_MAP (??0BSFaceGenBaseMorphExtraData@@QAE@PAVNiGeometry@@ABUFffTriFileDataS@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140438a50 -- BSFaceGenBaseMorphExtraData-style ctor: base ctor (name desc 0x1431e76a8), set vftable, then under
// alloc-tag scope 0x54 fetch the morph-data block from the form (vfunc 0x60); allocate (count+extra)*12-byte vertex
// array from the MemoryManager, zero it, copy the base morph data in via sub_141018b60 and append the caller's array.
BSFaceGenBaseMorphExtraData* BSFaceGenBaseMorphExtraData::Construct(BSDynamicTriShape* form /* src: GUESS (medium) morph source object */, char* extra /* src: GUESS (medium) caller's extra vertex array */) {
    SKD_FN(140438a50);
    new ((char*)this) Morph((char*)form, extra);
    return this;
}

// sub_140438c50  name: BSFaceGenBaseMorphExtraData::~BSFaceGenBaseMorphExtraData  // src: FO4_PDB (order: between 1404387f0 and 140438cd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 96, here 108)
// BSFaceGenBaseMorphExtraData dtor: reset vptr, MM-free a[3] if set, tail-call base dtor.
void BSFaceGenBaseMorphExtraData::Destruct() {
    SKD_FN(140438c50);
    (*(void**)this) = BSFaceGenBaseMorphExtraData_vftable;  // reset vptr to this class's vtable
    try {
        Opaque_140438c50_buffer* buffer = (Opaque_140438c50_buffer*)((void**)this)[3];  // src: GUESS (medium) (slot 3 freed by MM when set)
        if (buffer) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);
        }
    } catch (...) {
        throw;
    }
    this->Destruct_140ef9b00();  // tail-call base NiExtraData dtor
}

// sub_140438ea0  name: BSFaceGenBaseMorphExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GBSFaceGenBaseMorphExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSFaceGenBaseMorphExtraData; was: BSFaceGenBaseMorphExtraData::~BSFaceGenBaseMorphExtraData (src: FNV_XBOX_PDB))
// BSFaceGenBaseMorphExtraData scalar deleting dtor (sub_140438ea0)
BSFaceGenBaseMorphExtraData* BSFaceGenBaseMorphExtraData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140438ea0);
    (*(void**)this) = BSFaceGenBaseMorphExtraData_vftable;  // reset vtable to base before freeing
    Opaque_140438c50_buffer* buffer = (Opaque_140438c50_buffer*)this->baseVerts;  // src: GUESS (low)
    if (buffer) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
    }
    this->Destruct_140ef9b00();  // base dtor (NiExtraData), src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140438cd0  name: BSFaceGenBaseMorphExtraData::AccessBaseVerts  // src: FO4_PDB (order: between 1404387f0 and 140438e70; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void* BSFaceGenBaseMorphExtraData::AccessBaseVerts() {
    SKD_FN(140438cd0);
    return this->baseVerts;
}

// sub_140438ce0  name: BSFaceGenBaseMorphExtraData::ResetAllBaseVertices  // src: FO4_PDB (?ResetAllBaseVertices@BSFaceGenBaseMorphExtraData@@QEAAXPEAVBSTriShape@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 12.9)
// sub_140438ce0: vtable-dispatch on a2, then sub_141018b60 on a1 fields with a 32-byte scratch object.
void* BSFaceGenBaseMorphExtraData::ResetAllBaseVertices(NiObjectNET* handle /* src: GUESS (low) (vtable call on it, slot 0x60) */) {
    SKD_FN(140438ce0);
    BSFaceGenBaseMorphExtraData* self /* src: GUESS (low) (first arg, fields read at 0x18 and 0x24) */ = this;
    try {
        BSDynamicTriShape* target = handle->AsDynamicTriShape();  // src: GUESS (low)
        if (!target)
            return 0;
        unsigned long long key = ((unsigned long long (*)(void* p1))BSDynamicTriShape_LockDynamicDataForRead)(target);  // src: GUESS (low)
        char scratch[32];  // src: GUESS (medium) (32-byte scratch object passed to sub_140ce4800)
        ((char* (*)(void* a))CompactingStore_Accessor_ctor_e4800)(scratch);
        ((void (*)(void* src, void* dst, int flag))BSGraphics_CopyVec4ArrayToVec3Array)((char*)key, self->baseVerts, self->vertsModelCount);
        ((unsigned int (*)(void* self))BSDynamicTriShape_Unlock)(target);  // unlock the dynamic data taken above
        return ((void* (*)(void* slot))CompactingStore_Accessor_dtor)(scratch);
    } catch (...) {
        throw;
    }
}
