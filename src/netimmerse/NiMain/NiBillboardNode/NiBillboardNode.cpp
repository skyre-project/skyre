// NiBillboardNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBillboardNode.h
#include "types/MemoryManager.h"
#include "types/NiBillboardNode.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiCullingProcess.h"
#include "types/NiCloningProcess.h"
#include <math.h>
#include "types/NiAVObject.h"
#include "types/NiCamera.h"
#include <xmmintrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiNode;
extern "C" void NiNode_dtor_e19d0(NiNode*);  // 140ee19d0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_14186a6b0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void NiBillboardNode_RotateToCamera(NiBillboardNode* self /* src: GUESS (high) */, NiCamera* camera /* src: GUESS (medium) */);  // 140f030a0
namespace {
// Struct_140f030a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f030a0_self {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x8];           // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk84[0x8];           // 84  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x8];           // 8C  src: SHAPE (embedded object: address only)
    unsigned char unk94[0x8];           // 94  src: SHAPE (embedded object: address only)
    int unk9C;                          // 9C
};
static_assert(sizeof(Struct_140f030a0_self) == 0xA0, "Struct_140f030a0_self layout");
}
namespace {
// Struct_140f030a0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f030a0_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140f030a0_child) == 0x8, "Struct_140f030a0_child layout");
}
extern "C" float NiTransform_MakeIdentity(char* a);
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);
extern "C" char DAT_1420ced98[];
namespace {
struct UpdateData {
    long long a;
    long long b;
};
}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14331d828[];
struct Node;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14186a6b0[];
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);
// 140ee1940
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_14041cc60  name: NiBillboardNode::~NiBillboardNode  // src: COMMONLIB (vtable slot 0x0: ~NiBillboardNode() override)
// sub_14041cc60 -- NiBillboardNode scalar deleting destructor (vtable slot 0): base dtor, then sized free (0x130) if bit 0 of flags.
NiBillboardNode* NiBillboardNode::DeletingDtor(int flags) {
    SKD_FN(14041cc60);
    NiNode_dtor_e19d0(this);
    if ((flags & 1) != 0) operator_delete_sized(this, 0x130);
    return this;
}

// sub_140f02bb0  name: NiBillboardNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f02bb0: NiBillboardNode clone factory: under alloc tag 0x3d allocate 0x130 bytes, construct, copy base state from src via its clone helper, copy the member.
NiBillboardNode* NiBillboardNode::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f02bb0);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high) saved alloc tag, restored on exit
    core1_tlsAllocTag = 0x3d;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBillboardNode* clone = (NiBillboardNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium) newly allocated copy
    if (clone) {
        clone->Ctor(0);  // src: GUESS (low)
        *(void**)clone = vtbl_14186a6b0;
        clone->userFlags = 1;
    } else {
        clone = 0;
    }
    this->CopyMembers(clone, (NiCloningProcess*)cloning);  // src: GUESS (low)
    clone->userFlags = this->userFlags;
    core1_tlsAllocTag = oldTag;
    return clone;  // src: GUESS (low)
}

// sub_140f02ce0  name: NiBillboardNode::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
void NiBillboardNode::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f02ce0);
    this->NiNode::LoadBinary(stream);
    NiBinaryStream* obj = stream->iStr;  // src: GUESS (medium) stream's binary stream (iStr)
    int inOutCount = 2;  // src: GUESS (low) in/out count passed by pointer
    typedef int (*fn_t)(void*, void*, int, int*, int);
    int written = ((fn_t)(obj->_readFn))(obj, &this->userFlags, 2, &inOutCount, 1);  // src: GUESS (medium)
    *(int*)&obj->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140f02d60  name: NiBillboardNode::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// Calls sub_140ee16e0, then vcall slot+0x18 on a2->[0x2a0] with (a1+0x128, 2, &2, 1); adds result to obj+8.
void NiBillboardNode::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f02d60);
    this->NiNode::SaveBinary(stream);
    // base NiNode::SaveBinary runs first, then the billboard's userFlags word is written through the output stream
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium) (stream->oStr, the output stream)
    int mode = 2;  // src: GUESS (low) (passed by address as the 2nd value)
    int delta = ((int (*)(void*, void*, int, int*, int))binStream->_writeFn)(binStream, &this->userFlags, 2, &mode, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += delta;
    return;  // src: GUESS (low)
}

