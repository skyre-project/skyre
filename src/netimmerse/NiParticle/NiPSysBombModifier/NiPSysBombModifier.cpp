// NiPSysBombModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysBombModifier.h
#include "types/NiCloningProcess.h"
#include "types/NiParticleSystem.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <stddef.h>
#include "types/NiPSysBombModifier.h"
#include "types/NiStream.h"
#include "types/NiNode.h"
#include <stdint.h>
#include "types/NiObject.h"
#include "types/NiPSysData.h"
#include <math.h>
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_NiPSysData_particleInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPSysData_particleInfo_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140fa71b0_fieldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa71b0_fieldObj {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa71b0_fieldObj) == 0x80, "Struct_140fa71b0_fieldObj layout");
}

namespace {
// Struct_140fa77f0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa77f0_found {
    unsigned char _pad_0[0x30];
    unsigned long long bombObj;  // 30  src: GUESS (low) (field of NiPSysBombModifier)
};
static_assert(sizeof(Struct_140fa77f0_found) == 0x38, "Struct_140fa77f0_found layout");
}

namespace {
// Struct_140fa77f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa77f0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa77f0_entry) == 0x18, "Struct_140fa77f0_entry layout");
}

namespace {
// Struct_140fa77f0_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa77f0_map {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* mapSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa77f0_map) == 0x30, "Struct_140fa77f0_map layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a61d98[];
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self);  // 140fa12b0
namespace {

// sets the allocation tag for the duration of the clone and restores it on exit
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiPSysBombModifier_140fa6b80 {
    void* vftable;
    char pad08[0x28];
    void* pkBombObj;
    float f38;
    float f3c;
    float f40;
    unsigned int u44;
    unsigned int u48;
    unsigned int u4c;
    unsigned int u50;
    unsigned int pad54;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysBombModifier_140fa6b80() {
        NiPSysModifier_ctor_a12b0(&vftable);
        vftable = vtbl_141a61d98;
        pkBombObj = nullptr;
        f38 = g_BSCubeMapCamera_SetFace_float;
        f3c = g_BSCubeMapCamera_SetFace_float_2;
        f40 = g_BSCubeMapCamera_SetFace_float_3;
        *(unsigned long long*)&u44 = 0;
        *(unsigned long long*)&u4c = 0;
    }
};

}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
typedef int (*StreamFn)(char*, void*, unsigned int, int*, int);
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a61d98[];
namespace {
struct TmpRef {
    char* p;
    __forceinline TmpRef(char* a) : p(a) {}
    ~TmpRef() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
namespace {
struct NiTransform {
    float m[3][3];
    float t[3];
    float s;
};

__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct NiCloningProcess;
struct NiPSysModifier;
namespace {
// Struct_140fa6cb0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa6cb0_src {
    unsigned char _pad_0[0x38];
    unsigned int bombAxis;  // 38  src: GUESS (low) (field of NiPSysBombModifier)
};
static_assert(sizeof(Struct_140fa6cb0_src) == 0x3C, "Struct_140fa6cb0_src layout");
}
namespace {
// Struct_140fa6cb0_pkDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa6cb0_pkDest {
    unsigned char _pad_0[0x38];
    unsigned int bombAxis;  // 38  src: GUESS (low) (field of NiPSysBombModifier)
};
static_assert(sizeof(Struct_140fa6cb0_pkDest) == 0x3C, "Struct_140fa6cb0_pkDest layout");
}
extern "C" void NiPSysModifier_CopyMembers(NiPSysModifier* src, NiPSysModifier* dst, NiCloningProcess*);
struct MemoryManager;
namespace {
// Struct_140fa7020_p_2: the part of an object this function uses; src: SHAPE (a view, used as NiPSysBombModifier by the code it comes from or goes to, field names from there)
struct Struct_140fa7020_p_2 {
    unsigned char _pad_0[0x44];
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    unsigned char decayType[0x4];           // 4C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fa7020_p_2) == 0x50, "Struct_140fa7020_p_2 layout");
}
extern "C" unsigned int DAT_14369a278;
// 140fa12b0
namespace {
struct TagGuard {
    unsigned* slot;
    unsigned old;
    TagGuard(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagGuard() { *slot = old; }
};
}
namespace {
// Struct_140fa7930_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa7930_p {
    unsigned char _pad_0[0x44];
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fa7930_p) == 0x50, "Struct_140fa7930_p layout");
}

// sub_140fa6b80  name: NiPSysBombModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a61d98 (RTTI NiPSysBombModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysBombModifier::CreateClone
NiObject* NiPSysBombModifier::CreateClone(void* cloning__p /* src: GUESS (low) */) {
    SKD_FN(140fa6b80);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x42);
    NiPSysBombModifier_140fa6b80* clone = new NiPSysBombModifier_140fa6b80();  // src: GUESS (high)
    this->CopyMembers((NiPSysModifier*)clone, cloning);  // src: GUESS (low)
    clone->f38 = this->bombAxis.x;
    clone->f3c = this->bombAxis.y;
    clone->f40 = this->bombAxis.z;
    clone->u44 = *(unsigned int*)&this->decay;
    clone->u48 = *(unsigned int*)&this->deltaV;
    clone->u4c = this->decayType;
    clone->u50 = this->symmType;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140fa6d00  name: NiPSysBombModifier::LoadBinary  // src: FO4_PDB (NiPSysBombModifier::LoadBinary, grow rv6 G3)
// sub_140fa6d00: init helpers, then four stream reads/accumulates into a1+0x44..0x50; returns last read value.
void NiPSysBombModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa6d00);
    this->NiPSysModifier::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
    ReadNiPoint3((char*)&this->bombAxis, stream);  // ReadNiPoint3 into unk38
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    // read via the stream's vtable (slot 0x10); the counter at +8 accumulates bytes read
    int result = ((StreamFn)binStream->_readFn)((char*)binStream, &this->decay, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += result;
    binStream = stream->iStr;
    result = ((StreamFn)binStream->_readFn)((char*)binStream, &this->deltaV, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += result;
    binStream = stream->iStr;
    result = ((StreamFn)binStream->_readFn)((char*)binStream, &value, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += result;
    this->decayType = value;
    binStream = stream->iStr;
    result = ((StreamFn)binStream->_readFn)((char*)binStream, &value, 4, &size, 1);
    *(int*)&binStream->_absoluteCurrentPos += result;
    this->symmType = value;
    return;  // src: GUESS (low)
}

// sub_140fa6e10  name: NiPSysBombModifier::LinkObject  // src: FO4_PDB (NiPSysBombModifier::LinkObject, vttail_end sim 1.00)
// Calls sub_140fa1010((NiPSysModifier*)a1, a2), then stores sub_140ee5390(a2) at a1+0x30 and returns it.
void NiPSysBombModifier::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa6e10);
    this->NiPSysModifier::LinkObject(stream);
    NiNode* node = (NiNode*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)  // stored in the +0x30 NiNode slot
    this->bombObj = node;
    return (void)((NiNode*)node);
}

