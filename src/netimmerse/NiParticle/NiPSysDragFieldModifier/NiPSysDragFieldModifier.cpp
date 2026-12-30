// NiPSysDragFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysDragFieldModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiPSysFieldModifier.h"
#include "types/NiStream.h"
#include "types/NiPSysDragFieldModifier.h"
#include "types/NiBinaryStream.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifier.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140fac190_foundNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fac190_foundNode {
    unsigned char _pad_0[0x30];
    long long linked;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140fac190_foundNode) == 0x38, "Struct_140fac190_foundNode layout");
}

namespace {
// Struct_140fac190_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fac190_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fac190_node) == 0x18, "Struct_140fac190_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a62ab0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiPSysFieldModifier_ctor_c12a0(void* self /* src: GUESS (medium) */);  // 140fc12a0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiPSysDragFieldModifier_140fab6f0 {
    void* vftable;
    char pad08[0x48];
    uint8_t f50;
    uint8_t pad51[3];
    float f54;
    float f58;
    float f5c;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysDragFieldModifier_140fab6f0() {
        NiPSysFieldModifier_ctor_c12a0(this);
        vftable = vtbl_141a62ab0;
        f50 = 0;
        f54 = NiPoint3_ZERO;
        f58 = g_HighProcessData_ctor_float;
        f5c = g_HighProcessData_ctor_float_2;
    }
};
}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void NiPSysFieldModifier_ctor_c1110(NiPSysFieldModifier*, const char*, void*, float, float, char, float);  // 140fc1110
extern "C" char DAT_141a62ab0[];
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" __int64 NiTransform_Invert_f5510(float* src, __m128* dst);  // 1407f5510
extern "C" bool NiPoint3_Unitize(void* v);  // 1402b6540
namespace {

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiMatrix3 {
    float m[9];
};

struct NiTransform {
    NiMatrix3 rot;
    NiPoint3 trans;
    float scale;
};

struct Particle {
    NiPoint3 velocity;
    float pad0C[2];
    float lastUpdate;
    float pad18[2];
};

struct ParticleData {
    char pad00[0x7C];
    uint16_t numParticles;
    char pad7E[0x12];
    Particle* particles;
};

struct NiAVObject_local {
    char pad00[0x7C];
    NiTransform world;
};

struct DragModifier {
    char pad00[0x20];
    NiAVObject_local* target;
    char pad28[0x8];
    NiAVObject_local* dragObj;
    float percentage;
    float range;
    bool useDirection;
    char pad41[3];
    float rangeFalloff;
    float rangeSq;
    char pad4C[4];
    bool useAxis;
    char pad51[3];
    NiPoint3 dragAxis;
};

}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_14369a278;
struct MemoryManager;
namespace {
// Struct_140fab9d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fab9d0_v3 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4C];
    float direction;                        // 54  src: GUESS (low) (field of NiPSysDragFieldModifier)
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_140fab9d0_v3) == 0x60, "Struct_140fab9d0_v3 layout");
}
// 140cde250
namespace {
struct TagScope_140fab9d0 {
    unsigned* slot;
    unsigned old;
    TagScope_140fab9d0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fab9d0() { *slot = old; }
};
}
namespace {
struct TagScope_140fac590 {
    char* p;
    unsigned int old;
    TagScope_140fac590(char* tp, unsigned int v) : p(tp) {
        old = *(unsigned int*)tp;
        *(unsigned int*)tp = v;
    }
    ~TagScope_140fac590() { *(unsigned int*)p = old; }
};
}

// sub_140fab6f0  name: NiPSysDragFieldModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a62ab0 (RTTI NiPSysDragFieldModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysDragFieldModifier::CreateClone
NiObject* NiPSysDragFieldModifier::CreateClone(void* cloning__p /* src: GUESS (low) */) {
    SKD_FN(140fab6f0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x42);
    NiPSysDragFieldModifier_140fab6f0* clone = new NiPSysDragFieldModifier_140fab6f0();  // src: GUESS (high)
    this->CopyFields((char*)clone, cloning);  // src: GUESS (low)
    clone->f50 = this->useDirection;
    clone->f54 = this->direction.x;
    clone->f58 = this->direction.y;
    clone->f5c = this->direction.z;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140fab840  name: NiPSysDragFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysDragFieldModifier::LoadBinary, vttail_end sim 0.85)
