// NiPSysDragModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysDragModifier.h
#include "types/NiCloningProcess.h"
#include "types/_nested.h"
#include "types/NiParticleSystem.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysDragModifier.h"
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include <windows.h>
#include "types/NiPSysData.h"
#include <math.h>
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>

namespace {
// Struct_NiPSysData_particleInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPSysData_particleInfo_el {
    unsigned char unk00[0x20];  // 00
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct CloneObj {
    char pad[0x50];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a62ca8[];
extern "C" float* NiTransform_times(float* A /* src: GUESS (low) */, float* out /* src: GUESS (low) */, float* B /* src: GUESS (low) */);  // 1403059a0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
struct MapNode {
    void* key;
    void* value;
    MapNode* next;
};
}
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" int DAT_14369a278;
namespace {
struct TagScope_140facaa0 {
    int* slot;  // src: GUESS (medium) (TLS tag slot being overwritten)
    int old;  // src: GUESS (medium) (saved tag value, restored in dtor)
    TagScope_140facaa0(int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140facaa0() { *slot = old; }
};
}

// sub_140fac6b0  name: NiPSysDragModifier::CreateClone  // src: FO4_PDB (NiPSysDragModifier::CreateClone, vttail_end sim 0.79)
// Clones a 0x50-byte object under TLS alloc tag 0x42 and copies fields +0x38..+0x4C.
NiObject* NiPSysDragModifier::CreateClone(void* cloning__p /* src: GUESS (low) */) {
    SKD_FN(140fac6b0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope tag(0x42);  // this: GUESS (low)
    NiPSysDragModifier* mem = (NiPSysDragModifier*)(CloneObj::operator new(sizeof(CloneObj)));  // this: GUESS (medium)
    NiPSysDragModifier* clone = (NiPSysDragModifier*)(mem ? (char*)mem->Construct_140fad1e0() : nullptr);  // this: GUESS (medium)
    this->CopyMembers(clone, cloning);  // this: GUESS (low)
    // Copy the drag fields (dragAxis, percentage, range, falloff) as raw 32-bit words.
    // Offsets match NiPSysDragModifier: dragAxis @0x38, percentage @0x44, range @0x48, falloff @0x4C.
    clone->dragAxis.x = this->dragAxis.x;
    clone->dragAxis.y = this->dragAxis.y;
    clone->dragAxis.z = this->dragAxis.z;
    clone->percentage = this->percentage;
    clone->range = this->range;
    clone->falloff = this->falloff;
    return clone;  // this: GUESS (low)
}

// sub_140fac7f0  name: NiPSysDragModifier::LoadBinary  // src: FO4_PDB (NiPSysDragModifier::LoadBinary, vttail_end sim 0.73)
// sub_140fac7f0: calls three helpers on a2, then three indirect writer calls via obj+0x298 accumulating into +8.
void NiPSysDragModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fac7f0);
    this->NiPSysModifier::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
    ReadNiPoint3((char*)&this->dragAxis, stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int byteCount = 4;  // in/out byte count for the stream read (src: GUESS (low))
    // read slot lives at +0x10 (_readFn); accumulate returned count into the stream position
    int bytesRead = ((int (*)(char*, char*, int, int*, int))binStream->_readFn)((char*)binStream, (char*)&this->percentage, 4, &byteCount, 1);  // src: GUESS (low)
    byteCount = 4;
    binStream->_absoluteCurrentPos += bytesRead;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium)
    int bytesRead2 = ((int (*)(char*, char*, int, int*, int))binStream2->_readFn)((char*)binStream2, (char*)&this->range, 4, &byteCount, 1);  // src: GUESS (low)
    byteCount = 4;
    binStream2->_absoluteCurrentPos += bytesRead2;
    NiBinaryStream* binStream3 = stream->iStr;  // src: GUESS (medium)
    int result = ((int (*)(char*, char*, int, int*, int))binStream3->_readFn)((char*)binStream3, (char*)&this->falloff, 4, &byteCount, 1);  // src: GUESS (low)
    binStream3->_absoluteCurrentPos += result;
    return;
}

// sub_140fac8d0  name: NiPSysDragModifier::LinkObject  // src: FO4_PDB (NiPSysDragModifier::LinkObject, vttail_end sim 1.00)
// sub_140fac8d0: calls sub_140fa1010((NiPSysModifier*)a1, a2), then stores sub_140ee5390(a2) into a1->[+0x30] and returns it.
void NiPSysDragModifier::LinkObject(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fac8d0);
    NiAVObject* dragObj;  // src: GUESS (medium) (value stored into pkDragObj)
    this->NiPSysModifier::LinkObject(kStream);
    dragObj = (NiAVObject*)NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (low)
    this->pkDragObj = dragObj;
    return (void)((NiAVObject*)dragObj);  // src: GUESS (low)
}