// sub_140fa6e60  name: NiPSysBombModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysBombModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void NiPSysBombModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fa6e60);
    this->NiPSysModifier::SaveBinary(kStream);
    kStream->SaveLinkID(this->bombObj);
    NiPoint3_SaveBinary((char*)&this->bombAxis, kStream);
    NiBinaryStream* ioStream = kStream->oStr;  // src: GUESS (medium)
    int size = 4;  // in/out byte count for the write call (src: GUESS (low))
    int written = (((int (*)(char*, char*, int, int*, int))ioStream->_writeFn))((char*)ioStream, (char*)&this->decay, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&ioStream->_absoluteCurrentPos += written;
    NiBinaryStream* ioStream2 = kStream->oStr;  // src: GUESS (medium)
    int written2 = (((int (*)(char*, char*, int, int*, int))ioStream2->_writeFn))((char*)ioStream2, (char*)&this->deltaV, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&ioStream2->_absoluteCurrentPos += written2;
    NiBinaryStream* ioStream3 = kStream->oStr;  // src: GUESS (medium)
    int written3 = (((int (*)(char*, char*, int, int*, int))ioStream3->_writeFn))((char*)ioStream3, (char*)&this->decayType, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&ioStream3->_absoluteCurrentPos += written3;
    NiBinaryStream* ioStream4 = kStream->oStr;  // src: GUESS (medium)
    int lastWritten = (((int (*)(char*, char*, int, int*, int))ioStream4->_writeFn))((char*)ioStream4, (char*)&this->symmType, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&ioStream4->_absoluteCurrentPos += lastWritten;
    return;  // src: GUESS (low)
}

// sub_140fa6f70  name: NiPSysBombModifier::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// sub_140fa6f70: bool compare of two records (base check, +0x30 object vfunc 0xE0, float/int field equality)
bool NiPSysBombModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fa6f70);
    NiPSysBombModifier* other = (NiPSysBombModifier*)pkObject;
    if (!this->NiPSysModifier::IsEqual(other))
        return false;
    NiNode* selfNode = this->bombObj;  // src: GUESS (medium)
    NiNode* otherNode = other->bombObj;  // src: GUESS (medium)
    if (selfNode) {
        if (!otherNode)
            return false;
        if (!selfNode->IsEqual(otherNode))
            return false;
    } else if (otherNode) {
        return false;
    }
    return other->bombAxis.x == this->bombAxis.x && other->bombAxis.y == this->bombAxis.y && other->bombAxis.z == this->bombAxis.z && other->decay == this->decay && other->deltaV == this->deltaV && this->decayType == other->decayType && this->symmType == other->symmType;
}

// sub_140fa7100  name: NiPSysBombModifier::NiPSysBombModifier  // src: GUESS (confidence: medium) (ctor stores vtable and fields, base init via BSFixedString)
NiPSysBombModifier* NiPSysBombModifier::Construct_140fa7100(const char* name /* src: GUESS (medium) */, long long nodeRef /* src: GUESS (low) */, unsigned int* triple /* src: GUESS (medium) */, int bits44 /* src: GUESS (low) */, int bits48 /* src: GUESS (low) */, int unk4C /* src: GUESS (low) */, int unk50 /* src: GUESS (low) */) {
    SKD_FN(140fa7100);
    {
        TmpRef g((char*)this);
        // BSFixedString built from the name; the base ctor takes it by pointer.
        char** fixedName = BSFixedString_ctor_b0f90((char**)&g, name);  // src: GUESS (medium)
        this->Construct_140fa12f0(fixedName, 0xFA0);
    }
    (*(void**)this) = NiPSysBombModifier_vftable;
    *(long long*)&this->bombObj = nodeRef;
    *(unsigned int*)&this->bombAxis.x = triple[0];
    *(unsigned int*)&this->bombAxis.y = triple[1];
    *(unsigned int*)&this->bombAxis.z = triple[2];
    this->decay = *(float*)&bits44;
    this->deltaV = *(float*)&bits48;
    this->decayType = unk4C;
    this->symmType = unk50;
    return this;
}

// sub_140fa71b0  name: NiPSysBombModifier::Update  // src: LE_MAP (?Update@NiPSysBombModifier@@UAE_NMPAVNiPSysData@@PAVNiPoint3@@1PAVNiColorA@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa71b0: NiPSysBombModifier-family field modifier Update (layout path); gravity/field-style impulse
char NiPSysBombModifier::Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */) {
    SKD_FN(140fa71b0);
    float pos_x = *(float*)NiPoint3_ZERO;
    float pos_y = *(float*)g_HighProcessData_ctor_float;
    float pos_z = *(float*)g_HighProcessData_ctor_float_2;
    float dir_x = this->bombAxis.x;
    float dir_y = this->bombAxis.y;
    float dir_z = this->bombAxis.z;

    if (particleData->active != 0) {
        Struct_140fa71b0_fieldObj* fieldObj = (Struct_140fa71b0_fieldObj*)this->bombObj;
        if (fieldObj) {
            NiTransform fieldTr = *(NiTransform*)fieldObj->worldTransform;
            NiParticleSystem* sysObj = this->target;
            NiTransform* sysTr = (NiTransform*)&sysObj->world;

            NiTransform invSys;
            float invScale = 1.0f / sysTr->s;
            invSys.m[0][0] = sysTr->m[0][0];
            invSys.m[0][1] = sysTr->m[1][0];
            invSys.m[0][2] = sysTr->m[2][0];
            invSys.m[1][0] = sysTr->m[0][1];
            invSys.m[1][1] = sysTr->m[1][1];
            invSys.m[1][2] = sysTr->m[2][1];
            invSys.m[2][0] = sysTr->m[0][2];
            invSys.m[2][1] = sysTr->m[1][2];
            invSys.m[2][2] = sysTr->m[2][2];

            float nt_x = -sysTr->t[0];
            float nt_y = -sysTr->t[1];
            float nt_z = -sysTr->t[2];

            invSys.s = invScale;
            invSys.t[0] = ((invSys.m[0][0] * nt_x) + (invSys.m[0][1] * nt_y) + (invSys.m[0][2] * nt_z)) * invScale;
            invSys.t[1] = ((invSys.m[1][0] * nt_x) + (invSys.m[1][1] * nt_y) + (invSys.m[1][2] * nt_z)) * invScale;
            invSys.t[2] = ((invSys.m[2][0] * nt_x) + (invSys.m[2][1] * nt_y) + (invSys.m[2][2] * nt_z)) * invScale;

            NiTransform relTr;
            *(__m128*)&relTr.m[0][0] = *(__m128*)&invSys.m[0][0];
            *(__m128*)&relTr.m[1][1] = *(__m128*)&invSys.m[1][1];
            relTr.m[2][2] = invSys.m[2][2];

            NiTransform_times((float*)&invSys, (float*)&relTr, (float*)&fieldTr);

            float ly = this->bombAxis.y;
            float lx = this->bombAxis.x;
            float lz = this->bombAxis.z;

            pos_x = relTr.t[0];
            pos_y = relTr.t[1];
            pos_z = relTr.t[2];

            float rx = (relTr.m[0][0] * lx) + (relTr.m[0][1] * ly) + (relTr.m[0][2] * lz);
            float ry = (relTr.m[1][0] * lx) + (relTr.m[1][1] * ly) + (relTr.m[1][2] * lz);
            float rz = (relTr.m[2][0] * lx) + (relTr.m[2][1] * ly) + (relTr.m[2][2] * lz);

            float len = fast_sqrt((ry * ry) + (rx * rx) + (rz * rz));
            if (len > 0.000001f) {
                float invLen = 1.0f / len;
                dir_x = rx * invLen;
                dir_y = ry * invLen;
                dir_z = rz * invLen;
            } else {
                dir_x = 0.0f;
                dir_y = 0.0f;
                dir_z = 0.0f;
            }
        }
    }

    for (uint16_t i = 0; i < particleData->active; ++i) {
        float* part = (float*)&((Struct_NiPSysData_particleInfo_el*)particleData->particleInfo)[(size_t)i];
        float lastUpdate = part[5];
        if (time > lastUpdate) {
            int decayType = this->decayType;
            float dt = time - lastUpdate;
            float* ppos = &positions[(size_t)i * 3];
            float dx = ppos[0] - pos_x;
            float dz = ppos[2] - pos_z;
            float dy = ppos[1] - pos_y;

            float f_y = 0.0f;
            float f_z = 0.0f;
            float dist = fast_sqrt((dy * dy) + (dx * dx) + (dz * dz));

            if (decayType == 0 || !(dist > this->decay)) { /* comiss; ja skip */
                int symType = this->symmType;
                float f_x = 0.0f;
                if (symType == 0) {
                    float invDist = 1.0f / dist;
                    f_x = dx * invDist;
                    f_y = invDist * dy;
                    f_z = invDist * dz;
                } else if (symType == 1) {
                    float negDot = -((dx * dir_x) + (dir_y * dy) + (dir_z * dz));
                    f_x = (negDot * dir_x) + dx;
                    f_y = (negDot * dir_y) + dy;
                    f_z = (negDot * dir_z) + dz;
                    dist = fast_sqrt((f_y * f_y) + (f_x * f_x) + (f_z * f_z));
                    if (dist == dist && dist != 0.0f) { /* ucomiss; jz skip (equal or unordered) */
                        float invDist = 1.0f / dist;
                        f_y = f_y * invDist;
                        f_z = invDist * f_z;
                        f_x = f_x * invDist;
                    }
                } else if (symType == 2) {
                    f_y = dir_y;
                    f_z = dir_z;
                    f_x = dir_x;
                    dist = (dx * dir_x) + (dir_y * dy) + (dir_z * dz);
                    if (!(dist >= 0.0f)) { /* comiss; jnc keep */
                        dist = -dist;
                        f_y = -dir_y;
                        f_z = -dir_z;
                        f_x = -dir_x;
                    }
                }

                float scale = 1.0f;
                if (decayType == 1) {
                    float maxDist = this->decay;
                    scale = (maxDist - dist) / maxDist;
                } else if (decayType == 2) {
                    scale = expf((-1.0f / this->decay) * dist);
                }

                float impulse = (scale * this->deltaV) * dt;
                float new_vx = (impulse * f_x) + part[0];
                float new_vy = (f_y * impulse) + part[1];
                float new_vz = (f_z * impulse) + part[2];
                part[1] = new_vy;
                part[0] = new_vx;
                part[2] = new_vz;
            }
        }
    }
    return 1;
}