// sub_140f02f60  name: NiBillboardNode::UpdateWorldData  // src: COMMONLIB (vtable slot 0x30: void UpdateWorldData(NiUpdateData* a_data) override)
// sub_140f02f60: NiAVObject::UpdateWorldBound
void NiBillboardNode::UpdateWorldData(NiUpdateData* updateData /* src: GUESS (medium) */) {
    SKD_FN(140f02f60);
    // Offsets are raw: local/world NiTransform are unsigned char arrays in the header.
    NiNode* parent = this->parent;
    if (parent) {
        // local translate (0x6C..0x74) and local scale (0x78)
        float ly = this->local.translate.y;  // src: GUESS (medium) (local translate y)
        float lz = this->local.translate.z;  // src: GUESS (medium) (local translate z)
        float scale = parent->world.scale;  // src: GUESS (medium) (parent world scale)
        float lx = this->local.translate.x;  // src: GUESS (medium) (local translate x)

        // parent world rotation * local translate, scaled, plus parent world translate
        float wx = ((lx * parent->world.rotate.entry[0][0] + ly * parent->world.rotate.entry[0][1]) + lz * parent->world.rotate.entry[0][2]) * scale + parent->world.translate.x;  // src: GUESS (medium) (world x)
        float wy = ((lx * parent->world.rotate.entry[1][0] + ly * parent->world.rotate.entry[1][1]) + lz * parent->world.rotate.entry[1][2]) * scale + parent->world.translate.y;  // src: GUESS (medium) (world y)
        float wz = ((lx * parent->world.rotate.entry[2][0] + ly * parent->world.rotate.entry[2][1]) + lz * parent->world.rotate.entry[2][2]) * scale + parent->world.translate.z;  // src: GUESS (medium) (world z)

        this->world.translate.x = wx;
        this->world.translate.z = wz;
        this->world.translate.y = wy;
        this->world.scale = parent->world.scale * this->local.scale;
    } else {
        // No parent: world transform is the local transform, copied bitwise.
        this->world.translate.x = this->local.translate.x;
        *(uint32_t*)&this->world.translate.y = *(uint32_t*)&this->local.translate.y;
        *(uint32_t*)&this->world.translate.z = *(uint32_t*)&this->local.translate.z;
        this->world.scale = this->local.scale;
    }
}

// sub_140f041d0  name: NiBillboardNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_140f041d0: if flag at +0x11C is set, call sub_140f030a0 on +0x18, then tail-call sub_140ee2cc0.
void NiBillboardNode::OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex /* src: GUESS (medium) */) {
    SKD_FN(140f041d0);
    if (process->cameraRelatedUpdates)
        NiBillboardNode_RotateToCamera(this, process->camera);
    this->NiNode::OnVisible(process, alphaGroupIndex);
}

// sub_140f02ca0  name: NiBillboardNode::CopyMembers  // src: FO4_PDB (NiBillboardNode::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
long long NiBillboardNode::CopyMembers_140f02ca0(NiBillboardNode* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f02ca0);
    this->CopyMembers(pkDest, kCloning);
    // userFlags is copied after the base call so the destination keeps the source value
    uint16_t userFlags = this->userFlags;  // src: GUESS (low)
    pkDest->userFlags = userFlags;
    return userFlags;  // src: GUESS (low)
}

// sub_140f02ed0  name: NiBillboardNode::UpdateWorldBound  // src: COMMONLIB (vtable slot 0x2f: void UpdateWorldBound() override)
// Accumulates Euclidean distance from +0xA0..+0xA8 to +0xE4..+0xEC into +0xF0 and updates +0xE4..+0xEC when +0x124 is non-zero.
void NiBillboardNode::UpdateWorldBound() {
    SKD_FN(140f02ed0);
    if (this->children.size != 0) {
        float x = this->world.translate.x;
        float dx = this->worldBound.center.x - x;
        float dy = this->worldBound.center.y - this->world.translate.y;
        float dz = this->worldBound.center.z - this->world.translate.z;

        this->worldBound.center.x = x;
        *(uint32_t*)&this->worldBound.center.y = *(uint32_t*)&this->world.translate.y;
        *(uint32_t*)&this->worldBound.center.z = *(uint32_t*)&this->world.translate.z;

        float dist = sqrtf(dx * dx + dy * dy + dz * dz);
        this->worldBound.radius = dist + this->worldBound.radius;
    }
}

