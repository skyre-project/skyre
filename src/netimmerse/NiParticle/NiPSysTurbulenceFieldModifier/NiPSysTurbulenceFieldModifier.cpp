// NiPSysTurbulenceFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysTurbulenceFieldModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysTurbulenceFieldModifier.h"
#include <intrin.h>
#include <string.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiPSysFieldModifier.h"
#include <windows.h>
#include "types/NiPSysModifier.h"
#include <stddef.h>

namespace {
// Struct_140fbb330_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fbb330_this {
    unsigned char _pad_0[0x58];
    unsigned int lastUpdateTime;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140fbb330_this) == 0x5C, "Struct_140fbb330_this layout");
}

namespace {
// Struct_140fbb920_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fbb920_found {
    unsigned char _pad_0[0x30];
    unsigned long long valueOut;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140fbb920_found) == 0x38, "Struct_140fbb920_found layout");
}

namespace {
// Struct_140fbb920_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fbb920_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long valueOut;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fbb920_node) == 0x18, "Struct_140fbb920_node layout");
}
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a671d0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysFieldModifier_ctor_c12a0(void* p);  // 140fc12a0
namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void NiPSysFieldModifier_ctor_c1110(NiPSysFieldModifier* self, const char* name, void* a3, float a4, float a5, char a6, float a7);  // 140fc1110
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
// Struct_140fbb270_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fbb270_obj {
    unsigned char _pad_0[0x58];
    unsigned int lastUpdateTime;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140fbb270_obj) == 0x5C, "Struct_140fbb270_obj layout");
}
// 140cde250
namespace {
struct TagScope_140fbb270 {
    char* base;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140fbb270() {
        unsigned long long idx = (unsigned long long)(unsigned)g_tls_index;  // src: GUESS (medium)
        base = *(char**)((char*)__readgsqword(0x58) + idx * 8);
        old = *(unsigned*)(base + 0x768);
        *(unsigned*)(base + 0x768) = 0x42;
    }
    ~TagScope_140fbb270() {
        *(unsigned*)(base + 0x768) = old;
    }
};
}
namespace {
// Struct_140fbb3c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fbb3c0_self {
    unsigned char _pad_0[0x58];
    float lastUpdateTime;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fbb3c0_self) == 0x5C, "Struct_140fbb3c0_self layout");
}
namespace {
// Struct_140fbb3c0_fieldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fbb3c0_fieldObj {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fbb3c0_fieldObj) == 0x80, "Struct_140fbb3c0_fieldObj layout");
}
namespace {
// Struct_140fbb3c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fbb3c0_a3 {
    unsigned char _pad_0[0x7C];
    unsigned short particleCount;  // 7C  src: GUESS (medium)
    unsigned char _pad_7E[0x12];
    void* verts;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140fbb3c0_a3) == 0x98, "Struct_140fbb3c0_a3 layout");
}
extern "C" __declspec(dllimport) int rand(void);
extern "C" float* NiTransform_times(float* A, float* out, float* B);
extern "C" __int64 NiTransform_Invert_f5510(float* src, __m128* dst);
// 1407f5510
namespace {
struct NiTransform {
    float rot[9];
    float trans[3];
    float scale;
};

__forceinline float RandUnit() {
    return (float)rand() * 0.000061037019f - 1.0f;
}
}

// sub_140fbaf90  name: NiPSysTurbulenceFieldModifier::CreateClone  // src: FO4_PDB (NiPSysTurbulenceFieldModifier::CreateClone, vttail_end sim 0.76)
// sub_140fbaf90: TLS-tagged alloc+init of NiPSysTurbulenceFieldModifier (0x60 bytes), update coefficient from a1+0x50, return object.
NiPSysTurbulenceFieldModifier* NiPSysTurbulenceFieldModifier::CreateField(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbaf90);
    TagScope tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    float* field = (float*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (field) {
        NiPSysFieldModifier_ctor_c12a0(field);  // src: GUESS (low)
        *(void**)field = NiPSysTurbulenceFieldModifier_vftable;
        field[0x14] = 0.0f;  // 0x50 = frequency
        unsigned lowestFloatBits = 0xff7fffffu;  // src: GUESS (high) (-FLT_MAX bit pattern)
        field[0x16] = *(float*)&lowestFloatBits;
        field[0x15] = 10000.0f;  // 0x54 = frequencyUpdateTime, sentinel when frequency is ~0
    } else {
        field = nullptr;
    }
    this->NiPSysFieldModifier::CopyFields((char*)field, kCloning);  // src: GUESS (low)
    float frequency = this->frequency;
    field[0x14] = frequency;
    if (frequency >= 0.000099999997f)
        field[0x15] = 1.0f / frequency;
    else
        field[0x15] = 10000.0f;
    return (NiPSysTurbulenceFieldModifier*)(field);  // src: GUESS (low)
}

