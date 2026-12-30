// NiPSysRotationModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysRotationModifier.h
#include "types/NiParticlesData.h"
#include "types/NiCloningProcess.h"
#include "types/NiParticleSystem.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysRotationModifier.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiObject.h"
#include "types/NiPSysData.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_NiPSysData_particleInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPSysData_particleInfo_el {
    unsigned char _pad_0[0x14];
    float unk14;                        // 14
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_140fb8d60_dirBuf: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140fb8d60_dirBuf {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140fb8d60_buffers: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fb8d60_buffers {
    unsigned char _pad_0[0x50];
    void* rotationAngles;                        // 50  src: GUESS (medium)
    void* rotationAxes;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x38];
    void* rotationSpeeds;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb8d60_buffers) == 0xA0, "Struct_140fb8d60_buffers layout");
}

namespace {
// Struct_140fb8f20_targetData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb8f20_targetData_2 {
    unsigned char _pad_0[0x98];
    void* rotationSpeeds;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb8f20_targetData_2) == 0xA0, "Struct_140fb8f20_targetData_2 layout");
}

namespace {
// Struct_140fb8f20_targetData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb8f20_targetData {
    unsigned char _pad_0[0x7C];
    unsigned short unk7C;  // 7C
    unsigned char _pad_7E[0x1A];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140fb8f20_targetData) == 0xA0, "Struct_140fb8f20_targetData layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct RotMod {
    char pad[0x50];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
typedef int (*StreamFn)(void*, void*, int, int*, int);
extern "C" void NiPoint3_SaveBinary(char* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */);  // 140edc070
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a66a20[];
extern "C" float DAT_141a66b74;
extern "C" float DAT_1417ed6a0;
extern "C" __declspec(dllimport) int rand(void);
extern "C" float DAT_14331cef0[];
extern "C" float DAT_14331c6f0[];
extern "C" const float DAT_141a66b70;
extern "C" const float DAT_141a600d8;
extern "C" const float DAT_141a5f438;
extern "C" const float DAT_141a24258;
extern "C" const float DAT_141b5be28;
extern "C" const float DAT_141b5be14;
extern "C" void NiObject_PostLinkObject();  // 140edcb50
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct NiCloningProcess;
struct NiPSysModifier;
extern "C" void NiPSysModifier_CopyMembers(NiPSysModifier* src, NiPSysModifier* dst, NiCloningProcess*);
extern "C" __declspec(thread) unsigned g_tls_tag_768;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140fb8b10 {
    unsigned* slot;
    unsigned old;
    TagScope_140fb8b10(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fb8b10() { *slot = old; }
};
}
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140fb8ff0 {
    int* slot;
    int old;
    TagScope_140fb8ff0(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fb8ff0() { *slot = old; }
};
}

// sub_140fb8610  name: NiPSysRotationModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a66a20 (RTTI NiPSysRotationModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysRotationModifier::CreateClone
NiObject* NiPSysRotationModifier::CreateClone(void* cloning__p /* src: GUESS (medium) (passed through to base CopyMembers) */) {
    SKD_FN(140fb8610);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x42);  // src: GUESS (low) (allocation tag RAII guard)
    NiPSysRotationModifier* mem = (NiPSysRotationModifier*)(RotMod::operator new(0x50));  // src: GUESS (medium) (raw allocation of the clone block)
    NiPSysRotationModifier* clone = mem ? (NiPSysRotationModifier*)mem->Construct_140fb8f90() : nullptr;  // src: GUESS (medium) (constructed clone object)
    this->CopyMembers(clone, cloning);
    // Copy the rotation-specific tail that the base CopyMembers does not cover.
    clone->initialRotSpeed = this->initialRotSpeed;
    clone->initialRotSpeedVar = this->initialRotSpeedVar;
    clone->randomRotSpeedSign = this->randomRotSpeedSign;
    clone->initialRotAngle = this->initialRotAngle;
    clone->initialRotAngleVar = this->initialRotAngleVar;
    clone->randomInitialAxis = this->randomInitialAxis;
    clone->initialAxis.x = this->initialAxis.x;
    clone->initialAxis.y = this->initialAxis.y;
    clone->initialAxis.z = this->initialAxis.z;
    return clone;
}

