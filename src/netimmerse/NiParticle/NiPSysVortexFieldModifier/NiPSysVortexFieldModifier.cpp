// NiPSysVortexFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysVortexFieldModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiPSysFieldModifier.h"
#include "types/NiPSysVortexFieldModifier.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "types/NiPSysModifier.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140fbc6a0_selfClone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fbc6a0_selfClone {
    unsigned char _pad_0[0x30];
    unsigned long long fieldObj;  // 30  src: GUESS (low) (field of NiPSysVortexFieldModifier)
};
static_assert(sizeof(Struct_140fbc6a0_selfClone) == 0x38, "Struct_140fbc6a0_selfClone layout");
}

namespace {
// Struct_140fbbf00_clone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fbbf00_clone {
    unsigned char _pad_0[0x50];
    unsigned int directionX;                 // 50  src: GUESS (low)
    unsigned int directionY;                 // 54  src: GUESS (low)
    unsigned int directionZ;                 // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140fbbf00_clone) == 0x60, "Struct_140fbbf00_clone layout");
}

namespace {
// Struct_140fbc6a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fbc6a0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fbc6a0_node) == 0x18, "Struct_140fbc6a0_node layout");
}

namespace {
// Struct_140fbc6a0_cloning: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fbc6a0_cloning {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* mapSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long bucketTable;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140fbc6a0_cloning) == 0x30, "Struct_140fbc6a0_cloning layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a673a0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiPSysFieldModifier_ctor_c12a0(void* self);  // 140fc12a0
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

struct NiPSysVortexFieldModifier_140fbbf00 {
    void* vftable;
    char pad[0x48];
    float dirX;
    float dirY;
    float dirZ;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiPSysVortexFieldModifier_140fbbf00() {
        NiPSysFieldModifier_ctor_c12a0(this);
        vftable = vtbl_141a673a0;
        dirX = NiPoint3_ZERO;
        dirY = g_HighProcessData_ctor_float;
        dirZ = g_HighProcessData_ctor_float_2;
    }
};
}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" NiPSysFieldModifier* NiPSysFieldModifier_ctor_c1110(NiPSysFieldModifier* self, const char* name, void* a3, float a4, float a5, bool a6, float a7);  // 140fc1110
extern "C" char DAT_141a673a0[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" int DAT_14369a278;
// 140cde250
namespace {
struct TagScope_140fbc150 {
    char* base;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140fbc150(char* b) : base(b) {  // src: GUESS (medium)
        old = *(unsigned*)(b + 0x768);
        *(unsigned*)(b + 0x768) = 0x42;
    }
    ~TagScope_140fbc150() {
        *(unsigned*)(base + 0x768) = old;
    }
};
}

// sub_140fbbf00  name: NiPSysVortexFieldModifier::CreateClone  // src: FO4_PDB (NiPSysVortexFieldModifier::CreateClone, vttail_end sim 0.78)
// sub_140fbbf00: NiPSysVortexFieldModifier::CreateClone
NiObject* NiPSysVortexFieldModifier::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbbf00);
    NiCloningProcess* cloning = (NiCloningProcess*)kCloning;
    TagScope scope(0x42);
    Struct_140fbbf00_clone* clone = (Struct_140fbbf00_clone*)new NiPSysVortexFieldModifier_140fbbf00();  // src: GUESS (medium)
    this->NiPSysFieldModifier::CopyFields((char*)clone, cloning);
    // copy the three trailing float fields (unk50..unk58) from the source
    clone->directionX = *(uint32_t*)&this->direction.x;
    clone->directionY = *(uint32_t*)&this->direction.y;
    clone->directionZ = *(uint32_t*)&this->direction.z;
    return (NiObject*)(clone);
}

// sub_140fbc050  name: NiPSysVortexFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysVortexFieldModifier::LoadBinary, vttail_end sim 1.00)
// sub_140fbc050: call sub_140fc0e10((NiPSysFieldModifier*)this), then tail-call sub_140edbfb0(this+0x50, ctx)
void NiPSysVortexFieldModifier::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fbc050);
    this->NiPSysFieldModifier::LoadBinary(kStream);
    // tail call passes the address of the field at 0x50, not its value
    // callee is ReadNiPoint3 (sub_140edbfb0), reading a 3-float vector into the field
    return ReadNiPoint3((char*)&this->direction, kStream);
}