// sub_140fa77f0  name: NiPSysBombModifier::ProcessClone  // src: LE_MAP (?ProcessClone@NiPSysBombModifier@@UAEXAAVNiCloningProcess@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
void NiPSysBombModifier::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa77f0);
    Struct_140fa77f0_map* map = (Struct_140fa77f0_map*)kCloning;
    unsigned bucketHash;  // src: GUESS (low)
    Struct_140fa77f0_found* found = 0;  // src: GUESS (low)
    unsigned long long key, result;  // src: GUESS (low)
    Struct_140fa77f0_entry* entry;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)

    this->NiPSysModifier::ProcessClone((long long)map);
    BSCRC32_CRC_8Bytes(&bucketHash, (unsigned long long)this);

    // map lookup: buckets at +0x28, bucket count at +0xC, chain sentinel at +0x18, 0x18-byte nodes
    buckets = (char*)map->buckets;
    if (buckets) {
        entry = &((Struct_140fa77f0_entry*)buckets)[(bucketHash & (map->mapCapacity - 1))];
        if (entry->next) {
            while (entry->key != (unsigned long long)this) {
                entry = (Struct_140fa77f0_entry*)entry->next;
                if ((char*)entry == (char*)map->mapSentinel) goto L7;
            }
            found = (Struct_140fa77f0_found*)entry->clone;
        }
    }