// sub_140f030a0  name: NiBillboardNode::RotateToCamera  // src: LE_MAP (?RotateToCamera@NiBillboardNode@@IAEXPBVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f030a0: NiBillboardNode::UpdateWorldData -- compose this node's world transform from its parent (+0x30)
// and local transform (rot +0x48, trans +0x6c, scale +0x78) into world rot +0x7c (3x3), trans +0xa0, scale +0xac;
// then, by the billboard mode in the low 3 bits of the u16 at +0x128, build a facing rotation M from the camera
// (a2: basis at +0x7c.., position +0xa0) and fold it into the world rotation (world = world * M); finally update
// every child (array +0x118, count u16 +0x122) through vtbl slot 0x160 with a zeroed update-data block.
//   0/2 = camera axes, 3/4 = camera axes built from the camera-to-billboard direction (sub_140f03cf0),
//   1 = rotate about the vertical axis, 5 = flat (identity world rotation first), 6/7 = leave M unchanged.
void NiBillboardNode::RotateToCamera(NiCamera* camera /* src: GUESS (medium) */) {
    SKD_FN(140f030a0);
    float T[13];
    float tmp[9];
    NiNode* par = this->parent;
    float T9, T10, T11, T12;
    if (par) {
        for (int i = 0; i < 9; ++i)
            T[i] = ((float*)(&par->world))[i];
        T9 = T[9] = par->world.translate.x;
        T10 = T[10] = par->world.translate.y;
        T11 = T[11] = par->world.translate.z;
        T12 = T[12] = par->world.scale;
    } else {
        NiTransform_MakeIdentity((char*)T);
        T12 = T[12];
        T11 = T[11];
        T10 = T[10];
        T9 = T[9];
    }
    float ws = T12 * this->local.scale;
    float* r = NiMatrix3_times(T, tmp, (float*)&this->local);
    float lt0 = this->local.translate.x, lt1 = this->local.translate.y, lt2 = this->local.translate.z;
    float* W = (float*)&this->world;
    for (int i = 0; i < 9; ++i)
        W[i] = r[i];
    float wx = ((T[0] * lt0 + T[1] * lt1) + T[2] * lt2) * T12 + T9;
    float wy = ((T[3] * lt0 + T[4] * lt1) + T[5] * lt2) * T12 + T10;
    float wz = ((T[6] * lt0 + T[7] * lt1) + T[8] * lt2) * T12 + T11;
    this->world.translate.x = wx;
    this->world.translate.y = wy;
    this->world.translate.z = wz;
    this->world.scale = ws;

    unsigned mode = this->userFlags & 7;
    float M[9];
    {
        const float* d = (const float*)NiMatrix3_IDENTITY;
        for (int i = 0; i < 9; ++i)
            M[i] = d[i];
    }
    switch (mode) {
    case 0:
    case 3: {
        float A[3] = {0, 0, 0}, B[3] = {0, 0, 0}, C[3] = {0, 0, 0};
        float a0, a1_, a2_, b0, b1, b2, c0, c1, c2;
        if (mode == 3) {
            if (!this->RotateToCenter(camera, (float*)&this->world.translate, A, B, C))
                goto done;
            a0 = A[0];
            a1_ = A[1];
            a2_ = A[2];
            b0 = B[0];
            b1 = B[1];
            b2 = B[2];
            c0 = C[0];
            c1 = C[1];
            c2 = C[2];
        } else {
            a0 = -camera->world.rotate.entry[0][0];
            a1_ = -camera->world.rotate.entry[1][0];
            a2_ = -camera->world.rotate.entry[2][0];
            b0 = camera->world.rotate.entry[0][1];
            b1 = camera->world.rotate.entry[1][1];
            b2 = camera->world.rotate.entry[2][1];
            c0 = camera->world.rotate.entry[0][2];
            c1 = camera->world.rotate.entry[1][2];
            c2 = camera->world.rotate.entry[2][2];
        }
        float W0 = W[0], W1 = W[1], W2 = W[2], W3 = W[3], W4 = W[4], W5 = W[5], W6 = W[6], W7 = W[7], W8 = W[8];
        float m2 = (W3 * a1_ + W0 * a0) + W6 * a2_;
        float m5 = (W4 * a1_ + W1 * a0) + W7 * a2_;
        float m8 = (W5 * a1_ + W2 * a0) + W8 * a2_;
        float bx = (W0 * b0 + W3 * b1) + W6 * b2;
        float by = (W1 * b0 + W4 * b1) + W7 * b2;
        float bz = (W2 * b0 + W5 * b1) + W8 * b2;
        float cx = (W0 * c0 + W3 * c1) + W6 * c2;
        float cy = (W1 * c0 + W4 * c1) + W7 * c2;
        float cz = (W2 * c0 + W5 * c1) + W8 * c2;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(cy * cy + by * by)));
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            float p = by * inv;
            float q = -(cy * inv);
            M[0] = cx * p + q * bx;
            M[3] = cy * p + by * q;
            M[4] = by * p - cy * q;
            M[6] = cz * p + bz * q;
            M[1] = p * bx - cx * q;
            M[7] = bz * p - cz * q;
        } else {
            M[0] = -cx;
            M[3] = -cy;
            M[6] = -cz;
            M[1] = -bx;
            M[4] = -by;
            M[7] = -bz;
        }
        M[2] = m2;
        M[5] = m5;
        M[8] = m8;
        break;
    }
    case 1: {
        float dx = camera->world.translate.x - this->world.translate.x;
        float dy = camera->world.translate.y - wy;
        float dz = camera->world.translate.z - wz;
        float is = 1.0f / this->world.scale;
        float s6 = ((dy * W[3] + dx * W[0]) + dz * W[6]) * is;
        float s5 = ((dy * W[5] + dx * W[2]) + dz * W[8]) * is;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s5 * s5 + s6 * s6)));
        if (len < 1e-12f || len != len)
            goto done;
        float inv = 1.0f / len;
        M[3] = 0.0f;
        M[1] = 0.0f;
        M[4] = 1.0f;
        M[5] = 0.0f;
        M[7] = 0.0f;
        float a = inv * s5;
        float b = inv * s6;
        M[0] = a;
        M[8] = a;
        M[2] = b;
        M[6] = -b;
        break;
    }
    case 2:
    case 4: {
        float A[3] = {0, 0, 0}, B[3] = {0, 0, 0}, C[3] = {0, 0, 0};
        float p0, p1, p2, q0, q1, q2, r0, r1, r2;
        if (mode == 4) {
            if (!this->RotateToCenter(camera, (float*)&this->world.translate, A, B, C))
                goto done;
            p0 = A[0];
            p1 = A[1];
            p2 = A[2];
            q0 = B[0];
            q1 = B[1];
            q2 = B[2];
            r0 = C[0];
            r1 = C[1];
            r2 = C[2];
        } else {
            p0 = -camera->world.rotate.entry[0][0];
            p1 = -camera->world.rotate.entry[1][0];
            p2 = -camera->world.rotate.entry[2][0];
            q0 = camera->world.rotate.entry[0][1];
            q1 = camera->world.rotate.entry[1][1];
            q2 = camera->world.rotate.entry[2][1];
            r0 = camera->world.rotate.entry[0][2];
            r1 = camera->world.rotate.entry[1][2];
            r2 = camera->world.rotate.entry[2][2];
        }
        float W0 = W[0], W1 = W[1], W2 = W[2], W3 = W[3], W4 = W[4], W5 = W[5], W6 = W[6], W7 = W[7], W8 = W[8];
        M[0] = (r1 * W3 + r0 * W0) + r2 * W6;
        M[3] = (W4 * r1 + W1 * r0) + W7 * r2;
        M[1] = (q1 * W3 + q0 * W0) + q2 * W6;
        M[6] = (W5 * r1 + W2 * r0) + W8 * r2;
        M[7] = (W5 * q1 + W2 * q0) + W8 * q2;
        M[2] = (p1 * W3 + p0 * W0) + p2 * W6;
        M[5] = (p1 * W4 + p0 * W1) + p2 * W7;
        M[4] = (W4 * q1 + W1 * q0) + W7 * q2;
        M[8] = (p1 * W5 + p0 * W2) + p2 * W8;
        break;
    }
    case 5: {
        *(long long*)((Struct_140f030a0_self*)this)->unk7C = 0x3f800000;
        *(long long*)((Struct_140f030a0_self*)this)->unk84 = 0;
        *(long long*)((Struct_140f030a0_self*)this)->unk94 = 0;
        *(long long*)((Struct_140f030a0_self*)this)->unk8C = 0x3f800000;
        ((Struct_140f030a0_self*)this)->unk9C = 0x3f800000;
        float dx = camera->world.translate.x - this->world.translate.x;
        float dy = camera->world.translate.y - wy;
        float dz = camera->world.translate.z - wz;
        float is = 1.0f / this->world.scale;
        float s6 = ((dy * W[3] + dx * W[0]) + dz * W[6]) * is;
        float s5 = ((dy * W[4] + dx * W[1]) + dz * W[7]) * is;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s5 * s5 + s6 * s6)));
        if (len < 1e-12f || len != len)
            goto done;
        float inv = 1.0f / len;
        M[6] = 0.0f;
        M[7] = 0.0f;
        M[2] = 0.0f;
        M[5] = 0.0f;
        M[8] = 1.0f;
        s5 *= inv;
        s6 *= inv;
        M[4] = s5;
        M[0] = -s5;
        M[3] = s6;
        M[1] = s6;
        break;
    }
    default:
        break;
    }