// Calls sub_140fc0e10, invokes the fn ptr at obj+0x10 for a flag, stores bool at a1+0x50, then calls sub_140edbfb0.
void NiPSysDragFieldModifier::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fab840);
    char flag;  // src: GUESS (medium)
    int count;  // src: GUESS (low)
    this->NiPSysFieldModifier::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    count = 1;
    // read callback at binStream+0x10 fills flag; its return value is accumulated at +8
    *(int*)&binStream->_absoluteCurrentPos += (((int (*)(void*, char*, unsigned int, int*, int))binStream->_readFn))(binStream, &flag, 1, &count, 1);
    this->useDirection = flag != 0;
    ReadNiPoint3((char*)&this->direction, stream);
}

// sub_140fab8e0  name: NiPSysDragFieldModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysDragFieldModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void NiPSysDragFieldModifier::LoadBinary_140fab8e0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fab8e0);
    this->NiPSysFieldModifier::SaveBinary(stream);
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium) (NiStream::oStr is the binary stream)
    char flag = this->useDirection;  // src: GUESS (medium) (unk50 byte written to the stream)
    int count = 1;  // src: GUESS (low) (element count passed to stream write)
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))(binStream->_writeFn))((char*)binStream, &flag, 1, &count, 1);
    NiPoint3_SaveBinary((char*)&this->direction, stream);
}

// sub_140fab960  name: NiPSysDragFieldModifier::IsEqual  // src: FO4_PDB (NiPSysDragFieldModifier::IsEqual, vttail_end sim 0.97)
// sub_140fab960: returns true if sub_140fc1080((NiPSysFieldModifier*)a, b) holds and objects a,b match at +0x50 (byte) and +0x54/+0x58/+0x5C (floats)
bool NiPSysDragFieldModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fab960);
    NiPSysDragFieldModifier* other = (NiPSysDragFieldModifier*)pkObject;
    if (!this->NiPSysFieldModifier::IsEqual(other))
        return false;
    if (this->useDirection != other->useDirection)
        return false;
    if (this->direction.x != other->direction.x)
        return false;
    if (this->direction.y != other->direction.y)
        return false;
    if (this->direction.z != other->direction.z)
        return false;
    return true;
}

// sub_140fabab0  name: NiPSysDragFieldModifier::NiPSysDragFieldModifier  // src: GUESS (confidence: high) (forwards to NiPSysFieldModifier base ctor, then sets vtable and copies fields into the object)
// sub_140fabab0: NiPSysDragFieldModifier-style ctor; forwards to base init, sets vtable, copies 3 dwords from src.
NiPSysDragFieldModifier* NiPSysDragFieldModifier::Construct_140fabab0(const char* name /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, float magnitude /* src: GUESS (low) */, float attenuation /* src: GUESS (low) */, char useMaxDistance /* src: GUESS (low) */, float maxDistance /* src: GUESS (low) */, char flag50 /* src: GUESS (low) */, unsigned int* src /* src: GUESS (medium) */) {
    SKD_FN(140fabab0);
    NiPSysFieldModifier_ctor_c1110(this, name, arg3, magnitude, attenuation, useMaxDistance, maxDistance);
    // Vtable is overwritten after the base ctor runs.
    (*(void**)this) = NiPSysDragFieldModifier_vftable;
    this->useDirection = flag50;
    // Three dwords copied raw; stored as unsigned ints over the float fields.
    *(unsigned int*)&this->direction.x = src[0];
    *(unsigned int*)&this->direction.y = src[1];
    *(unsigned int*)&this->direction.z = src[2];
    return this;
}