L7:
    key = (unsigned long long)this->bombObj;
    BSCRC32_CRC_8Bytes(&bucketHash, key);
    buckets = (char*)map->buckets;
    if (buckets && (entry = &((Struct_140fa77f0_entry*)buckets)[(bucketHash & (map->mapCapacity - 1))], entry->next)) {
        while (entry->key != key) {
            entry = (Struct_140fa77f0_entry*)entry->next;
            if ((char*)entry == (char*)map->mapSentinel) goto L11;
        }
        result = entry->clone;
    } else {
    L11:
        result = (unsigned long long)this->bombObj;
    }
    found->bombObj = result;
    return;
}

// sub_140fa78d0  name: NiPSysBombModifier::NiPSysBombModifier  // src: GUESS (confidence: high) (calls base ctor sub_140fa12b0, sets vtable, initializes fields, returns this)
// sub_140fa78d0: NiPSysBombModifier-style ctor. Calls base ctor, sets vtable, initializes fields, returns this.
NiPSysBombModifier* NiPSysBombModifier::Construct_140fa78d0() {
    SKD_FN(140fa78d0);
    this->Construct_140fa12b0();
    (*(void**)this) = NiPSysBombModifier_vftable;
    this->bombObj = 0;
    this->bombAxis.x = g_BSCubeMapCamera_SetFace_float;
    this->bombAxis.y = g_BSCubeMapCamera_SetFace_float_2;
    this->bombAxis.z = g_BSCubeMapCamera_SetFace_float_3;
    // 8-byte zero stores cover the unk44/unk48 and unk4C/unk50 pairs
    *(unsigned long long*)&this->decay = 0;
    *(unsigned long long*)&this->decayType = 0;
    return this;
}