// sub_140fb8770  name: NiPSysRotationModifier::LoadBinary  // src: FO4_PDB (NiPSysRotationModifier::LoadBinary, vttail_end sim 0.70)
// sub_140fb8770: serialize-style stream reads of 4-byte fields at a1+0x30..0x3c, two flags, then sub_140edbfb0(a1+0x40, a2).
void NiPSysRotationModifier::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fb8770);
    int readSize;  // src: GUESS (medium)
    char flag;  // src: GUESS (medium)
    int itemSize;  // src: GUESS (medium)
    this->NiPSysModifier::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    readSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += (((StreamFn)binStream->_readFn))(binStream, &this->initialRotSpeed, 4, &readSize, 1);
    if (stream->nifMaxVersion >= 0x14000002u) {
        binStream = stream->iStr;
        itemSize = 4;
        int readBytes = (((StreamFn)binStream->_readFn))(binStream, &this->initialRotSpeedVar, 4, &itemSize, 1);  // src: GUESS (low)
        itemSize = 4;
        *(int*)&binStream->_absoluteCurrentPos += readBytes;
        binStream = stream->iStr;
        readBytes = (((StreamFn)binStream->_readFn))(binStream, &this->initialRotAngle, 4, &itemSize, 1);
        itemSize = 4;
        *(int*)&binStream->_absoluteCurrentPos += readBytes;
        binStream = stream->iStr;
        readBytes = (((StreamFn)binStream->_readFn))(binStream, &this->initialRotAngleVar, 4, &itemSize, 1);
        itemSize = 1;
        *(int*)&binStream->_absoluteCurrentPos += readBytes;
        binStream = stream->iStr;
        *(int*)&binStream->_absoluteCurrentPos += (((StreamFn)binStream->_readFn))(binStream, &readSize, 1, &itemSize, 1);
        this->randomRotSpeedSign = readSize != 0;
    }
    binStream = stream->iStr;
    readSize = 1;
    *(int*)&binStream->_absoluteCurrentPos += (((StreamFn)binStream->_readFn))(binStream, &flag, 1, &readSize, 1);
    this->randomInitialAxis = flag != 0;
    ReadNiPoint3((char*)&this->initialAxis, stream);
}

// sub_140fb8900  name: NiPSysRotationModifier::SaveBinary  // src: FO4_PDB (NiPSysRotationModifier::SaveBinary, Diaphora partial match (Local affinity, ratio 0.701), agrees with candidate rank 1)
// sub_140fb8900: serialize 4 ints and 2 bytes via stream vtable (a2+0x2a0), then tail-call sub_140edc070(a1+0x40, a2)
void NiPSysRotationModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb8900);
    this->NiPSysModifier::SaveBinary(kStream);
    // each write goes through the stream's binary-stream vtable (+0x18) and bumps its byte count (+8)
    NiBinaryStream* outA = kStream->oStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium) element size in bytes
    int wroteA = (((int (*)(void*, void*, int, int*, int))outA->_writeFn))(outA, &this->initialRotSpeed, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outA->_absoluteCurrentPos += wroteA;
    NiBinaryStream* outB = kStream->oStr;  // src: GUESS (medium)
    int wroteB = (((int (*)(void*, void*, int, int*, int))outB->_writeFn))(outB, &this->initialRotSpeedVar, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outB->_absoluteCurrentPos += wroteB;
    NiBinaryStream* outC = kStream->oStr;  // src: GUESS (medium)
    int wroteC = (((int (*)(void*, void*, int, int*, int))outC->_writeFn))(outC, &this->initialRotAngle, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outC->_absoluteCurrentPos += wroteC;
    NiBinaryStream* outD = kStream->oStr;  // src: GUESS (medium)
    int wroteD = (((int (*)(void*, void*, int, int*, int))outD->_writeFn))(outD, &this->initialRotAngleVar, 4, &size, 1);  // src: GUESS (low)
    int one = 1;  // src: GUESS (medium) count for the byte writes
    *(int*)&outD->_absoluteCurrentPos += wroteD;
    NiBinaryStream* outE = kStream->oStr;  // src: GUESS (medium)
    *(char*)&size = this->randomRotSpeedSign;
    int wroteE = (((int (*)(void*, void*, int, int*, int))outE->_writeFn))(outE, &size, 1, &one, 1);  // src: GUESS (low)
    one = 1;
    *(int*)&outE->_absoluteCurrentPos += wroteE;
    NiBinaryStream* outF = kStream->oStr;  // src: GUESS (medium)
    *(char*)&size = this->randomInitialAxis;
    *(int*)&outF->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))outF->_writeFn))(outF, &size, 1, &one, 1);
    return NiPoint3_SaveBinary((char*)&this->initialAxis, kStream);
}