// sub_140fbc0b0  name: NiPSysVortexFieldModifier::SaveBinary  // src: FO4_PDB (NiPSysVortexFieldModifier::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140fbc0b0: calls sub_140fc0f70((NiPSysFieldModifier*)self, ctx), then passes self+0x50 to sub_140edc070 with ctx.
void NiPSysVortexFieldModifier::LoadBinary_140fbc0b0(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fbc0b0);
    // Base-class part first, then the vortex sub-block at +0x50.
    this->NiPSysFieldModifier::SaveBinary(kStream);
    NiPoint3_SaveBinary((char*)&this->direction, kStream);
}

// sub_140fbc0f0  name: NiPSysVortexFieldModifier::IsEqual  // src: FO4_PDB (NiPSysVortexFieldModifier::IsEqual, vttail_end sim 0.96)
bool NiPSysVortexFieldModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fbc0f0);
    float* other = (float*)pkObject;
    // Base check first, then compare the three floats at 0x50/0x54/0x58.
    return this->NiPSysFieldModifier::IsEqual((NiObject*)other) && this->direction.x == other[0x14] && this->direction.y == other[0x15] && this->direction.z == other[0x16];
}

// sub_140fbc230  name: NiPSysVortexFieldModifier::NiPSysVortexFieldModifier  // src: GUESS (confidence: high) (ctor sets vtable, calls base ctor)
// NiPSysVortexFieldModifier ctor: calls base ctor, sets vtable, copies 3 dwords from a8 into +0x50..+0x58.
NiPSysVortexFieldModifier* NiPSysVortexFieldModifier::Construct_140fbc230(const char* name /* src: GUESS (low) */, void* owner /* src: GUESS (low) */, float scale /* src: GUESS (low) */, float radius /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, float weight /* src: GUESS (low) */, int* vortexParams /* src: GUESS (medium) */) {
    SKD_FN(140fbc230);
    // base ctor runs first, then the derived vtable overwrites it
    NiPSysFieldModifier_ctor_c1110(this, name, owner, scale, radius, flag, weight);
    (*(void**)this) = NiPSysVortexFieldModifier_vftable;
    *(int*)&this->direction.x = vortexParams[0];
    *(int*)&this->direction.y = vortexParams[1];
    *(int*)&this->direction.z = vortexParams[2];
    return this;
}

// sub_140fbc6a0  name: NiPSysVortexFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysVortexFieldModifier::ProcessClone, vttail_end sim 0.74)
// sub_140fbc6a0: cloned from sub_140fb7e10 (same instruction shape; address references re-pointed by shapeclone.py)
void NiPSysVortexFieldModifier::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbc6a0);
    Struct_140fbc6a0_cloning* cloning = (Struct_140fbc6a0_cloning*)kCloning;
    unsigned bucketHash;  // src: GUESS (medium) hash output of SizeOf64(this)
    Struct_140fbc6a0_selfClone* selfClone;  // src: GUESS (medium) clone-side value found for this
    unsigned long long bucketTable;  // src: GUESS (medium) table base from cloning+0x28
    Struct_140fbc6a0_node* node;  // src: GUESS (medium) chain node walked for this
    unsigned long long unk30Obj;  // src: GUESS (medium) this->unk30 key
    unsigned long long bucketTable2;  // src: GUESS (medium) table base reused for unk30Obj
    Struct_140fbc6a0_node* node2;  // src: GUESS (medium) chain node walked for unk30Obj
    unsigned long long unk30Clone;  // src: GUESS (medium) mapped value stored into selfClone+0x30

    // Base clone first, then remap the vortex field's own pointers.
    this->NiPSysModifier::ProcessClone((long long)cloning);
    selfClone = 0;
    BSCRC32_CRC_8Bytes(&bucketHash, (unsigned long long)this);
    bucketTable = cloning->bucketTable;
    if (bucketTable) {
        node = (Struct_140fbc6a0_node*)(bucketTable + 0x18ULL * (bucketHash & (unsigned)(cloning->mapCapacity - 1)));
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140fbc6a0_node*)node->next;
                if ((char*)node == (char*)cloning->mapSentinel)
                    goto LABEL_7;
            }
            selfClone = (Struct_140fbc6a0_selfClone*)node->clone;
        }
    }