done: {
    float* r2 = NiMatrix3_times(W, tmp, M);
    for (int i = 0; i < 9; ++i)
        W[i] = r2[i];
}
    UpdateData ud = {0, 0};
    unsigned short n = this->children.freeIdx;
    if (n) {
        unsigned i = 0;
        do {
            Struct_140f030a0_child* child = (Struct_140f030a0_child*)((char**)this->children.data)[(unsigned long long)i];
            if (child)
                ((NiAVObject*)child)->UpdateDownwardPass((NiUpdateData*)&ud, 0);  // class: RECORDED (receiver seen in the original game)
            ++i;
        } while (i < this->children.freeIdx);
    }
}

// sub_1400e5340  name: NiBillboardNode::InitRTTI  // src: GUESS (confidence: medium) (static initialiser passing "NiBillboardNode" and a parent RTTI to the NiRTTI constructor)
// sub_1400e5340 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d828 = { "NiBillboardNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* NiBillboardNode::InitRTTI() {
    SKD_FN(1400e5340);
    return NiRTTI_ctor(NiBillboardNode_ms_RTTI, "NiBillboardNode", NiNode_ms_RTTI);
}

// sub_140f04220  name: NiBillboardNode::Create  // src: GUESS (confidence: medium) (allocates 0x130-byte NiBillboardNode, sets vtable and flag)
// Allocates and constructs a NiBillboardNode (0x130 bytes) under TLS tag 0x3d; returns null on allocation failure.
// static
NiBillboardNode* NiBillboardNode::Create() {
    SKD_FN(140f04220);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (high) (index into TLS slot table)
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) (per-thread data block)
    TagScope tag((unsigned*)&threadData->allocTag, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBillboardNode* node = (NiBillboardNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium) (NiBillboardNode instance)
    if (node) {
        NiNode_Ctor(node, 0);  // NiNode base constructor (src: GUESS (low))
        *(char**)node = NiBillboardNode_vftable;  // NiBillboardNode vtable
        node->userFlags = 1;
        return node;  // src: GUESS (low)
    }
    return nullptr;
}
