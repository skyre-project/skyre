// NiPSysGravityFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityFieldModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysGravityFieldModifier.h"
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiPSysFieldModifier.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140fb0a90_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb0a90_found {
    unsigned char _pad_0[0x30];
    long long fieldObj;  // 30  src: GUESS (low) (field of NiPSysGravityFieldModifier)
};
static_assert(sizeof(Struct_140fb0a90_found) == 0x38, "Struct_140fb0a90_found layout");
}

namespace {
// Struct_140fb0a90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb0a90_node {
    long long key;                    // 00  src: GUESS (medium)
    long long clone;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb0a90_node) == 0x18, "Struct_140fb0a90_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct CloneObj {
    char pad[0x68];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void NiPSysFieldModifier_ctor_c1110(NiPSysFieldModifier* self, const char* name, void* a3, float a4, float a5, bool a6, float a7);  // 140fc1110
extern "C" char DAT_141a64950[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_140fb0610 {
    int* p;
    int old;
    TagScope_140fb0610(int* q) : p(q), old(*q) { *q = 0x42; }
    ~TagScope_140fb0610() { *p = old; }
};
}

// sub_140fb03f0  name: NiPSysGravityFieldModifier::CreateClone  // src: FO4_PDB (NiPSysGravityFieldModifier::CreateClone, vttail_end sim 0.68)
// Clones a 0x68-byte object under TLS alloc tag 0x42.
char* NiPSysGravityFieldModifier::CreateClone(__int64 kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb03f0);
    TagScope tag(0x42);  // src: GUESS (medium) alloc tag scope guard
    NiPSysGravityFieldModifier* mem = (NiPSysGravityFieldModifier*)(CloneObj::operator new(sizeof(CloneObj)));  // src: GUESS (medium) raw allocation
    NiPSysGravityFieldModifier* clone = mem ? (NiPSysGravityFieldModifier*)mem->Construct_140fb0b70() : nullptr;  // src: GUESS (medium)
    this->CopyFields((char*)clone, (void*)kCloning);  // src: GUESS (low)
    clone->SetDirection((unsigned int*)&this->direction.x);  // src: GUESS (low)
    return (char*)clone;  // src: GUESS (low)
}

// sub_140fb0500  name: NiPSysGravityFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysGravityFieldModifier::LoadBinary, vttail_end sim 0.94)
// Thunk: calls sub_140fc0e10, sub_140edbfb0(self+0x50, ctx), then tail-jumps sub_140fb0f80(self, self+0x50).
void NiPSysGravityFieldModifier::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb0500);
    this->NiPSysFieldModifier::LoadBinary(kStream);
    // sub-object at +0x50 of the modifier; passed as both target and secondary arg below
    ReadNiPoint3((char*)&this->direction, kStream);
    return (void)(this->SetDirection((unsigned int*)&this->direction.x));
}

// sub_140fb0570  name: NiPSysGravityFieldModifier::SaveBinary  // src: FO4_PDB (NiPSysGravityFieldModifier::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140fb0570: calls sub_140fc0f70((NiPSysFieldModifier*)()), then tail-calls sub_140edc070(a1 + 0x50, a2).
void NiPSysGravityFieldModifier::LoadBinary_140fb0570(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb0570);
    this->NiPSysFieldModifier::SaveBinary(kStream);
    NiPoint3_SaveBinary((char*)&this->direction, kStream);
}

// sub_140fb05b0  name: NiPSysGravityFieldModifier::IsEqual  // src: FO4_PDB (NiPSysGravityFieldModifier::IsEqual, vttail_end sim 0.96)
bool NiPSysGravityFieldModifier::IsEqual(float* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fb05b0);
    return this->NiPSysFieldModifier::IsEqual((NiObject*)pkObject) && this->direction.x == pkObject[0x14] && this->direction.y == pkObject[0x15] && this->direction.z == pkObject[0x16];
}

// sub_140fb06b0  name: NiPSysGravityFieldModifier::NiPSysGravityFieldModifier  // src: FO4_PDB (NiPSysGravityFieldModifier::NiPSysGravityFieldModifier, callerprop (fixpoint) sim 0.86)
// sub_140fb06b0: NiPSysGravityFieldModifier ctor (base ctor, vtable store, zero 3 fields, tail init).
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::Construct_140fb06b0(const char* name /* src: GUESS (low) */, void* parent /* src: GUESS (low) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, float scale /* src: GUESS (low) */, void* group /* src: GUESS (low) */) {
    SKD_FN(140fb06b0);
    NiPSysFieldModifier_ctor_c1110(this, name, parent, x, y, flag, scale);
    // store the NiPSysGravityFieldModifier vtable pointer
    (*(const NiPSysGravityFieldModifier_vtbl**)this) = (const NiPSysGravityFieldModifier_vtbl*)NiPSysGravityFieldModifier_vftable;
    // zero the three 8-byte fields at 0x50/0x58/0x60
    *(unsigned long long*)&this->direction.x = 0;
    *(unsigned long long*)&this->direction.z = 0;
    *(unsigned long long*)&this->unitDirection.y = 0;
    this->SetDirection((unsigned int*)group);
    return this;
}