// sub_140fa7c30  name: NiPSysBombModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysBombModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysBombModifier::~NiPSysBombModifier (src: FNV_XBOX_PDB))
// sub_140fa7c30: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
NiPSysBombModifier* NiPSysBombModifier::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fa7c30);
    this->Destruct();
    // bit 0 requests the sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140fa6cb0  name: NiPSysBombModifier::CopyMembers  // src: FO4_PDB (NiPSysBombModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
// Calls sub_140fa0f00(src, dst), then copies dwords 0x38..0x50 from src to dst and returns the last one copied.
unsigned int NiPSysBombModifier::CopyMembers_140fa6cb0(NiPSysModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa6cb0);
    Struct_140fa6cb0_src* src = (Struct_140fa6cb0_src*)this;
    NiPSysModifier_CopyMembers((NiPSysModifier*)src, pkDest, kCloning);
    // Field block unk38..unk50 is copied as raw dwords, not by member type.
    unsigned int* dstBlock = &((Struct_140fa6cb0_pkDest*)pkDest)->bombAxis;  // src: GUESS (medium)
    unsigned int* srcBlock = &src->bombAxis;  // src: GUESS (medium)
    dstBlock[0] = srcBlock[0];
    dstBlock[1] = srcBlock[1];
    dstBlock[2] = srcBlock[2];
    dstBlock[3] = srcBlock[3];
    dstBlock[4] = srcBlock[4];
    dstBlock[5] = srcBlock[5];
    unsigned int last = srcBlock[6];  // src: GUESS (medium)
    dstBlock[6] = last;
    return last;
}

