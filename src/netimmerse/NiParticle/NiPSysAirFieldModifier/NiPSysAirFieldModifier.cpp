// NiPSysAirFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysAirFieldModifier.h"
#include <stddef.h>
#include "types/NiPSysFieldModifier.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/NiPSysModifier.h"
#include <windows.h>

namespace {
// Struct_140fa5670_entryValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa5670_entryValue {
    unsigned char _pad_0[0x30];
    unsigned long long successor;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa5670_entryValue) == 0x38, "Struct_140fa5670_entryValue layout");
}

namespace {
// Struct_140fa5670_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa5670_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa5670_node) == 0x18, "Struct_140fa5670_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

struct TagScope {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct CloneObj {
    char pad[0x88];

    static void* operator new(size_t sz /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" NiPSysFieldModifier* NiPSysFieldModifier_ctor_c1110(NiPSysFieldModifier* self, const char* name, void* a3, float a4, float a5, char a6, float a7);  // 140fc1110
extern "C" char DAT_141a61728[];
extern "C" float DAT_141b5be28;
extern "C" int DAT_1420cf488;
extern "C" int DAT_1420cf48c;
extern "C" int DAT_1420cf490;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void NiPoint3_Unitize(void* p);  // 1402b6540
extern "C" float DAT_141b5c730;
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
__forceinline float negsign(float f, __m128 m) {
    return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(f), m));
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// module TLS +0x768
namespace {
struct TagGuard {
    unsigned old;
    TagGuard() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x42;
    }
    ~TagGuard() { core1_tlsAllocTag = old; }
};
}

// sub_140fa49a0  name: NiPSysAirFieldModifier::CreateClone  // src: FO4_PDB (NiPSysAirFieldModifier::CreateClone, vttail_end sim 0.68)
// Clones a 0x88-byte object under TLS alloc tag 0x42.
NiPSysAirFieldModifier* NiPSysAirFieldModifier::CreateClone(__int64 kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa49a0);
    TagScope tag(0x42);  // src: GUESS (medium)
    NiPSysAirFieldModifier* mem = (NiPSysAirFieldModifier*)(CloneObj::operator new(sizeof(CloneObj)));  // src: GUESS (medium)
    NiPSysAirFieldModifier* clone = mem ? mem->Construct_140fa5750() : nullptr;  // src: GUESS (medium)
    this->CopyFields((char*)clone, (void*)kCloning);  // src: GUESS (low)
    clone->SetDirection(&this->direction.x);  // src: GUESS (low)
    return clone;  // src: GUESS (low)
}

// sub_140fa4ab0  name: NiPSysAirFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysAirFieldModifier::LoadBinary, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140fa4ab0: init helpers, then six stream reads via a2->0x298 vtable+0x10 accumulating into obj+8; stores bools at a1+0x80..0x82.
void NiPSysAirFieldModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa4ab0);
    char flag;  // src: GUESS (medium)
    int size;  // src: GUESS (low)
    this->NiPSysFieldModifier::LoadBinary(stream);
    ReadNiPoint3((char*)&this->direction, stream);
    this->SetDirection(&this->direction.x);
    // each read goes through the stream's binary-stream vtable (slot 0x10) and adds its byte count to the stream counter at +8
    NiBinaryStream* streamA = stream->iStr;  // src: GUESS (medium)
    size = 4;
    int bytesA = (((int (*)(void*, char*, int, int*, int))streamA->_readFn))(streamA, (char*)&this->airFriction, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&streamA->_absoluteCurrentPos += bytesA;
    NiBinaryStream* streamB = stream->iStr;  // src: GUESS (medium)
    int bytesB = (((int (*)(void*, char*, int, int*, int))streamB->_readFn))(streamB, (char*)&this->inheritVelocity, 4, &size, 1);  // src: GUESS (low)
    size = 1;
    *(int*)&streamB->_absoluteCurrentPos += bytesB;
    NiBinaryStream* streamC = stream->iStr;  // src: GUESS (medium)
    int bytesC = (((int (*)(void*, char*, int, int*, int))streamC->_readFn))(streamC, &flag, 1, &size, 1);  // src: GUESS (low)
    size = 1;
    *(int*)&streamC->_absoluteCurrentPos += bytesC;
    ((char*)this)[0x80] = flag != 0;
    NiBinaryStream* streamD = stream->iStr;  // src: GUESS (medium)
    int bytesD = (((int (*)(void*, char*, int, int*, int))streamD->_readFn))(streamD, &flag, 1, &size, 1);  // src: GUESS (low)
    size = 1;
    *(int*)&streamD->_absoluteCurrentPos += bytesD;
    ((char*)this)[0x81] = flag != 0;
    NiBinaryStream* streamE = stream->iStr;  // src: GUESS (medium)
    int bytesE = (((int (*)(void*, char*, int, int*, int))streamE->_readFn))(streamE, &flag, 1, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&streamE->_absoluteCurrentPos += bytesE;
    ((char*)this)[0x82] = flag != 0;
    NiBinaryStream* streamF = stream->iStr;  // src: GUESS (medium)
    int result = (((int (*)(void*, char*, int, int*, int))streamF->_readFn))(streamF, (char*)&this->spread, 4, &size, 1);  // src: GUESS (low)
    *(int*)&streamF->_absoluteCurrentPos += result;
    return;
}

// sub_140fa4c70  name: NiPSysAirFieldModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysAirFieldModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa4c70: serialize header fields (dwords and bytes) via stream vtable +0x18, accumulating byte counts into stream+8
void NiPSysAirFieldModifier::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa4c70);
    int size;  // src: GUESS (low)
    char byteVal;  // src: GUESS (low)
    this->NiPSysFieldModifier::SaveBinary(stream);
    NiPoint3_SaveBinary((char*)&this->direction, stream);

    NiBinaryStream* out0 = stream->oStr;  // src: GUESS (low)
    size = 4;
    int written0 = ((int (*)(void*, void*, unsigned, int*, int))out0->_writeFn)(out0, &this->airFriction, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&out0->_absoluteCurrentPos += written0;

    NiBinaryStream* out1 = stream->oStr;  // src: GUESS (low)
    int written1 = ((int (*)(void*, void*, unsigned, int*, int))out1->_writeFn)(out1, &this->inheritVelocity, 4, &size, 1);  // src: GUESS (low)
    size = 1;
    *(int*)&out1->_absoluteCurrentPos += written1;

    NiBinaryStream* out2 = stream->oStr;  // src: GUESS (low)
    byteVal = ((char*)this)[0x80];
    int written2 = ((int (*)(void*, void*, unsigned, int*, int))out2->_writeFn)(out2, &byteVal, 1, &size, 1);  // src: GUESS (low)
    size = 1;
    *(int*)&out2->_absoluteCurrentPos += written2;

    NiBinaryStream* out3 = stream->oStr;  // src: GUESS (low)
    byteVal = ((char*)this)[0x81];
    int written3 = ((int (*)(void*, void*, unsigned, int*, int))out3->_writeFn)(out3, &byteVal, 1, &size, 1);  // src: GUESS (low)
    size = 1;
    *(int*)&out3->_absoluteCurrentPos += written3;

    NiBinaryStream* out4 = stream->oStr;  // src: GUESS (low)
    byteVal = ((char*)this)[0x82];
    int written4 = ((int (*)(void*, void*, unsigned, int*, int))out4->_writeFn)(out4, &byteVal, 1, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&out4->_absoluteCurrentPos += written4;

    NiBinaryStream* out5 = stream->oStr;  // src: GUESS (low)
    int written5 = ((int (*)(void*, void*, unsigned, int*, int))out5->_writeFn)(out5, &this->spread, 4, &size, 1);  // src: GUESS (low)
    *(int*)&out5->_absoluteCurrentPos += written5;
    return;  // src: GUESS (low)
}

// sub_140fa4df0  name: NiPSysAirFieldModifier::IsEqual  // src: FO4_PDB (NiPSysAirFieldModifier::IsEqual, vttail_end sim 0.96)
// sub_140fa4df0: returns sub_140fc1080((NiPSysFieldModifier*)a1, a2) && a1[+0x60..0x68] == a2[+0x60..0x68] (3 floats)
bool NiPSysAirFieldModifier::IsEqual(NiObject* other /* src: GUESS (high) */) {
    SKD_FN(140fa4df0);
    if (!this->NiPSysFieldModifier::IsEqual(other))
        return false;
    NiPSysAirFieldModifier* rhs = (NiPSysAirFieldModifier*)other;  // src: GUESS (medium)
    if (this->direction.x != rhs->direction.x)
        return false;
    if (this->direction.y != rhs->direction.y)
        return false;
    if (this->direction.z != rhs->direction.z)
        return false;
    return true;
}

// sub_140fa4ef0  name: NiPSysAirFieldModifier::NiPSysAirFieldModifier  // src: FO4_PDB (NiPSysAirFieldModifier::NiPSysAirFieldModifier, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
NiPSysAirFieldModifier* NiPSysAirFieldModifier::Construct_140fa4ef0(const char* name /* src: GUESS (low) */, void* node /* src: GUESS (low) */, float minRange /* src: GUESS (low) */, float maxRange /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, float weight /* src: GUESS (low) */, void* particleSystem /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float falloff /* src: GUESS (low) */, char mode /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, float drag /* src: GUESS (low) */) {
    SKD_FN(140fa4ef0);
    // base NiPSysFieldModifier ctor (sub_140fc1110)
    NiPSysFieldModifier_ctor_c1110(this, name, node, minRange, maxRange, flagA, weight);  // src: GUESS (low)
    (*(void**)this) = NiPSysAirFieldModifier_vftable;
    *(long long*)&this->lastFieldPosition.x = 0;
    *(uint32_t*)&this->lastFieldPosition.z = 0;
    *(long long*)&this->direction.x = 0;
    *(long long*)&this->direction.z = 0;
    *(long long*)&this->unitDirection.y = 0;
    this->inheritRotation = mode;
    this->componentOnly = flagB;
    this->enableSpread = flagC;
    // SetDirection-style setter (sub_140fa5f20)
    this->SetDirection((float*)particleSystem);  // src: GUESS (low)
    // each float is clamped to [0, DAT_141b5be28] via max/min
    this->airFriction = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(strength), _mm_setzero_ps()), _mm_set_ss(kFloat_1_copy10)));
    this->spread = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(drag), _mm_setzero_ps()), _mm_set_ss(kFloat_1_copy10)));
    this->inheritVelocity = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(falloff), _mm_setzero_ps()), _mm_set_ss(kFloat_1_copy10)));
    *(int*)&this->lastFieldPosition.x = NiPSysAirFieldModifier_m_ckUninitializePosition;
    *(int*)&this->lastFieldPosition.y = g_NiPSysAirFieldModifier_float;
    *(uint32_t*)&this->lastFieldPosition.z = g_NiPSysAirFieldModifier_float_2;
    *(uint32_t*)&this->lastUpdateTime = 0x7F7FFFFF;
    return this;  // src: GUESS (low)
}