// sub_140fbb110  name: NiPSysTurbulenceFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysTurbulenceFieldModifier::LoadBinary, vttail_end sim 0.70)
// Calls sub_140fc0e10, invokes fn ptr at *(a2+0x298)+0x10, accumulates into +8, sets a1+0x54 = 1/a1+0x50 (or 10000).
void NiPSysTurbulenceFieldModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fbb110);
    this->NiPSysFieldModifier::LoadBinary(stream);
    // Binary stream vtable is called directly; its type is not in the shown headers.
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (low)
    int result = ((int (*)(char*, char*, int, int*, int))binStream->_readFn)((char*)binStream, (char*)&this->frequency, 4, &size, 1);  // src: GUESS (low)
    binStream->_absoluteCurrentPos += result;
    float freq = this->frequency;  // src: GUESS (high)
    float updateTime;  // src: GUESS (medium)
    if (freq >= 0.0001f)
        updateTime = 1.0f / freq;
    else
        updateTime = 10000.0f;
    this->frequencyUpdateTime = updateTime;
    return;
}

// sub_140fbb1c0  name: NiPSysTurbulenceFieldModifier::SaveBinary  // src: FO4_PDB (order: between 140fbb110 and 140fbb220; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 62, here 79)
int NiPSysTurbulenceFieldModifier::LoadBinary_140fbb1c0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fbb1c0);
    this->NiPSysFieldModifier::SaveBinary(stream);
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium) (raw oStr stream object)
    int bytesRequested = 4;  // src: GUESS (low) (size passed to the read call)
    int bytesRead = ((int (*)(void*, void*, int, int*, int))binStream->_writeFn)(binStream, &this->frequency, 4, &bytesRequested, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_140fbb220  name: NiPSysTurbulenceFieldModifier::IsEqual  // src: FO4_PDB (NiPSysTurbulenceFieldModifier::IsEqual, vttail_end sim 0.71)
// sub_140fbb220: returns true if sub_140fc1080((NiPSysFieldModifier*)()) succeeds and the floats at +0x50 of both args are equal.
bool NiPSysTurbulenceFieldModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fbb220);
    NiPSysTurbulenceFieldModifier* other = (NiPSysTurbulenceFieldModifier*)pkObject;
    // frequency (+0x50) is compared across both modifiers
    return this->NiPSysFieldModifier::IsEqual(other) && this->frequency == other->frequency;
}

// sub_140fbb330  name: NiPSysTurbulenceFieldModifier::NiPSysTurbulenceFieldModifier  // src: FO4_PDB (NiPSysTurbulenceFieldModifier::NiPSysTurbulenceFieldModifier, obj order: same position between paired neighbours, sim 0.84)
// sub_140fbb330: NiPSysTurbulenceFieldModifier init; forwards to base init, sets vtable, derives inverse of a8 into +0x54.
NiPSysTurbulenceFieldModifier* NiPSysTurbulenceFieldModifier::Construct_140fbb330(const char* name /* src: GUESS (low) */, void* param3 /* src: GUESS (low) */, float param4 /* src: GUESS (low) */, float param5 /* src: GUESS (low) */, char param6 /* src: GUESS (low) */, float param7 /* src: GUESS (low) */, float frequency /* src: GUESS (high) */) {
    SKD_FN(140fbb330);
    NiPSysFieldModifier_ctor_c1110(this, name, param3, param4, param5, param6, param7);
    (*(void**)this) = NiPSysTurbulenceFieldModifier_vftable;
    // 0x58 has no named member in the header; kept as raw store
    ((Struct_140fbb330_this*)this)->lastUpdateTime = 0xFF7FFFFFu;
    this->frequency = frequency;
    if (frequency >= 0.000099999997f)
        this->frequencyUpdateTime = 1.0f / frequency;
    else
        // raw bit pattern for 10000.0f, stored as an integer to keep the exact encoding
        *(unsigned int*)&this->frequencyUpdateTime = 0x461C4000u;
    return this;
}