// sub_140fac920  name: NiPSysDragModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysDragModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fac920: calls helpers on a2, then three vtable reads (+0x18) on a2->+0x2a0 accumulating counts into obj+8.
void NiPSysDragModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fac920);
    this->NiPSysModifier::SaveBinary(kStream);
    kStream->SaveLinkID(this->pkDragObj);
    NiPoint3_SaveBinary((char*)&this->dragAxis, kStream);
    // Each write goes through the output stream's vcall at +0x18 and adds its byte count to the counter at +8.
    NiBinaryStream* outStream = kStream->oStr;  // src: GUESS (low) (stream's output binary stream, used as raw char* for +0x18 vcall and +8 counter)
    int byteCount = 4;  // src: GUESS (low) (size argument passed by pointer to the write call)
    int writtenPercentage = (((int (*)(char*, char*, int, int*, int))outStream->_writeFn))((char*)outStream, (char*)&this->percentage, 4, &byteCount, 1);  // src: GUESS (low)
    byteCount = 4;
    *(int*)&outStream->_absoluteCurrentPos += writtenPercentage;
    outStream = kStream->oStr;
    int writtenRange = (((int (*)(char*, char*, int, int*, int))outStream->_writeFn))((char*)outStream, (char*)&this->range, 4, &byteCount, 1);  // src: GUESS (low)
    byteCount = 4;
    *(int*)&outStream->_absoluteCurrentPos += writtenRange;
    outStream = kStream->oStr;
    int writtenFalloff = (((int (*)(char*, char*, int, int*, int))outStream->_writeFn))((char*)outStream, (char*)&this->falloff, 4, &byteCount, 1);  // src: GUESS (low)
    *(int*)&outStream->_absoluteCurrentPos += writtenFalloff;
    return;  // src: GUESS (low)
}

// sub_140faca00  name: NiPSysDragModifier::IsEqual  // src: LE_MAP (?IsEqual@NiPSysDragModifier@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140faca00: compares two objects (base check, virtual +0xE0 check on +0x30 member, six floats at +0x38..+0x4C).
bool NiPSysDragModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140faca00);
    NiPSysDragModifier* other = (NiPSysDragModifier*)pkObject;
    if (!this->NiPSysModifier::IsEqual(other))
        return 0;
    NiAVObject* dragObj = this->pkDragObj;  // src: GUESS (low)
    NiAVObject* otherObj = other->pkDragObj;  // other's drag object at +0x30 (src: GUESS (low))
    if (dragObj) {
        if (!otherObj || !dragObj->IsEqual(otherObj))
            return 0;
    } else if (otherObj) {
        return 0;
    }
    return this->dragAxis.x == other->dragAxis.x && this->dragAxis.y == other->dragAxis.y && this->dragAxis.z == other->dragAxis.z && this->percentage == other->percentage && this->range == other->range && this->falloff == other->falloff;
}

// sub_140facb40  name: NiPSysDragModifier::NiPSysDragModifier  // src: GUESS (confidence: high) (writes vtable at offset 0, calls NiPSysModifier base ctor, then sets drag object, direction vector, )
NiPSysDragModifier* NiPSysDragModifier::Construct_140facb40(const char* name /* src: GUESS (medium) */, void* dragObj /* src: GUESS (medium) */, unsigned int* axis /* src: GUESS (medium) */, float percentage /* src: GUESS (medium) */, float range /* src: GUESS (medium) */, float falloff /* src: GUESS (medium) */) {
    SKD_FN(140facb40);
    NiPSysDragModifier* ctorTemp /* src: GUESS (low) */ = this;
    char** nameRef /* src: GUESS (low) */ = BSFixedString_ctor_b0f90((char**)&ctorTemp, name);
    this->Construct_140fa12f0(nameRef, 0xFA0);
    BSFixedString_Release((clib::BSFixedString*)&ctorTemp);
    *(void**)((char*)this + 0x00) = NiPSysDragModifier_vftable;
    *(void**)&this->pkDragObj = dragObj;
    *(unsigned int*)(&this->dragAxis) = axis[0];
    *(unsigned int*)((char*)this + 0x3C) = axis[1];
    *(unsigned int*)((char*)this + 0x40) = axis[2];
    this->percentage = percentage;
    this->range = range;
    this->falloff = falloff;
    return this;
}