// sub_140fabb20  name: NiPSysDragFieldModifier::Update  // src: LE_MAP (?Update@NiPSysDragFieldModifier@@UAE_NMPAVNiPSysData@@PAVNiPoint3@@1PAVNiColorA@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fabb20: NiPSysDragModifier particle velocity drag modifier update
bool NiPSysDragFieldModifier::Update(float fTime, NiPSysData* pData__p2, void* positions__p, void* radii, void* rotation) {
    SKD_FN(140fabb20);
    void* pData__p = pData__p2;
    NiPSysDragFieldModifier* self = this;
    ParticleData* pData = (ParticleData*)pData__p;
    const NiPoint3* positions = (const NiPoint3*)positions__p;
    if (self->magnitude == 0.0f || pData->numParticles == 0)
        return 1;

    NiAVObject_local* dragObj = (NiAVObject_local*)self->fieldObj;
    if (!dragObj)
        return 1;

    if (!self->useDirection && self->attenuation == 0.0f) {
        if (self->useMaxDistance) {
            NiTransform dragWorld = dragObj->world;
            NiTransform invTarget;
            invTarget.trans.x = 0.0f;
            invTarget.trans.y = 0.0f;
            invTarget.trans.z = 0.0f;
            NiTransform targetWorld = ((NiAVObject_local*)self->target)->world;
            NiTransform_Invert_f5510((float*)&targetWorld, (__m128*)&invTarget);
            NiTransform localDrag;
            NiTransform_times((float*)&invTarget, (float*)&localDrag, (float*)&dragWorld);

            uint16_t i = 0;
            if (pData->numParticles != 0) {
                float cx = localDrag.trans.x;
                float cy = localDrag.trans.y;
                float cz = localDrag.trans.z;
                do {
                    Particle* p = &pData->particles[i];
                    float dt = fTime - p->lastUpdate;
                    float zero = 0.0f;
                    dt = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(dt), _mm_set_ss(zero)));
                    float drag = dt * self->magnitude;
                    if (drag != 0.0f) {
                        float dx = positions[i].x - cx;
                        float dy = positions[i].y - cy;
                        float dz = positions[i].z - cz;
                        if (dy * dy + dx * dx + dz * dz <= self->maxDistanceSqr) {
                            if (drag < 1.0f) {
                                float factor = 1.0f - drag;
                                float vx = factor * p->velocity.x;
                                float vy = factor * p->velocity.y;
                                float vz = factor * p->velocity.z;
                                p->velocity.x = vx;
                                p->velocity.y = vy;
                                p->velocity.z = vz;
                            } else {
                                p->velocity.x = NiPoint3_ZERO;
                                p->velocity.y = g_HighProcessData_ctor_float;
                                p->velocity.z = g_HighProcessData_ctor_float_2;
                            }
                        }
                    }
                    ++i;
                } while (i < pData->numParticles);
            }
        } else {
            uint16_t i = 0;
            if (pData->numParticles != 0) {
                do {
                    Particle* p = &pData->particles[i];
                    float dt = fTime - p->lastUpdate;
                    float zero = 0.0f;
                    dt = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(dt), _mm_set_ss(zero)));
                    float drag = dt * self->magnitude;
                    if (drag < 1.0f) {
                        float factor = 1.0f - drag;
                        float vx = factor * p->velocity.x;
                        float vy = factor * p->velocity.y;
                        float vz = factor * p->velocity.z;
                        p->velocity.x = vx;
                        p->velocity.y = vy;
                        p->velocity.z = vz;
                    } else {
                        p->velocity.x = NiPoint3_ZERO;
                        p->velocity.y = g_HighProcessData_ctor_float;
                        p->velocity.z = g_HighProcessData_ctor_float_2;
                    }
                    ++i;
                } while (i < pData->numParticles);
            }
        }
    } else {
        NiTransform dragWorld = dragObj->world;
        NiTransform invTarget;
        invTarget.trans.x = 0.0f;
        invTarget.trans.y = 0.0f;
        invTarget.trans.z = 0.0f;
        NiTransform targetWorld = ((NiAVObject_local*)self->target)->world;
        NiTransform_Invert_f5510((float*)&targetWorld, (__m128*)&invTarget);
        NiTransform localDrag;
        NiTransform_times((float*)&invTarget, (float*)&localDrag, (float*)&dragWorld);

        float axisX = 0.0f;
        float axisY = 0.0f;
        float axisZ = 0.0f;
        if (self->useDirection) {
            float ax = self->direction.x;
            if (ax != NiPoint3_ZERO || g_HighProcessData_ctor_float != self->direction.y || g_HighProcessData_ctor_float_2 != self->direction.z) {
                float ay = self->direction.y;
                float az = self->direction.z;
                NiPoint3 rotAxis;
                rotAxis.x = ax * localDrag.rot.m[0] + ay * localDrag.rot.m[1] + az * localDrag.rot.m[2];
                rotAxis.y = ax * localDrag.rot.m[3] + ay * localDrag.rot.m[4] + az * localDrag.rot.m[5];
                rotAxis.z = ax * localDrag.rot.m[6] + ay * localDrag.rot.m[7] + az * localDrag.rot.m[8];
                NiPoint3_Unitize(&rotAxis);
                axisZ = rotAxis.z;
                axisY = rotAxis.y;
                axisX = rotAxis.x;
            }
        }

        uint16_t i = 0;
        if (pData->numParticles != 0) {
            float cz = localDrag.trans.z;
            float cy = localDrag.trans.y;
            float cx = localDrag.trans.x;
            do {
                Particle* p = &pData->particles[i];
                float dt = fTime - p->lastUpdate;
                float zero = 0.0f;
                dt = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(dt), _mm_set_ss(zero)));
                if (dt != 0.0f) {
                    float dx = positions[i].x - cx;
                    float dy = positions[i].y - cy;
                    float dz = positions[i].z - cz;
                    float distSq = dy * dy + dx * dx + dz * dz;
                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                    if (!self->useMaxDistance || dist <= self->maxDistance) {
                        float dirFactor = 1.0f;
                        if (self->useDirection) {
                            NiPoint3 normVel = p->velocity;
                            NiPoint3_Unitize(&normVel);
                            dirFactor = normVel.y * axisY + normVel.x * axisX + normVel.z * axisZ;
                        }
                        float drag = (dt * self->magnitude * dirFactor) / (dist * self->attenuation + 1.0f);
                        if (drag < 1.0f) {
                            float vx = p->velocity.x;
                            float vy = p->velocity.y;
                            float vz = p->velocity.z;
                            p->velocity.x = vx - vx * drag;
                            p->velocity.y = p->velocity.y - vy * drag;
                            p->velocity.z = p->velocity.z - vz * drag;
                        } else {
                            p->velocity.x = NiPoint3_ZERO;
                            p->velocity.y = g_HighProcessData_ctor_float;
                            p->velocity.z = g_HighProcessData_ctor_float_2;
                        }
                    }
                }
                ++i;
            } while (i < pData->numParticles);
        }
    }
    return 1;
}