// sub_140fa7020  name: NiPSysBombModifier::CreateObject  // src: FO4_PDB (NiPSysBombModifier::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// sub_140fa7020: cloned from sub_140fa7930 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fa7020: allocate and construct NiPSysBombModifier (0x58 bytes) under TLS tag 0x42; returns object or null.
// static
NiPSysBombModifier* NiPSysBombModifier::CreateObject() {
    SKD_FN(140fa7020);
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    TagGuard g((unsigned*)&tls->memContext);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysBombModifier* p = (NiPSysBombModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    if (p) {
        ((NiPSysModifier * (*)(NiPSysModifier * self)) NiPSysModifier_ctor_a12b0)((NiPSysModifier*)p);
        *(void**)p = NiPSysBombModifier_vftable;
        ((void**)p)[6] = 0;
        p->bombAxis.x = g_BSCubeMapCamera_SetFace_float;
        p->bombAxis.y = g_BSCubeMapCamera_SetFace_float_2;
        p->bombAxis.z = g_BSCubeMapCamera_SetFace_float_3;
        *(unsigned long long*)((Struct_140fa7020_p_2*)p)->unk44 = 0;
        *(unsigned long long*)((Struct_140fa7020_p_2*)p)->decayType = 0;
        return (NiPSysBombModifier*)p;
    }
    return nullptr;
}

// sub_140fa7930  name: NiPSysBombModifier::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, runs base ctor, sets vtable and defaults, returns object or )
// sub_140fa7930: allocate and construct NiPSysBombModifier (0x58 bytes) under TLS tag 0x42; returns object or null.
// static
NiPSysBombModifier* NiPSysBombModifier::Create() {
    SKD_FN(140fa7930);
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    TagGuard g((unsigned*)&tls->memContext);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140fa7930_p* p = (Struct_140fa7930_p*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    if (p) {
        ((NiPSysModifier * (*)(NiPSysModifier * self)) NiPSysModifier_ctor_a12b0)((NiPSysModifier*)p);
        *(void**)p = NiPSysBombModifier_vftable;
        ((NiPSysBombModifier*)p)->bombObj = nullptr;
        ((NiPSysBombModifier*)p)->bombAxis.x = g_BSCubeMapCamera_SetFace_float;  // src: GUESS (confidence: medium) (read off the code: member NiPSysBombModifier)
        ((NiPSysBombModifier*)p)->bombAxis.y = g_BSCubeMapCamera_SetFace_float_2;
        ((NiPSysBombModifier*)p)->bombAxis.z = g_BSCubeMapCamera_SetFace_float_3;
        *(unsigned long long*)p->unk44 = 0;
        *(unsigned long long*)p->unk4C = 0;
        return (NiPSysBombModifier*)p;
    }
    return nullptr;
}
