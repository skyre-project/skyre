// BSMultiBoundNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundNode.h
#include "types/IRendererResourceManager.h"
#include "types/BSMultiBoundShape.h"
#include "types/NiCloningProcess.h"
#include "types/NiUpdateData.h"
#include "types/MemoryManager.h"
#include "types/BSNiNode.h"
#include "types/NiObject.h"
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiNode.h"
#include "types/NiStream.h"
#include "types/NiAVObject.h"
#include "types/NiCullingProcess.h"
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include <stddef.h>

namespace {
// Struct_Node_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Node_d {
    unsigned char _pad_0[0x128];
    long long unk128;                   // 128
    long long unk130;                   // 130
};
}

namespace {
// Struct_140ff2db0_ctx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff2db0_ctx_2 {
    unsigned char _pad_0[0x30198];
    int unk30198;  // 30198
};
static_assert(sizeof(Struct_140ff2db0_ctx_2) == 0x3019C, "Struct_140ff2db0_ctx_2 layout");
}

namespace {
// Struct_140ff2db0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff2db0_ctx {
    unsigned char _pad_0[0x30198];
    int unk30198;  // 30198
};
static_assert(sizeof(Struct_140ff2db0_ctx) == 0x3019C, "Struct_140ff2db0_ctx layout");
}

namespace {
// Struct_140ff2f50_sibling: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff2f50_sibling {
    unsigned char _pad_0[0xE4];
    unsigned char unkE4[0xC];           // E4  src: SHAPE (embedded object: address only)
    int unkF0;                          // F0
};
static_assert(sizeof(Struct_140ff2f50_sibling) == 0xF4, "Struct_140ff2f50_sibling layout");
}

namespace {
// Struct_140ff2f50_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff2f50_child {
    unsigned char _pad_0[0xE4];
    int unkE4;                          // E4
    int unkE8;                          // E8
    int unkEC;                          // EC
    float unkF0;                        // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140ff2f50_child) == 0xF8, "Struct_140ff2f50_child layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a6fce0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSNiNode_CopyMembers();  // 141005030
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream_140ff2a90;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char vtbl_141a6fce0[];
extern "C" void BSNiNode_dtor_05370(void** a);  // 141005370
extern "C" void NiAVObject_Cull(NiAVObject* node, void* visitor, unsigned int a3);  // 140ee0f30
extern "C" void* DAT_14331d7c0;
extern "C" void NiBound_Merge(void* a, void* b);  // 140efeca0
extern "C" void operator_delete_sized();  // 1415a743c
struct BSNiNode;
struct MemoryManager;
extern "C" BSNiNode* BSNiNode_ctor_05040(BSNiNode* p1);  // 141005040
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}
struct BSNiNode_140ff3490;
// 141005040
namespace {
struct Node {
    char d[0x138];
    static void* operator new(size_t n) throw() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    Node() {
        ((BSNiNode_140ff3490 * (*)(BSNiNode_140ff3490 * self)) BSNiNode_ctor_05040)((BSNiNode_140ff3490*)this);
        *(void**)this = vtbl_141a6fce0;
        ((Struct_Node_d*)d)->unk128 = 0;
        ((Struct_Node_d*)d)->unk130 = 0;
    }
};
}

