// NiPSysRadialFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysRadialFieldModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysRadialFieldModifier.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiPSysFieldModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifier.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fb7e10_oldMapped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb7e10_oldMapped {
    unsigned char _pad_0[0x30];
    unsigned long long mapped;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb7e10_oldMapped) == 0x38, "Struct_140fb7e10_oldMapped layout");
}

namespace {
// Struct_140fb7e10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb7e10_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mapped;           // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb7e10_entry) == 0x18, "Struct_140fb7e10_entry layout");
}

namespace {
// Struct_140fb7e10_cloning: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb7e10_cloning {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* mapSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb7e10_cloning) == 0x30, "Struct_140fb7e10_cloning layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a66630[];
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

struct RadialFieldModifier {
    char pad[0x50];
    uint32_t field50;
    uint32_t pad54;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline RadialFieldModifier() {
        NiPSysFieldModifier_ctor_c12a0(this);
        *(void**)this = vtbl_141a66630;
        field50 = 0;
    }
};
}
extern "C" NiPSysFieldModifier* NiPSysFieldModifier_ctor_c1110(NiPSysFieldModifier* self, const char* name, void* a3, float a4, float a5, char a6, float a7);  // 140fc1110
extern "C" char DAT_141a66630[];
extern "C" float DAT_141b5be28;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysFieldModifier;
#define F(T, o) (*(T*)(d + (o)))
namespace {
// Saves the current alloc tag and restores it on scope exit.
struct TagScope_140fb78a0 {
    unsigned old;
    TagScope_140fb78a0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140fb78a0() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x58];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        ((NiPSysFieldModifier * (*)(void*)) NiPSysFieldModifier_ctor_c12a0)(this);
        F(void*, 0) = vtbl_141a66630;
        F(unsigned, 0x50) = 0;
    }
};
}

// sub_140fb76b0  name: NiPSysRadialFieldModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a66630 (RTTI NiPSysRadialFieldModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysRadialFieldModifier::CreateClone
NiObject* NiPSysRadialFieldModifier::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb76b0);
    NiCloningProcess* cloning = (NiCloningProcess*)kCloning;
    TagScope scope(0x42);
    RadialFieldModifier* clone = new RadialFieldModifier();  // src: GUESS (medium)
    this->CopyFields((char*)clone, cloning);  // src: GUESS (low)
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140fb77a0  name: NiPSysRadialFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysRadialFieldModifier::LoadBinary, vttail_end sim 0.89)
// sub_140fb77a0: calls sub_140fc0e10, then dispatches via (a2->0x298)->fn(+0x10) on a1+0x50 and accumulates the result into obj+8.
void NiPSysRadialFieldModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fb77a0);
    this->NiPSysFieldModifier::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) binary stream from iStr, no full layout in headers
    int readSize = 4;  // src: GUESS (low) in/out size passed by pointer
    int bytesProcessed = ((int (*)(char*, char*, int, int*, int))binStream->_readFn)((char*)binStream, (char*)&this->radialType, 4, &readSize, 1);  // src: GUESS (low) bytes read via stream dispatch
    *(int*)&binStream->_absoluteCurrentPos += bytesProcessed;
    return;  // src: GUESS (low)
}

// sub_140fb7820  name: NiPSysRadialFieldModifier::SaveBinary  // src: FO4_PDB (order: between 140fb77a0 and 140fb7880; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 62, here 79)
// sub_140fb7820: calls sub_140fc0f70, then obj=*(a2+0x2A0); r=obj->fn18(obj,a1+0x50,4,&v,1); obj->+8 += r; return r
int NiPSysRadialFieldModifier::LoadBinary_140fb7820(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fb7820);
    int initialValue = 4;  // src: GUESS (low) passed by pointer as the 4th call arg
    this->NiPSysFieldModifier::SaveBinary(stream);
    NiBinaryStream* obj = stream->oStr;  // oStr is the stream's binary I/O object
    // _writeFn at +0x18 is called with the field at +0x50 as the destination buffer
    int result = ((int (*)(void*, void*, int, int*, int))obj->_writeFn)(obj, &this->radialType, 4, &initialValue, 1);  // src: GUESS (medium) write callback in _writeFn
    *(int*)&obj->_absoluteCurrentPos += result;
    return result;
}

// sub_140fb7880  name: NiPSysRadialFieldModifier::IsEqual  // src: FO4_PDB (NiPSysRadialFieldModifier::IsEqual, vttail_end sim 1.00)
// sub_140fb7880: returns (sub_140fc1080((NiPSysFieldModifier*)()) != 0) as bool.
bool NiPSysRadialFieldModifier::IsEqual(NiObject* object /* src: GUESS (high) (vtbl IsEqual slot 01C) */) {
    SKD_FN(140fb7880);
    // Test the base-class query result for non-zero.
    return this->NiPSysFieldModifier::IsEqual(object) != 0;
}