LABEL_7:
    unk30Obj = (unsigned long long)this->fieldObj;
    if (unk30Obj) {
        BSCRC32_CRC_8Bytes(&bucketHash, unk30Obj);
        bucketTable2 = cloning->bucketTable;
        if (bucketTable2 && (node2 = (Struct_140fbc6a0_node*)(bucketTable2 + 0x18ULL * (bucketHash & (unsigned)(cloning->mapCapacity - 1))), *(unsigned long long*)&node2->next)) {
            while (node2->key != unk30Obj) {
                node2 = (Struct_140fbc6a0_node*)node2->next;
                if ((char*)node2 == (char*)cloning->mapSentinel)
                    goto LABEL_12;
            }
            unk30Clone = node2->clone;
        } else {
        LABEL_12:
            unk30Clone = (unsigned long long)this->fieldObj;
        }
        selfClone->fieldObj = unk30Clone;
    }
}

// sub_140fbc780  name: NiPSysVortexFieldModifier::NiPSysVortexFieldModifier  // src: FO4_PDB (NiPSysVortexFieldModifier::NiPSysVortexFieldModifier, exact hash of the masked bytes, unique on both sides)
// sub_140fbc780: NiPSysVortexFieldModifier ctor - base ctor, vtable, three float defaults; returns this
NiPSysVortexFieldModifier* NiPSysVortexFieldModifier::Construct_140fbc780() {
    SKD_FN(140fbc780);
    // base ctor runs first, then this class's vtable and defaults overwrite it
    this->Construct_140fc12a0();
    (*(void**)this) = NiPSysVortexFieldModifier_vftable;
    this->direction.x = NiPoint3_ZERO;
    this->direction.y = g_HighProcessData_ctor_float;
    this->direction.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_140fbcfc0  name: NiPSysVortexFieldModifier::~NiPSysVortexFieldModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysVortexFieldModifier, by order between named slots)
// sub_140fbcfc0: run base teardown on this; if flag bit0 set, sized-free this (0x60); return this.
NiPSysVortexFieldModifier* NiPSysVortexFieldModifier::DeletingDtor(unsigned int flag) {
    SKD_FN(140fbcfc0);
    this->Destruct();
    // bit0 of flag requests a sized delete of the 0x60-byte object
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fbc150  name: NiPSysVortexFieldModifier::CreateObject  // src: FO4_PDB (NiPSysVortexFieldModifier::CreateObject, grow rv6 G3)
// Allocates and initializes an NiPSysVortexFieldModifier (0x60 bytes) under TLS tag 0x42; restores tag on exit.
// static
char* NiPSysVortexFieldModifier::CreateObject() {
    SKD_FN(140fbc150);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    TagScope_140fbc150 tag((char*)tlsArr[g_tls_index]);  // src: GUESS (medium)
    char* result;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysVortexFieldModifier* obj = (NiPSysVortexFieldModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60u, 0, 0);  // src: GUESS (medium)
    result = (char*)obj;
    if (obj) {
        obj->Construct_140fc12a0();
        (*(const NiPSysVortexFieldModifier_vtbl**)(obj)) = (const NiPSysVortexFieldModifier_vtbl*)NiPSysVortexFieldModifier_vftable;  // vtable for this class
        obj->direction.x = NiPoint3_ZERO;
        obj->direction.y = g_HighProcessData_ctor_float;
        obj->direction.z = g_HighProcessData_ctor_float_2;
    } else {
        result = nullptr;
    }
    return result;
}