// sub_140ff2880  name: BSMultiBoundNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140ff2880: allocate BSMultiBoundNode (0x138), bind child ref at +0x128 from self's +0x128 vcall, copy +0x130 dword.
NiObject* BSMultiBoundNode::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140ff2880);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSMultiBoundNode* clone = (BSMultiBoundNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, 0);  // src: GUESS (medium)
    if (clone) {
        clone->Construct_141005040();  // src: GUESS (low)
        *(void**)clone = BSMultiBoundNode_vftable;
        clone->multiBound = nullptr;
        *(unsigned long long*)&clone->cullingMode = 0;
    } else {
        clone = 0;
    }
    ((void (*)(char*, char*, long long))BSNiNode_CopyMembers)((char*)this, (char*)clone, (long long)cloning);
    BSMultiBound* obj = this->multiBound;  // src: GUESS (medium)
    NiObject* clonedBound = obj->CreateClone(cloning);  // src: GUESS (medium)
    BSMultiBound* oldBound = clone->multiBound;  // src: GUESS (medium)
    if (oldBound != (BSMultiBound*)clonedBound) {
        if (clonedBound)
            _InterlockedIncrement((volatile long*)&clonedBound->_refCount);
        clone->multiBound = (BSMultiBound*)clonedBound;
        if (oldBound && _InterlockedExchangeAdd((volatile long*)&oldBound->_refCount, -1) == 1)
            oldBound->DeleteThis();
    }
    // copy the 4-byte culling mode word
    clone->cullingMode = (int)this->cullingMode;
    return clone;  // src: GUESS (low)
}

// sub_140ff2a20  name: BSMultiBoundNode::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ff2a20: calls sub_140ee1560 and sub_140ee50f0; if s->+0x8 >= 0x4e, calls s->+0x298 vfunc+0x10 and stores result to self+0x130
unsigned long long BSMultiBoundNode::LoadBinary_140ff2a20(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ff2a20);
    u64 result;
    this->NiNode::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
    // Format version gate: the binary-stream read path only exists from 0x4e onward.
    if (stream->header.version >= 0x4Eu) {
        NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
        int elemSize = 4;  // src: GUESS (low)
        unsigned loadedValue;  // src: GUESS (medium)
        *(int*)&binStream->_absoluteCurrentPos += ((int (*)(void*, unsigned*, int, int*, int))binStream->_readFn)(binStream, &loadedValue, 4, &elemSize, 1);
        result = loadedValue;
        this->cullingMode = loadedValue;
    }
    return result;
}

// sub_140ff2a90  name: BSMultiBoundNode::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
void BSMultiBoundNode::LinkObject(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140ff2a90);
    this->NiNode::LinkObject(arStream);
    BSMultiBound* newRef = (BSMultiBound*)NiStream_GetObjectFromLinkID(arStream);  // src: GUESS (medium)
    BSMultiBound* oldRef = this->multiBound;  // src: GUESS (medium)
    if (((volatile long*)oldRef) != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        this->multiBound = newRef;
        if (oldRef) {
            long prevCount = _InterlockedExchangeAdd((volatile long*)oldRef + 2, -1);  // src: GUESS (medium)
            if (prevCount == 1)
                oldRef->DeleteThis();
        }
    }
}

// sub_140ff2b00  name: BSMultiBoundNode::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ff2b00 -- BSMultiBoundNode::RegisterStreamables: base NiNode registration, then forwards to the
// multibound object at +0x128 via its vslot 0x1A (+0xD0).
bool BSMultiBoundNode::RegisterStreamables(NiStream* stream) {
    SKD_FN(140ff2b00);
    char r = this->NiNode::RegisterStreamables(stream);
    if (!r) return r;
    BSMultiBound* mb = this->multiBound;
    mb->RegisterStreamables(stream);
    return 1;
}

// sub_140ff2b50  name: BSMultiBoundNode::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ff2b50: forwards stream setup, then calls a vfunc on a2->[0x2a0] and accumulates its int result at +8.
void BSMultiBoundNode::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140ff2b50);
    this->NiNode::SaveBinary(arStream);
    arStream->SaveLinkID(this->multiBound);
    NiBinaryStream* oStr = arStream->oStr;  // src: GUESS (medium) (output stream field)
    int len = 4;  // src: GUESS (low) (passed by pointer as a size)
    int written = ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(oStr, &this->cullingMode, 4, &len, 1);  // src: GUESS (medium) (vfunc result)
    *(int*)&oStr->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140ff2bc0  name: BSMultiBoundNode::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140ff2bc0: call sub_140ee17b0((NiNode*)a, (NiObject*)b), then return (a->[+0x128] == b->[+0x128]) as bool