// sub_140facbf0  name: NiPSysDragModifier::Update  // src: FO4_PDB (NiPSysDragModifier::Update, obj order: same position between paired neighbours, sim 0.68)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140facbf0 -- particle modifier update: pushes particles (a3 data, positions a4) away from a point derived
// from two object transforms. Inverts the transform of the object at +0x20 (R^T, 1/s, -(R^T t)/s), composes it
// with the transform of the object at +0x30 (sub_1403059a0), rotates the direction at +0x38 and nudges the
// particles' velocities (stride 0x20 at a3+0x90, count u16 at a3+0x7c) by the falloff between radii +0x48/+0x4c.
char NiPSysDragModifier::Update(float currentTime /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */) {
    SKD_FN(140facbf0);
    if (!(0.0f < this->percentage)) return 1;
    if (particleData->active == 0) return 1;
    NiAVObject* dragObj = this->pkDragObj;  // src: GUESS (medium)
    if (!dragObj) return 1;

    float dragXform[13];  // src: GUESS (medium) -- copy of the drag object's transform
    memcpy(dragXform, &dragObj->world, 52);

    const float* R = (const float*)&this->target->world;
    float rinv = 1.0f / R[12];  // src: GUESS (medium)
    float tx = R[9], ty = R[10], tz = R[11];  // src: GUESS (medium)
    float invXform[13];  // src: GUESS (medium) -- inverse of the target transform
    invXform[0] = R[0];
    invXform[1] = R[3];
    invXform[2] = R[6];
    invXform[3] = R[1];
    invXform[4] = R[4];
    invXform[5] = R[7];
    invXform[6] = R[2];
    invXform[7] = R[5];
    invXform[8] = R[8];
    invXform[9] = (((-ty) * R[3] + (-tx) * R[0]) + (-tz) * R[6]) * rinv;
    invXform[10] = (((-ty) * R[4] + (-tx) * R[1]) + (-tz) * R[7]) * rinv;
    invXform[11] = (((-ty) * R[5] + (-tx) * R[2]) + (-tz) * R[8]) * rinv;
    invXform[12] = rinv;

    float composed[13];  // src: GUESS (medium) -- inverse(target) * drag object
    NiTransform_times(invXform, composed, dragXform);

    float dx = this->dragAxis.x, dy = this->dragAxis.y, dz = this->dragAxis.z;  // src: GUESS (medium) -- drag axis components
    float dirX = (composed[0] * dx + composed[1] * dy) + composed[2] * dz;  // src: GUESS (medium)
    float dirY = (composed[3] * dx + composed[4] * dy) + composed[5] * dz;  // src: GUESS (medium)
    float dirZ = (composed[6] * dx + composed[7] * dy) + composed[8] * dz;  // src: GUESS (medium)
    float len = sqrtf((dirY * dirY + dirX * dirX) + dirZ * dirZ);  // src: GUESS (medium)
    float nx, ny, nz;  // src: GUESS (low) -- normalized drag direction
    if (len > 0.000001f) {
        float inv = 1.0f / len;  // src: GUESS (low)
        nx = dirX * inv;
        ny = dirY * inv;
        nz = dirZ * inv;
    } else {
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }
    float span = this->falloff - this->range;  // src: GUESS (medium) -- falloff band width
    float normalSquared = (ny * ny + nx * nx) + nz * nz;  // src: GUESS (low)

    for (unsigned short i = 0; i < particleData->active; i++) {  // src: GUESS (high) -- particle index
        float ex = positions[i * 3] - composed[9];  // src: GUESS (medium) -- offset from drag point
        float ey = positions[i * 3 + 1] - composed[10];  // src: GUESS (medium)
        float ez = positions[i * 3 + 2] - composed[11];  // src: GUESS (medium)
        float* p = (float*)&((Struct_NiPSysData_particleInfo_el*)particleData->particleInfo)[(unsigned)i];  // src: GUESS (medium) -- per-particle record
        float t = currentTime - p[5];  // src: GUESS (low)
        float ageFactor = fmaxf(t, 0.0f);  // src: GUESS (low)
        float dist = sqrtf((ey * ey + ex * ex) + ez * ez);  // src: GUESS (medium) -- distance to drag point
        float inner = this->range;  // src: GUESS (low)
        float strength;  // src: GUESS (low)
        if (dist <= inner) {
            strength = this->percentage;
        } else if (dist < this->falloff) {
            strength = (1.0f - (dist - inner) / span) * this->percentage;
        } else {
            continue;
        }
        float scaled = (ageFactor * strength) * 30.000029f;  // src: GUESS (low)
        float impulse = ((ny * p[1] + p[0] * nx) + nz * p[2]) * (-1.0f / normalSquared);  // src: GUESS (low)
        if (!(scaled > 1.0f)) impulse = impulse * scaled;
        p[0] = impulse * nx + p[0];
        float py = ny * impulse + p[1];  // src: GUESS (low)
        p[2] = nz * impulse + p[2];
        p[1] = py;
    }
    return 1;
}