// sub_140fb8a70  name: NiPSysRotationModifier::IsEqual  // src: FO4_PDB (NiPSysRotationModifier::IsEqual, vttail_end sim 0.98)
// Object equality test: sub_140fa1140 check, then compares float fields (+0x30..+0x48) and bytes (+0x4C, +0x4D).
bool NiPSysRotationModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fb8a70);
    // unk30 is declared uint32_t but is compared as float, so it stays a cast.
    NiPSysRotationModifier* rhs = (NiPSysRotationModifier*)pkObject;  // src: GUESS (medium)
    return this->NiPSysModifier::IsEqual(pkObject) && this->initialRotSpeed == rhs->initialRotSpeed && this->initialRotSpeedVar == rhs->initialRotSpeedVar && rhs->randomRotSpeedSign == this->randomRotSpeedSign && this->initialRotAngle == rhs->initialRotAngle && this->initialRotAngleVar == rhs->initialRotAngleVar && rhs->randomInitialAxis == this->randomInitialAxis && this->initialAxis.x == rhs->initialAxis.x && this->initialAxis.y == rhs->initialAxis.y && this->initialAxis.z == rhs->initialAxis.z;
}

// sub_140fb8bb0  name: NiPSysRotationModifier::NiPSysRotationModifier  // src: FO4_PDB (NiPSysRotationModifier::NiPSysRotationModifier, obj order: same position between paired neighbours, sim 0.76)
NiPSysRotationModifier* NiPSysRotationModifier::Construct_140fb8bb0(const char* name /* src: GUESS (high) */, float unk30Init /* src: GUESS (low) */, float unk34Init /* src: GUESS (low) */, char unk4DInit /* src: GUESS (low) */, float unk38Init /* src: GUESS (low) */, float unk3CInit /* src: GUESS (low) */, char unk4CInit /* src: GUESS (low) */, unsigned int* unk40Init /* src: GUESS (low) */) {
    SKD_FN(140fb8bb0);
    try {
        // self is the object being constructed; ((char*)this) is reused as a scratch slot for the ctor calls
        NiPSysRotationModifier* self = this;
        char** fixedName /* src: GUESS (medium) */ = BSFixedString_ctor_b0f90(&((char*)this), name);
        self->Construct_140fa12f0(fixedName, 0xBB8);
        BSFixedString_Release((clib::BSFixedString*)&((char*)this));
        (*(void**)(self)) = NiPSysRotationModifier_vftable;
        self->initialRotSpeed = unk30Init;
        self->initialRotSpeedVar = unk34Init;
        self->initialRotAngle = unk38Init;
        self->initialRotAngleVar = unk3CInit;
        // 0x40..0x48 are written as raw dwords (header types them as float)
        *(unsigned int*)&self->initialAxis.x = unk40Init[0];
        *(unsigned int*)&self->initialAxis.y = unk40Init[1];
        *(unsigned int*)&self->initialAxis.z = unk40Init[2];
        self->randomInitialAxis = unk4CInit;
        self->randomRotSpeedSign = unk4DInit;
        return self;
    } catch (...) {
        throw;
    }
}

// sub_140fb8c80  name: NiPSysRotationModifier::Update  // src: COMMONLIB (slot 0x25 of vtbl_141a66a20 (RTTI NiPSysRotationModifier) = NiPSysModifier::Update in include/RE/N/NiPSysModifier.h)
// NiPSysRotationModifier::Update
bool NiPSysRotationModifier::Update(float time /* src: GUESS (medium) */, NiPSysData* data /* src: GUESS (high) */) {
    SKD_FN(140fb8c80);
    float* angles = (float*)data->rotationAngles;  // src: GUESS (high) per-particle rotation angles
    if (!angles)
        return true;
    float* speeds = (float*)data->rotationSpeeds;  // src: GUESS (high) per-particle rotation speeds
    for (uint16_t i = 0; i < data->active; ++i) {  // src: GUESS (high) particle index
        char* pInfo = (char*)data->particleInfo;  // src: GUESS (medium) per-particle info block, 0x20 stride
        float dt = time - ((Struct_NiPSysData_particleInfo_el*)pInfo)[(size_t)i].unk14;  // src: GUESS (medium) time delta since particle birth
        float clamped = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(dt), _mm_setzero_ps()));  // src: GUESS (medium) dt clamped at zero
        float newAngle = clamped * speeds[i] + angles[i];  // src: GUESS (medium) integrated angle
        angles[i] = newAngle;
        if (newAngle > kFloat_31p41593) {
            angles[i] = 0.0f;
        } else if (newAngle > kFloat_6p283185) {
            float v;  // src: GUESS (low) wrap-around temporary
            // wrap the angle back into range, one period at a time
            do {
                v = angles[i] - kFloat_6p283185;
                angles[i] = v;
            } while (v > kFloat_6p283185);
        }
    }
    return true;
}