// sub_140fb7960  name: NiPSysRadialFieldModifier::NiPSysRadialFieldModifier  // src: FO4_PDB (order: between 140fb7880 and 140fb79d0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 128, here 98)
// NiPSysRadialFieldModifier-style ctor: base ctor call, set vtable, clamp float field at +0x50 to [0,1].
NiPSysRadialFieldModifier* NiPSysRadialFieldModifier::Construct_140fb7960(const char* name /* src: GUESS (medium) */, void* parent /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float falloff /* src: GUESS (low) */, char flag /* src: GUESS (low) */, float param7 /* src: GUESS (low) */, float clampValue /* src: GUESS (medium) */) {
    SKD_FN(140fb7960);
    NiPSysFieldModifier_ctor_c1110(this, name, parent, strength, falloff, flag, param7);
    (*(void**)this) = NiPSysRadialFieldModifier_vftable;
    __m128 clamped = _mm_max_ss(_mm_set_ss(clampValue), _mm_setzero_ps());  // src: GUESS (medium)
    clamped = _mm_min_ss(clamped, _mm_set_ss(1.0f));
    this->radialType = _mm_cvtss_f32(clamped);  // unk50: float at header offset 0x50
    return this;
}

// sub_140fb7e10  name: NiPSysRadialFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysRadialFieldModifier::ProcessClone, vttail_end sim 0.74)
void NiPSysRadialFieldModifier::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb7e10);
    Struct_140fb7e10_cloning* cloning = (Struct_140fb7e10_cloning*)kCloning;
    unsigned hash;  // src: GUESS (medium)
    Struct_140fb7e10_oldMapped* oldMapped;  // src: GUESS (low)
    unsigned long long table;  // src: GUESS (medium)
    Struct_140fb7e10_entry* entry;  // src: GUESS (medium)
    unsigned long long unk30Key;  // src: GUESS (medium)
    unsigned long long table2;  // src: GUESS (medium)
    Struct_140fb7e10_entry* entry2;  // src: GUESS (medium)
    unsigned long long mapped;  // src: GUESS (medium)

    // base class clones its own state first
    this->NiPSysModifier::ProcessClone((long long)cloning);
    oldMapped = 0;
    // look up this in the cloning map (hash bucket, then chain walk)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    table = cloning->table;
    if (table) {
        entry = (Struct_140fb7e10_entry*)(table + 0x18ULL * (hash & (unsigned)(cloning->mapCapacity - 1)));
        if (entry->next) {
            while (entry->key != (unsigned long long)this) {
                entry = (Struct_140fb7e10_entry*)entry->next;
                if ((char*)entry == (char*)cloning->mapSentinel)
                    goto LABEL_7;
            }
            oldMapped = (Struct_140fb7e10_oldMapped*)entry->mapped;
        }
    }
LABEL_7:
    // remap the second pointer (unk30) through the same table
    unk30Key = (unsigned long long)this->fieldObj;
    if (unk30Key) {
        BSCRC32_CRC_8Bytes(&hash, unk30Key);
        table2 = cloning->table;
        if (table2 && (entry2 = (Struct_140fb7e10_entry*)(table2 + 0x18ULL * (hash & (unsigned)(cloning->mapCapacity - 1))), *(unsigned long long*)&entry2->next)) {
            while (entry2->key != unk30Key) {
                entry2 = (Struct_140fb7e10_entry*)entry2->next;
                if ((char*)entry2 == (char*)cloning->mapSentinel)
                    goto LABEL_12;
            }
            mapped = entry2->mapped;
        } else {
        LABEL_12:
            // not found in the map: keep the original pointer
            mapped = (unsigned long long)this->fieldObj;
        }
        oldMapped->mapped = mapped;
    }
}

// sub_140fb7ef0  name: NiPSysRadialFieldModifier::NiPSysRadialFieldModifier  // src: FO4_PDB (NiPSysRadialFieldModifier::NiPSysRadialFieldModifier, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140fb7ef0: NiPSysRadialFieldModifier ctor (base ctor call, zero +0x50, set vptr, return this)
NiPSysRadialFieldModifier* NiPSysRadialFieldModifier::Construct_140fb7ef0() {
    SKD_FN(140fb7ef0);
    this->Construct_140fc12a0();  // src: GUESS (low)
    *(int*)&this->radialType = 0;  // writes int zero to unk50 (header types it as float); keep the int store
    (*(void**)this) = NiPSysRadialFieldModifier_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb8180  name: NiPSysRadialFieldModifier::~NiPSysRadialFieldModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysRadialFieldModifier, by order between named slots)
// sub_140fb8180: scalar deleting destructor wrapper (base dtor, then free 0x58 bytes if flag bit0 set); returns this.
NiPSysRadialFieldModifier* NiPSysRadialFieldModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fb8180);
    this->Destruct();
    // bit0 of flags requests freeing the object (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140fb78a0  name: NiPSysRadialFieldModifier::CreateObject  // src: FO4_PDB (order: between 140fb7880 and 140fb79d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 164, here 171)
// sub_140fb78a0: cloned from sub_140fb80d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fb78a0: NiPSysRadialFieldModifier factory: under alloc-tag scope 0x42 allocate 0x58 bytes, run base ctor, zero +0x50; returns object or null.
// static
void* NiPSysRadialFieldModifier::CreateObject() {
    SKD_FN(140fb78a0);
    TagScope_140fb78a0 allocTag(0x42);  // src: GUESS (medium)
    return new Obj;
}