unsigned int BSMultiBoundNode::IsEqual_140ff2bc0(NiObject* object) {
    SKD_FN(140ff2bc0);
    this->NiNode::IsEqual(object);
    return (unsigned int)(bool)(this->multiBound == ((BSMultiBoundNode*)object)->multiBound);
}

// sub_140ff2c90  name: BSMultiBoundNode::BSMultiBoundNode  // src: LE_MAP (??0BSMultiBoundNode@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 12.1)
// sub_140ff2c90 -- BSMultiBoundNode ctor
void* BSMultiBoundNode::Construct_140ff2c90() {
    SKD_FN(140ff2c90);
    this->Construct_141005040();
    *((long long*)this) = (long long)vtbl_141a6fce0;
    this->multiBound = nullptr;
    *(long long*)&this->cullingMode = 0;
    return this;
}

// sub_140ff2cd0  name: BSMultiBoundNode::BSMultiBoundNode  // src: LE_MAP (??0BSMultiBoundNode@@QAE@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 6.4)
BSMultiBoundNode* BSMultiBoundNode::Construct_140ff2cd0(void* unkArg /* src: GUESS (low) */) {
    SKD_FN(140ff2cd0);
    // Base BSNiNode construction first, then this class's vtable and fields.
    this->Construct_141005070((char*)unkArg, true);
    (*(const BSMultiBoundNode_vtbl**)this) = (const BSMultiBoundNode_vtbl*)BSMultiBoundNode_vftable;
    this->multiBound = 0;
    // Zeroes cullingMode and the following lastAccumTime as one 8-byte store.
    *(void**)&this->cullingMode = 0;
    return this;
}

// sub_140ff2d10  name: BSMultiBoundNode::~BSMultiBoundNode  // src: EXE (RTTI BSMultiBoundNode; destructor stores vtbl_141a6fce0)
void BSMultiBoundNode::Destruct() {
    SKD_FN(140ff2d10);
    ((void**)this)[0] = BSMultiBoundNode_vftable;
    BSMultiBound* multiBound = this->multiBound;
    if (multiBound) {
        this->multiBound = 0;
        if (_InterlockedExchangeAdd((volatile long*)((char*)multiBound + 8), -1) == 1)
            multiBound->DeleteThis();
    }
    BSMultiBound* reloadedMultiBound = this->multiBound;
    if (reloadedMultiBound && _InterlockedExchangeAdd((volatile long*)((char*)reloadedMultiBound + 8), -1) == 1)
        reloadedMultiBound->DeleteThis();
    BSNiNode_dtor_05370((void**)this);
}