// sub_140fb0a90  name: NiPSysGravityFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysGravityFieldModifier::ProcessClone, vttail_end sim 0.74)
// sub_140fb0a90: two-key hash-table lookup on a2 (buckets at +0x28, count +0xC, end sentinel +0x18); stores resolved value at [v4+0x30].
long long NiPSysGravityFieldModifier::ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb0a90);
    NiCloningProcess* tbl = kCloning;  // src: GUESS (medium) hash table base
    unsigned hash;  // src: GUESS (medium) bucket hash of this
    Struct_140fb0a90_found* found = 0;  // src: GUESS (medium) value found for this, 0 if none
    long long result;  // src: GUESS (medium) resolved value stored into found+0x30
    this->NiPSysModifier::ProcessClone((long long)kCloning);
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    long long buckets = (long long)tbl->cloneMap.entries;
    if (buckets) {
        result = 3LL * (hash & (unsigned)((int)tbl->cloneMap.capacity - 1));
        Struct_140fb0a90_node* node = (Struct_140fb0a90_node*)(buckets + 0x18LL * (hash & (unsigned)((int)tbl->cloneMap.capacity - 1)));  // src: GUESS (medium) bucket chain cursor for this
        if (node->next) {
            while (node->key != (long long)this) {
                node = (Struct_140fb0a90_node*)node->next;
                if ((long long*)node == (long long*)tbl->cloneMap.sentinel)
                    goto LABEL_7;
            }
            found = (Struct_140fb0a90_found*)node->clone;
        }
    }
LABEL_7: {
    // unk30 holds a second key; resolve it the same way and store at found+0x30
    unsigned long long key = (unsigned long long)this->fieldObj;  // src: GUESS (medium) second lookup key from unk30
    if (key) {
        BSCRC32_CRC_8Bytes(&hash, key);
        long long buckets2 = (long long)tbl->cloneMap.entries;
        Struct_140fb0a90_node* node2;  // src: GUESS (medium) bucket chain cursor for second key
        if (buckets2 && (node2 = (Struct_140fb0a90_node*)(buckets2 + 0x18LL * (hash & (unsigned)((int)tbl->cloneMap.capacity - 1))), node2->next)) {
            while (node2->key != (long long)key) {
                node2 = (Struct_140fb0a90_node*)node2->next;
                if ((long long*)node2 == (long long*)tbl->cloneMap.sentinel)
                    goto LABEL_12;
            }
            result = node2->clone;
        } else {
        LABEL_12:
            result = (long long)this->fieldObj;
        }
        found->fieldObj = result;
    }
    return result;
}
}

// sub_140fb0b70  name: NiPSysGravityFieldModifier::NiPSysGravityFieldModifier  // src: LE_MAP (??0NiPSysGravityFieldModifier@@IAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 9.2)
// NiPSysGravityFieldModifier ctor: base init, vtable, default float vector at +0x5c, normalise, conditional sign fix.
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::Construct_140fb0b70() {
    SKD_FN(140fb0b70);
    this->Construct_140fc12a0();
    (*(void**)this) = NiPSysGravityFieldModifier_vftable;
    *(long long*)&this->direction.x = 0;
    *(long long*)&this->direction.z = 0;
    *(long long*)&this->unitDirection.y = 0;
    this->direction.x = -NiPoint3_UNIT_Y;
    this->direction.y = -g_BSCubeMapCamera_SetFace_float_4;
    this->direction.z = -g_BSCubeMapCamera_SetFace_float_5;
    this->unitDirection.x = -NiPoint3_UNIT_Y;
    this->unitDirection.y = -g_BSCubeMapCamera_SetFace_float_4;
    this->unitDirection.z = -g_BSCubeMapCamera_SetFace_float_5;
    NiPoint3_Unitize(&this->unitDirection.x);
    // Only flip the default vector when it still matches the expected constants.
    if (NiPoint3_ZERO != this->unitDirection.x)
        return this;
    if (g_HighProcessData_ctor_float != this->unitDirection.y)
        return this;
    if (g_HighProcessData_ctor_float_2 == this->unitDirection.z) {
        this->unitDirection.x = -NiPoint3_UNIT_Y;
        this->unitDirection.y = -g_BSCubeMapCamera_SetFace_float_4;
        this->unitDirection.z = -g_BSCubeMapCamera_SetFace_float_5;
    }
    return this;
}

// sub_140fb0f30  name: NiPSysGravityFieldModifier::~NiPSysGravityFieldModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysGravityFieldModifier, by order between named slots)
// sub_140fb0f30: run base cleanup on this; if (flags & 1) release with size 0x68; return this.
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::DeletingDtor(unsigned int flags) {
    SKD_FN(140fb0f30);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}

// sub_140fb0610  name: NiPSysGravityFieldModifier::CreateObject  // src: FO4_PDB (NiPSysGravityFieldModifier::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// sub_140fb0610: cloned from sub_140fb0ea0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fb0610: sets TLS tag 0x42, ensures MM once-init, allocates 0x68 bytes, calls sub_140fb0b70 on success, restores tag.
// static
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::CreateObject() {
    SKD_FN(140fb0610);
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB ThreadLocalStoragePointer
    int* tagSlot = (int*)(*(char**)(tlsBlock + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium) per-thread tag slot
    TagScope_140fb0610 tagGuard(tagSlot);  // src: GUESS (medium) RAII restore of tag
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysGravityFieldModifier* mem = (NiPSysGravityFieldModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium) 0x68-byte allocation sized for the class
    if (mem)
        return mem->Construct_140fb0b70();  // src: GUESS (low)
    return mem;  // src: GUESS (low)
}