// sub_140fbb920  name: NiPSysTurbulenceFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysTurbulenceFieldModifier::ProcessClone, vttail_end sim 0.74)
// Hash-table lookup for self in table; stores the lookup result into the found object's +0x30 slot.
unsigned long long NiPSysTurbulenceFieldModifier::ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbb920);
    Struct_140fbb920_found* found = 0;  // src: GUESS (medium) lookup result for this
    unsigned long long valueOut;  // src: GUESS (low) value written to slot +0x30
    unsigned int hash;  // src: GUESS (medium) CRC of key
    this->NiPSysModifier::ProcessClone((long long)kCloning);
    found = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    char* buckets = (char*)kCloning->cloneMap.entries;  // src: GUESS (medium) bucket array
    if (buckets) {
        Struct_140fbb920_node* node = (Struct_140fbb920_node*)(buckets + 0x18ULL * (hash & (unsigned int)(kCloning->cloneMap.capacity - 1)));  // src: GUESS (medium) bucket node
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140fbb920_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)kCloning->cloneMap.sentinel)
                    goto LABEL_7;
            }
            found = (Struct_140fbb920_found*)node->valueOut;
        }
    }
LABEL_7:
    unsigned long long unk30Key = (unsigned long long)this->fieldObj;  // src: GUESS (medium) pointer stored at +0x30
    if (unk30Key) {
        BSCRC32_CRC_8Bytes(&hash, unk30Key);
        char* buckets2 = (char*)kCloning->cloneMap.entries;  // src: GUESS (medium) bucket array for unk30 key
        Struct_140fbb920_node* node2;  // src: GUESS (medium) bucket node for unk30 key
        if (buckets2 && (node2 = (Struct_140fbb920_node*)(buckets2 + 0x18ULL * (hash & (unsigned int)(kCloning->cloneMap.capacity - 1))), node2->next)) {
            while (node2->key != unk30Key) {
                node2 = (Struct_140fbb920_node*)node2->next;
                if ((unsigned long long*)node2 == (unsigned long long*)kCloning->cloneMap.sentinel)
                    goto LABEL_12;
            }
            valueOut = node2->valueOut;
        } else {
        LABEL_12:
            valueOut = (unsigned long long)this->fieldObj;
        }
        found->valueOut = valueOut;
    }
    return valueOut;  // src: GUESS (low)
}

// sub_140fbba00  name: NiPSysTurbulenceFieldModifier::NiPSysTurbulenceFieldModifier  // src: GUESS (confidence: high) (constructor calling base ctor, setting vptr, initializing frequency fields and returning this)
// sub_140fbba00: NiPSysTurbulenceFieldModifier ctor (base ctor, vptr, three field inits), returns this
NiPSysTurbulenceFieldModifier* NiPSysTurbulenceFieldModifier::Construct_140fbba00() {
    SKD_FN(140fbba00);
    this->Construct_140fc12a0();
    // frequency and frequencyUpdateTime are written as raw bit patterns (0.0f and 10000.0f)
    *(uint32_t*)&this->frequency = 0;
    (*(void**)this) = NiPSysTurbulenceFieldModifier_vftable;
    ((Struct_140fbb330_this*)this)->lastUpdateTime = 0xFF7FFFFF;
    this->frequencyUpdateTime = 10000.0f;
    return this;
}