// sub_140fac190  name: NiPSysDragFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysDragFieldModifier::ProcessClone, vttail_end sim 0.74)
// sub_140fac190: hash-map lookup of node a1 and its +0x30 link, then store the result into the found node's +0x30
long long NiPSysDragFieldModifier::ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fac190);
    unsigned hash;  // src: GUESS (medium)
    Struct_140fac190_foundNode* foundNode = 0;  // src: GUESS (medium)
    long long linked;  // src: GUESS (medium)
    unsigned long long buckets;  // src: GUESS (medium)
    unsigned long long linkKey;  // src: GUESS (medium)
    unsigned long long linkBuckets;  // src: GUESS (medium)
    Struct_140fac190_node* node;  // src: GUESS (medium)
    Struct_140fac190_node* node2;  // src: GUESS (medium)
    NiCloningProcess* cloneMap = kCloning;  // src: GUESS (medium)
    NiPSysDragFieldModifier* selfRaw = this;  // src: GUESS (low)

    this->NiPSysModifier::ProcessClone((unsigned long long)kCloning);
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    buckets = (unsigned long long)cloneMap->cloneMap.entries;
    if (buckets) {
        linked = 3LL * (hash & (unsigned)(cloneMap->cloneMap.capacity - 1));
        node = (Struct_140fac190_node*)(buckets + 0x18ULL * (hash & (unsigned)(cloneMap->cloneMap.capacity - 1)));
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140fac190_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)cloneMap->cloneMap.sentinel)
                    goto LABEL_7;
            }
            foundNode = (Struct_140fac190_foundNode*)node->clone;
        }
    }
LABEL_7:
    linkKey = (unsigned long long)this->fieldObj;
    if (linkKey) {
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this->fieldObj);
        linkBuckets = (unsigned long long)cloneMap->cloneMap.entries;
        if (linkBuckets && (node2 = (Struct_140fac190_node*)(linkBuckets + 0x18ULL * (hash & (unsigned)(cloneMap->cloneMap.capacity - 1))), node2->next)) {
            while (node2->key != linkKey) {
                node2 = (Struct_140fac190_node*)node2->next;
                if ((unsigned long long*)node2 == (unsigned long long*)cloneMap->cloneMap.sentinel)
                    goto LABEL_12;
            }
            linked = node2->clone;
        } else {
        LABEL_12:
            linked = (long long)this->fieldObj;
        }
        foundNode->linked = linked;
    }
    return linked;  // src: GUESS (low)
}