// sub_140fb8d60  name: NiPSysRotationModifier::Initialize  // src: LE_MAP (?Initialize@NiPSysRotationModifier@@UAEXPAVNiPSysData@@GPAVNiPoint3@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fb8d60: per-element random init (sin/cos direction or copied vector, random scalars, optional sign flip).
void NiPSysRotationModifier::Initialize(void** buffers /* src: GUESS (low) */, unsigned short index /* src: GUESS (medium) */) {
    SKD_FN(140fb8d60);
    char* dirBuf = (char*)*(void**)&((Struct_140fb8d60_buffers*)buffers)->rotationAxes;  // src: GUESS (low)
    if (dirBuf) {
        int elemOffset = 3 * index;  // src: GUESS (medium)
        if (this->randomInitialAxis) {
            // random unit direction on a circle: cos from table, sin = sqrt(1 - cos^2)
            float cosVal = g_UpdateBranchAnimations_Impl_data[(int)((float)rand() * kFloat_0p007812738) & 0x1ff];  // src: GUESS (medium)
            float t = kFloat_1_copy10 - cosVal * cosVal;  // src: GUESS (medium)
            float sinVal = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(t)));  // src: GUESS (medium)
            int tableIdx = (int)((float)rand() * kFloat_0p01562548) & 0x1ff;  // src: GUESS (medium)
            float scaledCos = g_UpdateBranchAnimations_Impl_data[tableIdx] * sinVal;  // src: GUESS (medium)
            *(float*)&((Struct_140fb8d60_dirBuf*)(&((unsigned int*)dirBuf)[elemOffset]))->x = sinVal * g_TESObjectLIGH_Update_data[tableIdx];
            *(float*)&((Struct_140fb8d60_dirBuf*)(&((unsigned int*)dirBuf)[elemOffset]))->z = cosVal;
            *(float*)&((Struct_140fb8d60_dirBuf*)(&((unsigned int*)dirBuf)[elemOffset]))->y = scaledCos;
        } else {
            // fixed direction: copy the three stored dwords
            *(int*)&((Struct_140fb8d60_dirBuf*)(&((unsigned int*)dirBuf)[elemOffset]))->x = *(int*)&this->initialAxis.x;
            *(int*)&((Struct_140fb8d60_dirBuf*)(&((unsigned int*)dirBuf)[elemOffset]))->y = *(int*)&this->initialAxis.y;
            *(int*)&((Struct_140fb8d60_dirBuf*)(&((unsigned int*)dirBuf)[elemOffset]))->z = *(int*)&this->initialAxis.z;
        }
    }
    if (((Struct_140fb8d60_buffers*)buffers)->rotationAngles) {
        // random scalar in [-1, 1) mapped through the stored base and scale
        *ARRAY_ELEMENT(float, ((Struct_140fb8d60_buffers*)buffers)->rotationAngles, index) =
            (float)((float)((float)rand() * kFloat_6p103702em5) - kFloat_1_copy10) * this->initialRotAngleVar +
            this->initialRotAngle;
        float scalar = (float)((float)((float)rand() * kFloat_6p103702em5) - kFloat_1_copy10) * this->initialRotSpeedVar +  // src: GUESS (medium)
                       this->initialRotSpeed;
        if (this->randomRotSpeedSign) {
            // optional random sign flip
            if ((float)((float)rand() * kFloat_3p051851em5) <= kFloat_0p5_copy3)
                scalar = -scalar;
        }
        *ARRAY_ELEMENT(float, ((Struct_140fb8d60_buffers*)buffers)->rotationSpeeds, index) = scalar;
    }
}

// sub_140fb8f20  name: NiPSysRotationModifier::PostLinkObject  // src: FO4_PDB (NiPSysRotationModifier::PostLinkObject, Diaphora partial match (Local affinity, ratio 0.888), agrees with candidate rank 1)
void NiPSysRotationModifier::ApplyLegacyRotationSpeedToTarget(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb8f20);
    NiObject_PostLinkObject();
    if (kStream->nifMaxVersion < 0x14000002u) {
        // target's data block is not in a shown header, so its fields stay as raw offsets
        NiParticlesData* targetData = this->target->particleData;  // src: GUESS (low)
        uint32_t* list = (uint32_t*)(((Struct_140fb8f20_targetData_2*)targetData)->rotationSpeeds);  // src: GUESS (low) [retyped list -> uint32_t*: GUESS (confidence: low), read off the code]
        if (list) {
            uint16_t i = 0;  // src: GUESS (medium)
            if (i < targetData->active) {
                do {
                    uint32_t slot = i;  // src: GUESS (medium)
                    i++;
                    list[slot] = *(uint32_t*)&this->initialRotSpeed;
                } while (i < this->target->particleData->active);
            }
        }
    }
}