// sub_140ff2db0  name: BSMultiBoundNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// Visits child nodes of the tree at a1 with context a2, updating the state word at a2+0x30198.
void BSMultiBoundNode::OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) {
    SKD_FN(140ff2db0);
    NiCullingProcess* ctx = process;  // src: GUESS (medium) byte view of the culling context
    if (this->children.size) {
        unsigned int childIdx = 0;  // src: GUESS (medium)
        int visibilityState = (((Struct_140ff2db0_ctx_2*)ctx)->unk30198);  // src: GUESS (low)
        if (!(this->flags & 0x800) && ((visibilityState - 1) & 0xFFFFFFFD)) {
            BSMultiBound* boundRef = this->multiBound;  // src: GUESS (medium)
            if (boundRef) {
                BSMultiBoundShape* boundShape = boundRef->data;  // src: GUESS (medium)
                int boundResult = boundShape->cullResult;  // src: GUESS (low)
                if (visibilityState == 4) {
                    boundResult = 2 - ((unsigned char)boundShape->WithinFrustum(&ctx->planes) != 0);
                } else {
                    int accumFrame = ((int (*)(void*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->GetShaderFrameCount)(IRendererResourceManager_pInstance);  // src: GUESS (medium)
                    if (*(int*)&this->lastAccumTime != accumFrame) {
                        boundResult = 0;
                        *(int*)&this->lastAccumTime = accumFrame;
                    }
                }
                if (boundResult) {
                    if (boundResult != 1) return;
                } else {
                    unsigned char visibleNow = ((unsigned char (*)(void*, void*))(*(BSMultiBoundShape_vtbl**)(this->multiBound->data))->WithinFrustum)(  // src: GUESS (low)
                        this->multiBound->data, &ctx->planes);  // src: GUESS (medium)
                    this->multiBound->data->cullResult = 2 - (visibleNow != 0);
                    if (!visibleNow) return;
                }
            }
        }
        if ((int)this->cullingMode == 1 && visibilityState != 3)
            (((Struct_140ff2db0_ctx_2*)ctx)->unk30198) = 1;
        if (this->children.freeIdx) {
            do {
                NiAVObject* child = (NiAVObject*)(((void**)this->children.data)[childIdx]);  // src: GUESS (medium)
                if (child)
                    NiAVObject_Cull(child, ctx, 0xffffffff);
                childIdx = childIdx + 1;
            } while (childIdx < this->children.freeIdx);
        }
        (((Struct_140ff2db0_ctx_2*)ctx)->unk30198) = visibilityState;
    }
}

// sub_140ff2f50  name: BSMultiBoundNode::UpdateWorldBound  // src: COMMONLIB (vtable slot 0x2f: void UpdateWorldBound() override)
// sub_140ff2f50: forward to child vfunc at +0x158 or copy first active sub-entry and blend remaining active entries via sub_140efeca0
long long BSMultiBoundNode::UpdateWorldBound_140ff2f50() {
    SKD_FN(140ff2f50);
    BSMultiBound* multiBound = this->multiBound;  // src: GUESS (medium)
    if (multiBound) {
        BSMultiBoundShape* boundNode = multiBound->data;  // src: GUESS (low)
        if (boundNode)
            return ((long long (*)(void*, void*))(*(BSMultiBoundShape_vtbl**)boundNode)->GetNiBound)(boundNode, &this->worldBound);
    }
    s64 result = 0;
    unsigned int childCount = this->children.freeIdx;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    *(int*)&this->worldBound.radius = 0;
    if (childCount) {
        Struct_140ff2f50_child* child;  // src: GUESS (medium)
        for (;;) {
            child = (Struct_140ff2f50_child*)((char**)this->children.data)[(long long)index];
            if (child) {
                if (*(int*)&child->unkF0)
                    break;
            }
            index = index + 1;
            if (index >= childCount)
                return result;
        }
        unsigned int nextIndex = index + 1;  // src: GUESS (medium)
        float radius = child->unkF0;  // src: GUESS (medium)
        *(int*)&this->worldBound.center.x = child->unkE4;
        *(int*)&this->worldBound.center.y = child->unkE8;
        *(int*)&this->worldBound.center.z = child->unkEC;
        this->worldBound.radius = radius;
        if (nextIndex < childCount) {
            s64 byteOffset = 8LL * nextIndex;  // src: GUESS (medium)
            unsigned int remaining = childCount - nextIndex;  // src: GUESS (medium)
            do {
                Struct_140ff2f50_sibling* sibling = (Struct_140ff2f50_sibling*)*(char**)((char*)this->children.data + byteOffset);  // src: GUESS (medium)
                if (sibling) {
                    if (sibling->unkF0)
                        NiBound_Merge(&this->worldBound, &sibling->unkE4);
                }
                byteOffset += 8;
                --remaining;
            } while (remaining);
        }
    }
    return result;
}

// sub_140ff3080  name: BSMultiBoundNode::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// Reconstructed: builds a transform block from a1 fields, dispatches vcalls, calls sub_140ee24d0, updates flags at a1+0x30.
int BSMultiBoundNode::UpdateDownwardPass_140ff3080(NiUpdateData* ctx /* src: GUESS (medium) */, unsigned arg2 /* src: GUESS (low) */) {
    SKD_FN(140ff3080);
    // Block handed to the bound shape's vcall at +0x170: two quaternion-like rows plus a tail.
    struct Blk {
        float q0[4];
        float q1[4];
        float tail[5];
    };
    Blk blk;  // src: GUESS (low)
    BSMultiBound* multiBound = this->multiBound;  // src: GUESS (medium)
    int result;  // src: GUESS (low)
    if (multiBound) {
        BSMultiBoundShape* boundShape = multiBound->data;  // src: GUESS (medium)
        if (boundShape) {
            if (((ctx->flags >> 3) & 1) == 0) {
                float f88 = this->world.rotate.entry[1][0];  // src: GUESS (low)
                float fA0 = this->world.translate.x;  // src: GUESS (low)
                float fA8 = this->world.translate.z;  // src: GUESS (low)
                float fA4 = this->world.translate.y;  // src: GUESS (low)
                float f7C = this->world.rotate.entry[0][0];  // src: GUESS (low)
                float f8C = this->world.rotate.entry[1][1];  // src: GUESS (low)
                float f98 = this->world.rotate.entry[2][1];  // src: GUESS (low)
                float f80 = this->world.rotate.entry[0][1];  // src: GUESS (low)
                float f90 = this->world.rotate.entry[1][2];  // src: GUESS (low)
                float f9C = this->world.rotate.entry[2][2];  // src: GUESS (low)
                float f84 = this->world.rotate.entry[0][2];  // src: GUESS (low)
                float f94 = this->world.rotate.entry[2][0];  // src: GUESS (low)
                float invScale = 1.0f / this->world.scale;  // src: GUESS (medium)
                blk.q0[0] = f7C;
                blk.q0[1] = f88;
                blk.q0[2] = f94;
                blk.q0[3] = f80;
                blk.q1[0] = f8C;
                blk.q1[1] = f98;
                blk.q1[2] = f84;
                blk.q1[3] = f90;
                blk.tail[0] = f9C;
                blk.tail[1] = -((((fA4 * f88) + (fA0 * f7C)) + (fA8 * f94)) * invScale);
                blk.tail[2] = -((((fA4 * f8C) + (fA0 * f80)) + (fA8 * f98)) * invScale);
                blk.tail[3] = -((((fA4 * f90) + (fA0 * f84)) + (fA8 * f9C)) * invScale);
                blk.tail[4] = invScale;
                boundShape->MoveToWorld(&blk);
            }
        }
    }
    this->NiNode::UpdateDownwardPass(ctx, arg2);
    BSMultiBound* multiBoundPost = this->multiBound;  // src: GUESS (medium)
    if (multiBoundPost) {
        BSMultiBoundShape* boundShapePost = multiBoundPost->data;  // src: GUESS (medium)
        if (boundShapePost) {
            if (((ctx->flags >> 3) & 1) == 0)
                boundShapePost->MoveToWorld(&this->world);
        }
    }
    result = ((int (*)(void*))(*(const BSMultiBoundNode_vtbl**)this)->UpdateWorldBound)(this);
    NiNode* parentNode = this->parent;  // src: GUESS (medium)
    if (parentNode) {
        BSFadeNode* fadeParent = parentNode->AsFadeNode();  // src: GUESS (medium)
        if (fadeParent) {
            NiNode* parent2 = this->parent;  // src: GUESS (low)
            unsigned parentFlags = parent2->flags;  // src: GUESS (medium)
            result = parentFlags & 0xFFFFF7FFu;
            unsigned newFlags = parentFlags | 0x800u;  // src: GUESS (medium)
            bool fadeIsOne = (int)this->cullingMode == 1;  // src: GUESS (medium)
            if ((int)this->cullingMode != 1)
                newFlags = parentFlags & 0xFFFFF7FFu;
            parent2->flags = newFlags;
            if (fadeIsOne)
                *(unsigned*)&parent2->worldBound.radius = 0x3F800000u;
        }
    }
    return result;
}

// sub_140ff3380  name: BSMultiBoundNode::UpdateUpwardPass  // src: COMMONLIB (vtable slot 0x3d: void UpdateUpwardPass(NiUpdateData& a_data) override)
// sub_140ff3380: call sub_140ee28e0((NiNode*)self), then tail-dispatch self's vtable slot +0x178.
void BSMultiBoundNode::UpdateUpwardPass() {
    SKD_FN(140ff3380);
    this->NiNode::UpdateUpwardPass();
    return (void)(((long long (*)(void*))(*(const BSMultiBoundNode_vtbl**)this)->UpdateWorldBound)(this));
}

// sub_140ff3620  name: BSMultiBoundNode::~BSMultiBoundNode  // src: COMMONLIB (vtable slot 0x0: ~BSMultiBoundNode() override)
BSMultiBoundNode* BSMultiBoundNode::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140ff3620);
    (*(void**)this) = BSMultiBoundNode_vftable;
    // multiBound is released here with a manual refcount decrement
    BSMultiBound* multiBoundRc = this->multiBound;  // src: GUESS (medium)
    if (multiBoundRc) {
        this->multiBound = 0;
        if (_InterlockedExchangeAdd((volatile long*)multiBoundRc + 2, -1) == 1)
            multiBoundRc->DeleteThis();
    }
    BSMultiBound* multiBoundAfter = this->multiBound;  // src: GUESS (medium)
    if (multiBoundAfter && _InterlockedExchangeAdd((volatile long*)multiBoundAfter + 2, -1) == 1)
        multiBoundAfter->DeleteThis();
    BSNiNode_dtor_05370((void**)this);
    if ((deleteFlags & 1) != 0)
        ((void (*)(void**, unsigned))(void*)&operator_delete_sized)((void**)this, 0x138);
    return this;
}