// sub_140fad100  name: NiPSysDragModifier::ProcessClone  // src: FO4_PDB (NiPSysDragModifier::ProcessClone, vttail_end sim 0.74)
void NiPSysDragModifier::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    clib::BSTScatterTable* cloning = (clib::BSTScatterTable*)kCloning;
    SKD_FN(140fad100);
    unsigned hash;  // src: GUESS (medium) (CRC32 of the object key)
    NiPSysDragModifier* dragState;  // src: GUESS (low) (value mapped from this in the clone map)
    char* buckets;  // src: GUESS (medium) (hash bucket array of the clone map)
    NiAVObject* dragObj;  // src: GUESS (medium) (pkDragObj of this)
    MapNode* node;  // src: GUESS (low) (chain walk for this)
    MapNode* dragNode;  // src: GUESS (low) (chain walk for pkDragObj)
    NiAVObject* dragValue;  // src: GUESS (low) (clone of pkDragObj from the map)
    this->NiPSysModifier::ProcessClone((long long)cloning);
    dragState = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    buckets = (char*)cloning->entries;
    if (buckets) {
        node = ARRAY_ELEMENT(MapNode, buckets, (hash & (cloning->capacity - 1)));
        if (node->next) {
            while (node->key != (void*)this) {
                node = node->next;
                if (node == (MapNode*)cloning->sentinel)
                    goto L7;
            }
            dragState = (NiPSysDragModifier*)node->value;
        }
    }
L7:
    dragObj = this->pkDragObj;
    if (dragObj) {
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)dragObj);
        buckets = (char*)cloning->entries;
        if (buckets) {
            dragNode = ARRAY_ELEMENT(MapNode, buckets, (hash & (cloning->capacity - 1)));
            if (dragNode->next) {
                while (dragNode->key != dragObj) {
                    dragNode = dragNode->next;
                    if (dragNode == (MapNode*)cloning->sentinel)
                        goto L12;
                }
                dragValue = (NiAVObject*)dragNode->value;
                goto L13;
            }
        }
    L12:
        dragValue = this->pkDragObj;
    L13:
        dragState->pkDragObj = dragValue;
    }
}

// sub_140fad1e0  name: NiPSysDragModifier::NiPSysDragModifier  // src: LE_MAP (??0NiPSysDragModifier@@IAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever D))
// NiPSysDragModifier constructor: base ctor, vtable install, default field values; returns this.
NiPSysDragModifier* NiPSysDragModifier::Construct_140fad1e0() {
    SKD_FN(140fad1e0);
    this->Construct_140fa12b0();
    this->pkDragObj = nullptr;
    (*(void**)this) = NiPSysDragModifier_vftable;
    // dragAxis components are set from the global defaults
    this->dragAxis.x = g_BSCubeMapCamera_SetFace_float;
    this->dragAxis.y = g_BSCubeMapCamera_SetFace_float_2;
    this->dragAxis.z = g_BSCubeMapCamera_SetFace_float_3;
    // raw bit patterns: 0x3D4CCCCD = 0.05f (percentage), 0x7F7FFFFF = FLT_MAX (range, falloff)
    this->percentage = 0.05f;
    *(unsigned int*)&this->range = 0x7F7FFFFF;
    *(unsigned int*)&this->falloff = 0x7F7FFFFF;
    return this;
}

// sub_140fad2e0  name: NiPSysDragModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysDragModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysDragModifier::~NiPSysDragModifier (src: FNV_XBOX_PDB))
// Scalar deleting destructor: base dtor, optional sized free (0x50) when flag bit0 set, returns this.
NiPSysDragModifier* NiPSysDragModifier::DeletingDtor(unsigned int flags) {
    SKD_FN(140fad2e0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140facaa0  name: NiPSysDragModifier::CreateObject  // src: FO4_PDB (NiPSysDragModifier::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// Sets TLS tag 0x42 (restored on exit), lazy-inits MM, allocates 0x50 bytes and runs sub_140fad1e0 on it.
// static
NiPSysDragModifier* NiPSysDragModifier::CreateObject() {
    SKD_FN(140facaa0);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high) (TLS block via gs:0x58)
    TagScope_140facaa0 g((int*)&tls[(unsigned)g_tls_index]->memContext, 0x42);  // src: GUESS (low) (RAII tag guard)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysDragModifier* obj = (NiPSysDragModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) (0x50 bytes = sizeof NiPSysDragModifier)
    NiPSysDragModifier* result = obj;  // src: GUESS (medium) (returned allocation, or init result)
    if (obj)
        result = obj->Construct_140fad1e0();
    return result;
}