// sub_140fbbeb0  name: NiPSysTurbulenceFieldModifier::~NiPSysTurbulenceFieldModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysTurbulenceFieldModifier, by order between named slots)
NiPSysTurbulenceFieldModifier* NiPSysTurbulenceFieldModifier::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fbbeb0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fbb270  name: NiPSysTurbulenceFieldModifier::CreateObject  // src: FO4_PDB (NiPSysTurbulenceFieldModifier::CreateObject, obj order: same position between paired neighbours, sim 0.70)
// sub_140fbb270: cloned from sub_140fbbdf0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fbb270: TLS-tagged allocation of a 0x60-byte NiPSysTurbulenceFieldModifier with default field init.
// static
NiPSysTurbulenceFieldModifier* NiPSysTurbulenceFieldModifier::CreateObject() {
    SKD_FN(140fbb270);
    TagScope_140fbb270 tag;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysTurbulenceFieldModifier* obj = (NiPSysTurbulenceFieldModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fc12a0();  // src: GUESS (low)
        (*(void**)obj) = NiPSysTurbulenceFieldModifier_vftable;
        // default field init; stored as raw bits (0, -FLT_MAX, 10000.0f)
        *(unsigned int*)&obj->frequency = 0;
        ((Struct_140fbb270_obj*)obj)->lastUpdateTime = 0xFF7FFFFF;
        obj->frequencyUpdateTime = 10000.0f;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}

// sub_140fbb3c0  name: NiPSysTurbulenceFieldModifier::Update  // src: FO4_PDB (NiPSysTurbulenceFieldModifier::Update, obj order: same position between paired neighbours, sim 0.68)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fbb3c0: NiPSysTurbulenceFieldModifier::Update
bool NiPSysTurbulenceFieldModifier::Update_140fbb3c0(float currentTime /* src: GUESS (medium) */, void* a3__p, const float* positions /* src: GUESS (medium) */) {
    SKD_FN(140fbb3c0);
    Struct_140fbb3c0_a3* particleData = (Struct_140fbb3c0_a3*)a3__p;
    float lastTime = ((Struct_140fbb3c0_self*)this)->lastUpdateTime;
    if (currentTime < lastTime || currentTime >= lastTime + this->frequencyUpdateTime) {
        ((Struct_140fbb3c0_self*)this)->lastUpdateTime = currentTime;
        if (this->magnitude != 0.0f && particleData->particleCount != 0) {
            Struct_140fbb3c0_fieldObj* fieldObj = (Struct_140fbb3c0_fieldObj*)this->fieldObj;
            if (fieldObj) {
                NiTransform firstTransform;
                NiTransform secondTransform;
                NiTransform inv;

                if (this->attenuation == 0.0f) {
                    if (this->useMaxDistance != 0) {
                        secondTransform = *(NiTransform*)fieldObj->worldTransform;
                        inv.trans[0] = 0.0f;
                        inv.trans[1] = 0.0f;
                        inv.trans[2] = 0.0f;
                        Struct_140fbb3c0_fieldObj* modObj = (Struct_140fbb3c0_fieldObj*)this->target;
                        firstTransform = *(NiTransform*)modObj->worldTransform;
                        NiTransform_Invert_f5510((float*)&firstTransform, (__m128*)&inv);
                        NiTransform_times((float*)&inv, (float*)&firstTransform, (float*)&secondTransform);

                        uint16_t i = 0;
                        if (particleData->particleCount != 0) {
                            float pz = firstTransform.trans[2];
                            float py = firstTransform.trans[1];
                            float px = firstTransform.trans[0];
                            do {
                                char* verts = (char*)particleData->verts;
                                const float* pos = positions + 3 * (size_t)i;
                                float dx = pos[0] - px;
                                float dy = pos[1] - py;
                                float dz = pos[2] - pz;
                                if ((dy * dy + dx * dx + dz * dz) <= this->maxDistanceSqr) {
                                    float rx = RandUnit();
                                    float ry = RandUnit();
                                    float rz = RandUnit();
                                    float mag = this->magnitude;
                                    float* v = (float*)(verts + ((size_t)i << 5));
                                    v[0] += mag * rx;
                                    v[1] += mag * ry;
                                    v[2] += mag * rz;
                                }
                                ++i;
                            } while (i < particleData->particleCount);
                        }
                    } else {
                        uint16_t i = 0;
                        if (particleData->particleCount != 0) {
                            char* verts = (char*)particleData->verts;
                            do {
                                float rx = RandUnit();
                                float ry = RandUnit();
                                float rz = RandUnit();
                                float mag = this->magnitude;
                                float* v = (float*)(verts + ((size_t)(i++) << 5));
                                v[0] += mag * rx;
                                v[1] += mag * ry;
                                v[2] += mag * rz;
                            } while (i < particleData->particleCount);
                        }
                    }
                } else {
                    firstTransform = *(NiTransform*)fieldObj->worldTransform;
                    inv.trans[0] = 0.0f;
                    inv.trans[1] = 0.0f;
                    inv.trans[2] = 0.0f;
                    Struct_140fbb3c0_fieldObj* modObj = (Struct_140fbb3c0_fieldObj*)this->target;
                    secondTransform = *(NiTransform*)modObj->worldTransform;
                    NiTransform_Invert_f5510((float*)&secondTransform, (__m128*)&inv);
                    NiTransform_times((float*)&inv, (float*)&secondTransform, (float*)&firstTransform);

                    uint16_t i = 0;
                    if (particleData->particleCount != 0) {
                        float pz = secondTransform.trans[2];
                        float py = secondTransform.trans[1];
                        float px = secondTransform.trans[0];
                        do {
                            float* v = (float*)((char*)particleData->verts + ((size_t)i << 5));
                            const float* pos = positions + 3 * (size_t)i;
                            float dx = pos[0] - px;
                            float dy = pos[1] - py;
                            float dz = pos[2] - pz;
                            float distSq = dy * dy + dx * dx + dz * dz;
                            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                            if (this->useMaxDistance == 0 || dist <= this->maxDistance) {
                                float rx = RandUnit();
                                float ry = RandUnit();
                                float rz = RandUnit();
                                float scale = this->magnitude / (dist * this->attenuation + 1.0f);
                                v[0] += rx * scale;
                                v[1] += scale * ry;
                                v[2] += scale * rz;
                            }
                            ++i;
                        } while (i < particleData->particleCount);
                    }
                }
            }
        }
    }
    return true;
}