// sub_140fa5670  name: NiPSysAirFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysAirFieldModifier::ProcessClone, vttail_end sim 0.74)
unsigned long long NiPSysAirFieldModifier::ProcessClone(NiCloningProcess* table /* src: GUESS (low) */) {
    SKD_FN(140fa5670);
    unsigned hash;  // src: GUESS (medium)
    Struct_140fa5670_entryValue* entryValue;  // src: GUESS (low)
    unsigned long long successor;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_140fa5670_node* node;  // src: GUESS (medium)
    unsigned long long key;  // src: GUESS (medium)
    char* buckets2;  // src: GUESS (medium)
    Struct_140fa5670_node* node2;  // src: GUESS (medium)

    this->NiPSysModifier::ProcessClone((long long)table);
    entryValue = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    buckets = (char*)table->cloneMap.entries;
    if (buckets) {
        successor = 3ULL * ((unsigned long long)hash & (unsigned)(table->cloneMap.capacity - 1));
        node = (Struct_140fa5670_node*)(buckets + 0x18 * ((unsigned long long)hash & (unsigned)(table->cloneMap.capacity - 1)));
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140fa5670_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)table->cloneMap.sentinel)
                    goto LABEL_7;
            }
            entryValue = (Struct_140fa5670_entryValue*)node->clone;
        }
    }