// sub_140ff2c00  name: BSMultiBoundNode::CreateObject  // src: FO4_PDB (BSMultiBoundNode::CreateObject, grow rv6 G3)
// static
BSMultiBoundNode* BSMultiBoundNode::CreateObject() {
    SKD_FN(140ff2c00);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** r = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x138, 0, 0);
    if (r) {
        BSNiNode_ctor_05040((BSNiNode*)r);
        r[0] = BSMultiBoundNode_vftable;
        r[0x25] = 0;
        r[0x26] = 0;
        return (BSMultiBoundNode*)r;
    }
    return (BSMultiBoundNode*)r;
}

// sub_1402dd220  name: BSMultiBoundNode::SetMultiBound  // src: GUESS (confidence: medium) (swaps refcounted multiBound pointer at +0x128, incrementing new and releasing old)
// sub_1402dd220: assigns refcounted pointer at +0x128, releasing previous reference via vfunc +0x8
void BSMultiBoundNode::SetMultiBound(void* rhs__p) {
    SKD_FN(1402dd220);
    RefObj* rhs = (RefObj*)rhs__p;
    BSMultiBound* old = this->multiBound;
    if ((RefObj*)old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        *(RefObj**)&this->multiBound = rhs;
        if (old) {
            if (_InterlockedExchangeAdd(&*(volatile long*)&old->_refCount, -1) == 1)
                ((void (*)(void*))(*(const NiRefObject_vtbl**)((RefObj*)old))->DeleteThis)((RefObj*)old);
        }
    }
}

// sub_140ff3490  name: BSMultiBoundNode::Create  // src: GUESS (confidence: high) (size 0x138, NiNode-derived ctor, vptr and +0x128/+0x130 clears)
// sub_140ff3490 -- BSMultiBoundNode create fn (size 0x138): NiNode-derived ctor, vptr, clear multibound ptr (+0x128) and aux (+0x130).
// Modelled as a class-scope MemoryManager operator new + user ctor (null-checked) so the -2 EH frame /
// allocator spill of retail is reproduced.
// static
void* BSMultiBoundNode::Create() {
    SKD_FN(140ff3490);
    return new Node();
}