// sub_140fac270  name: NiPSysDragFieldModifier::NiPSysDragFieldModifier  // src: GUESS (confidence: high) (constructs the field modifier base, sets the vtable and a zero direction)
// sub_140fac270: NiPSysDragFieldModifier ctor; calls base ctor, sets vptr, flag byte and three float fields, returns this.
NiPSysDragFieldModifier* NiPSysDragFieldModifier::Construct_140fac270() {
    SKD_FN(140fac270);
    this->Construct_140fc12a0();
    this->useDirection = 0;
    // vptr store: the same vtable address, written through the typed vtbl member
    (*(const NiPSysDragFieldModifier_vtbl**)this) = (const NiPSysDragFieldModifier_vtbl*)NiPSysDragFieldModifier_vftable;
    this->direction.x = NiPoint3_ZERO;
    this->direction.y = g_HighProcessData_ctor_float;
    this->direction.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_140fac660  name: NiPSysDragFieldModifier::~NiPSysDragFieldModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysDragFieldModifier, by order between named slots)
// sub_140fac660: scalar deleting dtor wrapper (body call, optional free of 0x60-byte object, returns this)
NiPSysDragFieldModifier* NiPSysDragFieldModifier::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fac660);
    this->Destruct();
    // bit 0 set: the caller asked for the object to be freed (0x60 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fab800  name: NiPSysDragFieldModifier::CopyMembers  // src: FO4_PDB (NiPSysDragFieldModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned long long NiPSysDragFieldModifier::CopyMembers_140fab800(NiPSysDragFieldModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fab800);
    this->CopyFields((char*)pkDest, kCloning);
    pkDest->useDirection = this->useDirection;
    // 54/58/5C are float in the header but copied as raw 32-bit words; keep the integer access.
    pkDest->direction.x = this->direction.x;
    pkDest->direction.y = this->direction.y;
    unsigned int copied = *(unsigned int*)&this->direction.z;  // this: GUESS (medium)
    *(unsigned int*)&pkDest->direction.z = copied;
    return copied;  // this: GUESS (low)
}

// sub_140fab9d0  name: NiPSysDragFieldModifier::CreateObject  // src: FO4_PDB (NiPSysDragFieldModifier::CreateObject, obj order: same position between paired neighbours, sim 0.72)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and constructs NiPSysDragFieldModifier (0x60 bytes) under a TLS tag scope; returns it or nullptr.
// static
NiPSysDragFieldModifier* NiPSysDragFieldModifier::CreateObject() {
    SKD_FN(140fab9d0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8);
    TagScope_140fab9d0 g((unsigned*)&tls->memContext, 0x42);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysDragFieldModifier* p = (NiPSysDragFieldModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60ULL, 0u, false);
    Struct_140fab9d0_v3* modifier;
    if (p) {
        p->Construct_140fc12a0();
        modifier = (Struct_140fab9d0_v3*)p;
        modifier->vtbl = NiPSysDragFieldModifier_vftable;
        ((unsigned char*)modifier)[0x50] = 0;
        modifier->direction = NiPoint3_ZERO;
        modifier->unk58 = g_HighProcessData_ctor_float;
        modifier->unk5C = g_HighProcessData_ctor_float_2;
    } else {
        modifier = nullptr;
    }
    return (NiPSysDragFieldModifier*)modifier;
}

// sub_140fac590  name: NiPSysDragFieldModifier::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object via MemoryManager, calls base ctor, sets vtable and default floats)
// Allocates and initializes a NiPSysDragFieldModifier (0x60 bytes) under a TLS tag scope; returns null on failure.
// static
float* NiPSysDragFieldModifier::Create() {
    SKD_FN(140fac590);
    char* tls = (char*)((void**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)];  // src: GUESS (medium)
    // RAII: sets the per-thread tag at +0x768 and restores the old value on every return path
    TagScope_140fac590 tag(tls + 0x768, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysDragFieldModifier* obj = (NiPSysDragFieldModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60u, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fc12a0();
        (*(void**)obj) = NiPSysDragFieldModifier_vftable;
        obj->useDirection = 0;
        obj->direction.x = NiPoint3_ZERO;
        obj->direction.y = g_HighProcessData_ctor_float;
        obj->direction.z = g_HighProcessData_ctor_float_2;
        return (float*)obj;
    }
    return nullptr;
}