LABEL_7:
    key = (unsigned long long)this->fieldObj;
    if (key) {
        BSCRC32_CRC_8Bytes(&hash, key);
        buckets2 = (char*)table->cloneMap.entries;
        node2 = 0;
        if (buckets2 && (node2 = (Struct_140fa5670_node*)(buckets2 + 0x18 * ((unsigned long long)hash & (unsigned)(table->cloneMap.capacity - 1))), node2->next)) {
            while (node2->key != key) {
                node2 = (Struct_140fa5670_node*)node2->next;
                if ((unsigned long long*)node2 == (unsigned long long*)table->cloneMap.sentinel)
                    goto LABEL_12;
            }
            successor = node2->clone;
        } else {
        LABEL_12:
            successor = (unsigned long long)this->fieldObj;
        }
        entryValue->successor = successor;
    }
    return successor;  // src: GUESS (low)
}

// sub_140fa5750  name: NiPSysAirFieldModifier::NiPSysAirFieldModifier  // src: FO4_PDB (NiPSysAirFieldModifier::NiPSysAirFieldModifier, Diaphora partial match (Local affinity, ratio 0.772), agrees with candidate rank 1)
NiPSysAirFieldModifier* NiPSysAirFieldModifier::Construct_140fa5750() {
    SKD_FN(140fa5750);
    this->Construct_140fc12a0();
    float signBits = kMask_AllS_copy3;  // src: GUESS (low) (sign-mask source constant)
    (*(void**)this) = NiPSysAirFieldModifier_vftable;
    *(unsigned long long*)&this->lastFieldPosition.x = 0;  // src: GUESS (confidence: medium) (read off the code: member NiPSysAirFieldModifier)
    *(uint32_t*)&this->lastFieldPosition.z = 0;
    *(unsigned long long*)&this->direction.x = 0;
    *(unsigned long long*)&this->direction.z = 0;
    *(unsigned long long*)&this->unitDirection.y = 0;
    *(uint16_t*)&this->inheritRotation = 0;
    this->enableSpread = 0;
    __m128 signMask = _mm_set_ss(signBits);  // src: GUESS (medium) (xor mask for negsign)
    float negX = negsign(g_BSCubeMapCamera_SetFace_float, signMask);  // src: GUESS (medium) (negated vector component)
    float negY = negsign(g_BSCubeMapCamera_SetFace_float_2, signMask);  // src: GUESS (medium) (negated vector component)
    float negZ = negsign(g_BSCubeMapCamera_SetFace_float_3, signMask);  // src: GUESS (medium) (negated vector component)
    this->direction.x = negX;
    this->direction.y = negY;
    this->direction.z = negZ;
    this->unitDirection.x = negX;
    this->unitDirection.y = negY;
    this->unitDirection.z = negZ;
    NiPoint3_Unitize(&this->unitDirection.x);
    if (NiPoint3_ZERO == this->unitDirection.x && g_HighProcessData_ctor_float == this->unitDirection.y && g_HighProcessData_ctor_float_2 == this->unitDirection.z) {
        this->unitDirection.x = g_BSCubeMapCamera_SetFace_float;
        this->unitDirection.y = g_BSCubeMapCamera_SetFace_float_2;
        this->unitDirection.z = g_BSCubeMapCamera_SetFace_float_3;
    }
    *(uint64_t*)&this->airFriction = 0;
    *(uint32_t*)&this->spread = 0;
    this->lastFieldPosition.x = (*(float*)&NiPSysAirFieldModifier_m_ckUninitializePosition);
    this->lastFieldPosition.y = (*(float*)&g_NiPSysAirFieldModifier_float);
    this->lastFieldPosition.z = (*(float*)&g_NiPSysAirFieldModifier_float_2);  // float bits stored into the uint32 slot unk58
    *(uint32_t*)&this->lastUpdateTime = 0x7F7FFFFF;
    return this;
}

// sub_140fa5ed0  name: NiPSysAirFieldModifier::~NiPSysAirFieldModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysAirFieldModifier, by order between named slots)
// sub_140fa5ed0: scalar deleting dtor (base dtor, then sized free of 0x88 bytes if flag bit 0 set), returns this
NiPSysAirFieldModifier* NiPSysAirFieldModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fa5ed0);
    this->Destruct();
    // bit 0 of flags requests the sized delete of the 0x88-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_140fa4e50  name: NiPSysAirFieldModifier::CreateObject  // src: FO4_PDB (NiPSysAirFieldModifier::CreateObject, grow rv6 G3)
// Scoped TLS tag (0x42) around a lazy-init MM allocation of 0x88 bytes, then sub_140fa5750 on the result.
// static
NiPSysAirFieldModifier* NiPSysAirFieldModifier::CreateObject() {
    SKD_FN(140fa4e50);
    TagGuard tagGuard;  // src: GUESS (medium) RAII restore of the TLS tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysAirFieldModifier* allocated = (NiPSysAirFieldModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium) raw 0x88-byte block
    if (allocated)
        allocated = allocated->Construct_140fa5750();  // src: GUESS (low)
    return allocated;  // src: GUESS (low)
}