// sub_140fb8f90  name: NiPSysRotationModifier::NiPSysRotationModifier  // src: GUESS (confidence: high) (calls base-class init, stores vtable at offset 0, zeroes slots, sets float defaults and a flag at +0)
// NiPSysRotationModifier ctor: base init, vtable, zeroed slots, float defaults, word flag at +0x4C.
NiPSysRotationModifier* NiPSysRotationModifier::Construct_140fb8f90() {
    SKD_FN(140fb8f90);
    this->Construct_140fa12b0();
    (*(void**)this) = NiPSysRotationModifier_vftable;
    *(long long*)&this->initialRotSpeed = 0;
    *(long long*)&this->initialRotAngle = 0;
    this->initialAxis.x = g_BSCubeMapCamera_SetFace_float;
    this->initialAxis.y = g_BSCubeMapCamera_SetFace_float_2;
    this->initialAxis.z = g_BSCubeMapCamera_SetFace_float_3;
    *(unsigned short*)&this->randomInitialAxis = 1;
    return this;
}

// sub_140fb9080  name: NiPSysRotationModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysRotationModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysRotationModifier::~NiPSysRotationModifier (src: FNV_XBOX_PDB))
// sub_140fb9080: scalar deleting destructor (base dtor, then sized delete of 0x50 bytes if flag bit 0 set); returns this.
NiPSysRotationModifier* NiPSysRotationModifier::DeletingDtor(unsigned int flags) {
    SKD_FN(140fb9080);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140fb8710  name: NiPSysRotationModifier::CopyMembers  // src: FO4_PDB (NiPSysRotationModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned long long NiPSysRotationModifier::CopyMembers_140fb8710(NiPSysRotationModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb8710);
    // base copy first, then the rotation-specific fields below
    NiPSysModifier_CopyMembers(this, pkDest, kCloning);
    pkDest->initialRotSpeed = this->initialRotSpeed;
    pkDest->initialRotSpeedVar = this->initialRotSpeedVar;
    pkDest->randomRotSpeedSign = this->randomRotSpeedSign;
    pkDest->initialRotAngle = this->initialRotAngle;
    pkDest->initialRotAngleVar = this->initialRotAngleVar;
    pkDest->randomInitialAxis = this->randomInitialAxis;
    pkDest->initialAxis.x = this->initialAxis.x;
    pkDest->initialAxis.y = this->initialAxis.y;
    unsigned int r /* this: GUESS (medium) */ = *(unsigned int*)&this->initialAxis.z;
    *(unsigned int*)&pkDest->initialAxis.z = r;
    return r;
}

// sub_140fb8b10  name: NiPSysRotationModifier::CreateObject  // src: FO4_PDB (NiPSysRotationModifier::CreateObject, obj order: same position between paired neighbours, sim 0.61)
// sub_140fb8b10: set TLS tag 0x42, lazy-init MM, allocate 0x50 bytes, construct via sub_140fb8f90, restore tag.
// static
NiPSysRotationModifier* NiPSysRotationModifier::CreateObject() {
    SKD_FN(140fb8b10);
    TagScope_140fb8b10 tag(&g_tls_tag_768, 0x42);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // 0x50-byte block allocated from the memory manager, sized for the modifier object
    NiPSysRotationModifier* object = (NiPSysRotationModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (object)
        object = object->Construct_140fb8f90();  // src: GUESS (low)
    return object;  // src: GUESS (low)
}

// sub_140fb8ff0  name: NiPSysRotationModifier::Create  // src: GUESS (confidence: medium) (allocates 0x50 bytes via MemoryManager, passes the result to a constructor-like call, returns the ob)
// sub_140fb8ff0: set TLS+0x768 tag to 0x42 for the scope, lazily init MM, allocate 0x50 bytes, post-process non-null result.
// static
NiPSysRotationModifier* NiPSysRotationModifier::Create() {
    SKD_FN(140fb8ff0);
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread data block
    TagScope_140fb8ff0 tagScope((int*)&threadData->memContext, 0x42);  // src: GUESS (medium) restores old tag on exit
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysRotationModifier* block = (NiPSysRotationModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) 0x50-byte allocation
    if (block)
        block = block->Construct_140fb8f90();  // src: GUESS (medium) constructor-like init, returns this
    return block;  // src: GUESS (medium) new NiPSysRotationModifier or null
}
