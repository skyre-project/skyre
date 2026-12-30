// BSPSysRecycleBoundModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysRecycleBoundModifier.h
#include "types/NiCloningProcess.h"
#include "types/NiAVObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiPSysModifier.h"
#include "types/BSPSysRecycleBoundModifier.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiParticlesData.h"
#include "global_names.h"  // global names
#include "types/Struct_140f09490_unk10_el.h"

namespace {
// Struct_140fbeeb0_lookup_fbf830_n: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fbeeb0_lookup_fbf830_n {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140fbeeb0_lookup_fbf830_n) == 0x18, "Struct_140fbeeb0_lookup_fbf830_n layout");
}

namespace {
// Struct_140fbf040_retval: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fbf040_retval {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fbf040_retval) == 0x10, "Struct_140fbf040_retval layout");
}

namespace {
// Struct_140fbf040_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fbf040_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140fbf040_oldObj) == 0xC, "Struct_140fbf040_oldObj layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSPSysRecycleBoundModifier* BSPSysRecycleBoundModifier_ctor(void* self);  // 140fbf270
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct Obj50 {
    char pad[0x50];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Obj50() {
        BSPSysRecycleBoundModifier_ctor(this);
    }
};
}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" char DAT_14331f4e8[];
extern "C" char DAT_141a677f8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce25f0
namespace {
__forceinline char* lookup_fbf830(char* map /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, unsigned hash /* src: GUESS (medium) */) {
    char* buckets = (char*)((NiCloningProcess*)map)->cloneMap.entries;  // src: GUESS (medium)
    if (!buckets) return 0;
    unsigned long long idx = (unsigned long long)(((NiCloningProcess*)map)->cloneMap.capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    char* n = (char*)&((Struct_140f09490_unk10_el*)buckets)[idx];  // src: GUESS (medium)
    if (!*(char**)&((Struct_140fbeeb0_lookup_fbf830_n*)n)->unk10) return 0;
    while (*(unsigned long long*)n != key) {
        n = *(char**)&((Struct_140fbeeb0_lookup_fbf830_n*)n)->unk10;
        if (n == (char*)((NiCloningProcess*)map)->cloneMap.sentinel) return 0;
    }
    return *(char**)&((Struct_140fbeeb0_lookup_fbf830_n*)n)->unk08;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned g_tls_tag_768;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140fbf1d0 {
    unsigned* slot;
    unsigned old;
    TagScope_140fbf1d0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fbf1d0() { *slot = old; }
};
}
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140fbf930 {
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope_140fbf930(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fbf930() { *slot = old; }
};
}

// sub_140fbeeb0  name: BSPSysRecycleBoundModifier::CreateClone  // src: FO4_PDB (BSPSysRecycleBoundModifier::CreateClone, vttail_end sim 0.79)
// NiPSysModifier subclass CreateClone (alloc 0x50 under tag 0x42, ctor sub_140fbf270, CopyMembers)
NiObject* BSPSysRecycleBoundModifier::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140fbeeb0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x42);  // src: GUESS (medium) (RAII restore of the alloc tag)
    BSPSysRecycleBoundModifier* dst = (BSPSysRecycleBoundModifier*)(new Obj50());  // src: GUESS (medium) (new clone object)
    this->CopyMembers(dst, cloning);
    // copy the subclass float block as raw dwords (no float conversion)
    dst->boundOffset.x = this->boundOffset.x;
    dst->boundOffset.y = this->boundOffset.y;
    dst->boundOffset.z = this->boundOffset.z;
    dst->boundExtents.x = this->boundExtents.x;
    dst->boundExtents.y = this->boundExtents.y;
    dst->boundExtents.z = this->boundExtents.z;
    return dst;
}

// sub_140fbeff0  name: BSPSysRecycleBoundModifier::LoadBinary  // src: FO4_PDB (BSPSysRecycleBoundModifier::LoadBinary, vttail_end sim 1.00)
// sub_140fbeff0: calls sub_140fa0f40((NiPSysModifier*)self, (NiStream*)ctx), sub_140edbfb0 on self+0x30 and self+0x3C, then tail-calls sub_140ee50f0(ctx).
void BSPSysRecycleBoundModifier::LoadBinary(NiStream* ctx) {
    SKD_FN(140fbeff0);
    this->NiPSysModifier::LoadBinary(ctx);
    ReadNiPoint3((char*)&this->boundOffset, ctx);
    ReadNiPoint3((char*)&this->boundExtents, ctx);
    return NiStream_ReadLinkID((char*)ctx);
}

// sub_140fbf040  name: BSPSysRecycleBoundModifier::LinkObject  // src: FO4_PDB (BSPSysRecycleBoundModifier::LinkObject, vttail_end sim 0.92)
long long BSPSysRecycleBoundModifier::LinkObject_140fbf040(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fbf040);
    long long retval;  // src: GUESS (medium)
    volatile NiAVObject* oldObj;  // src: GUESS (medium)
    this->NiPSysModifier::LinkObject(stream);
    retval = (long long)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    oldObj = this->bound;
    if ((long long)oldObj != retval) {
        if (retval)
            _InterlockedIncrement((volatile long*)((Struct_140fbf040_retval*)retval)->refCount);
        *(long long*)&this->bound = retval;
        if (oldObj) {
            retval = (unsigned int)_InterlockedExchangeAdd((volatile long*)&*(volatile int*)&oldObj->_refCount, -1);
            if ((int)retval == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&(*(volatile long*)oldObj))->DeleteThis)(&(*(volatile long*)oldObj));
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140fbf0a0  name: BSPSysRecycleBoundModifier::RegisterStreamables  // src: LE_MAP (?RegisterStreamables@BSPSysRecycleBoundModifier@@UAE_NAAVNiStream@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140fbf0a0: if sub_140fa1040((NiPSysModifier*)this, a2) is true and this->[+0x48] is non-null, call its vfunc +0xD0(obj,a2); return the predicate result.
unsigned int BSPSysRecycleBoundModifier::RegisterStreamables_140fbf0a0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fbf0a0);
    unsigned char ok = this->NiPSysModifier::RegisterStreamables(stream);  // src: GUESS (medium) (predicate result of RegisterStreamables)
    if (ok) {
        NiAVObject* obj = this->bound;  // src: GUESS (medium) (child object stored at +0x48, type not in headers)
        if (obj)
            obj->RegisterStreamables(stream);
    }
    return (unsigned int)(unsigned char)(ok);
}

// sub_140fbf0f0  name: BSPSysRecycleBoundModifier::SaveBinary  // src: FO4_PDB (BSPSysRecycleBoundModifier::SaveBinary, obj order: same position between paired neighbours, sim 0.95)
void BSPSysRecycleBoundModifier::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fbf0f0);
    this->NiPSysModifier::SaveBinary(stream);
    NiPoint3_SaveBinary((char*)&this->boundOffset, stream);
    NiPoint3_SaveBinary((char*)&this->boundExtents, stream);
    return (void)(stream->SaveLinkID(this->bound));
}

// sub_140fbf140  name: BSPSysRecycleBoundModifier::IsEqual  // src: LE_MAP (?IsEqual@BSPSysRecycleBoundModifier@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140fbf140: bool compare of two 0x48-byte records (callee gate, float triple at +0x30, float triple at +0x3c)
bool BSPSysRecycleBoundModifier::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140fbf140);
    float* other = (float*)other__p;
    // base record check (NiPSysModifier::IsEqual) gates the rest
    bool baseEqual = this->NiPSysModifier::IsEqual((NiObject*)other);  // src: GUESS (medium)
    if (!baseEqual)
        return 0;
    bool posEqual = this->boundOffset.x == other[0xC] && this->boundOffset.y == other[0xD] && this->boundOffset.z == other[0xE];  // src: GUESS (low)
    bool equal = baseEqual && posEqual;  // src: GUESS (low)
    if (this->boundExtents.x != other[0xF] || this->boundExtents.y != other[0x10] || this->boundExtents.z != other[0x11])
        return 0;
    return equal;  // src: GUESS (low)
}

// sub_140fbf270  name: BSPSysRecycleBoundModifier::BSPSysRecycleBoundModifier  // src: LE_MAP (??0BSPSysRecycleBoundModifier@@QAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140fbf270: ctor-style init; base ctor call, vtable store, six float fields at +0x30..+0x44, zero qword at +0x48, returns this.
BSPSysRecycleBoundModifier* BSPSysRecycleBoundModifier::Construct() {
    SKD_FN(140fbf270);
    this->Construct_140fa12f0((char**)BSPSysRecycleBoundModifier_ModifierTagS, 0x1964);
    (*(void**)this) = BSPSysRecycleBoundModifier_vftable;
    this->boundOffset.x = NiPoint3_ZERO;
    this->boundOffset.y = g_HighProcessData_ctor_float;
    this->boundOffset.z = g_HighProcessData_ctor_float_2;
    this->boundExtents.x = NiPoint3_ZERO;
    this->boundExtents.y = g_HighProcessData_ctor_float;
    this->boundExtents.z = g_HighProcessData_ctor_float_2;
    this->bound = nullptr;  // zeroes the qword at +0x48
    return this;
}

// sub_140fbf300  name: BSPSysRecycleBoundModifier::~BSPSysRecycleBoundModifier  // src: FO4_PDB (order: between 140fbf270 and 140fbf350; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 53, here 72)
void BSPSysRecycleBoundModifier::Destruct_140fbf300() {
    SKD_FN(140fbf300);
    (*(void**)this) = BSPSysRecycleBoundModifier_vftable;
    NiAVObject* obj = this->bound;  // src: GUESS (medium) refcounted object at +0x48
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
    this->Destruct();
}

// sub_140fbf350  name: BSPSysRecycleBoundModifier::Update  // src: LE_MAP (?Update@BSPSysRecycleBoundModifier@@UAE_NMPAVNiPSysData@@PAVNiPoint3@@1PAVNiColorA@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fbf350: BSPSysRecycleBoundModifier::Update(self, ?, psys, positions) — wraps particle positions into the
// modifier's bound box (extent +0x3c/+0x40/+0x44) in the bound node's local space. self+0x48 = bound node
// (rotation 3x3 at +0x7c, translate +0xa0..+0xa8, scale +0xac); self+0x30..+0x38 = box centre. For each of the
// psys (+0x7c, u16) particle positions (vec3, stride 12, in place): to local space, fmodf-wrap each axis
// (fmodf(fmodf(v, e) + e, e)), back to world. Always returns 1.
char BSPSysRecycleBoundModifier::Update(void* unused /* src: GUESS (high) */, NiParticlesData* psys /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */) {
    SKD_FN(140fbf350);
    NiAVObject* node = this->bound;  // src: GUESS (medium) bound node, raw access kept
    if (!node)
        return 1;

    float rotXx = node->world.rotate.entry[0][0], rotXy = node->world.rotate.entry[0][1], r02 = node->world.rotate.entry[0][2];  // src: GUESS (medium) rotation row 0
    float rotYx = node->world.rotate.entry[1][0], rotYy = node->world.rotate.entry[1][1], r12 = node->world.rotate.entry[1][2];  // src: GUESS (medium) rotation row 1
    float rotZx = node->world.rotate.entry[2][0], rotZy = node->world.rotate.entry[2][1], r22 = node->world.rotate.entry[2][2];  // src: GUESS (medium) rotation row 2
    float scale = node->world.scale;  // src: GUESS (medium) node scale

    float px = this->boundOffset.x;  // src: GUESS (medium) box centre
    float py = this->boundOffset.y;  // src: GUESS (medium) box centre
    float pz = this->boundOffset.z;  // src: GUESS (medium) box centre
    float inv = 1.0f / scale;  // src: GUESS (high) reciprocal scale

    float tx = ((px * rotXx + py * rotXy) + r02 * pz) + node->world.translate.x;  // src: GUESS (medium) translated centre
    float ty = ((px * rotYx + py * rotYy) + r12 * pz) + node->world.translate.y;  // src: GUESS (medium) translated centre
    float tz = ((px * rotZx + py * rotZy) + r22 * pz) + node->world.translate.z;  // src: GUESS (medium) translated centre

    float originX = (((-tx) * rotXx + (-ty) * rotYx) + (-tz) * rotZx) * inv;  // src: GUESS (low) local-space offset
    float originY = (((-tx) * rotXy + (-ty) * rotYy) + (-tz) * rotZy) * inv;  // src: GUESS (low) local-space offset
    float originZ = (((-tx) * r02 + (-ty) * r12) + (-tz) * r22) * inv;  // src: GUESS (low) local-space offset

    unsigned short i = 0;  // src: GUESS (high) loop index
    if (!psys->active)
        return 1;
    do {
        float* p = positions + 3 * (unsigned)i;  // src: GUESS (high) current vec3
        float x = p[0], y = p[1], z = p[2];  // src: GUESS (high) particle position components
        float lx = (((rotXx * x + rotYx * y) + rotZx * z) * inv) + originX;  // src: GUESS (medium) local-space x
        float ly = (((rotXy * x + rotYy * y) + rotZy * z) * inv) + originY;  // src: GUESS (medium) local-space y
        float lz = (((r02 * x + r12 * y) + r22 * z) * inv) + originZ;  // src: GUESS (medium) local-space z

        float extentX = this->boundExtents.x;  // src: GUESS (medium) wrap extent x
        float wrappedX = crt_fmodf(crt_fmodf(lx, extentX) + extentX, extentX);  // src: GUESS (medium) wrapped x
        float extentY = this->boundExtents.y;  // src: GUESS (medium) wrap extent y
        float wrappedY = crt_fmodf(crt_fmodf(ly, extentY) + extentY, extentY);  // src: GUESS (medium) wrapped y
        float extentZ = this->boundExtents.z;  // src: GUESS (medium) wrap extent z
        float wrappedZ = crt_fmodf(crt_fmodf(lz, extentZ) + extentZ, extentZ);  // src: GUESS (medium) wrapped z

        float ox = (((rotXy * wrappedY + wrappedX * rotXx) + r02 * wrappedZ) * scale) + tx;  // src: GUESS (medium) world-space x
        float oy = (((rotYy * wrappedY + wrappedX * rotYx) + r12 * wrappedZ) * scale) + ty;  // src: GUESS (medium) world-space y
        float oz = (((rotZy * wrappedY + wrappedX * rotZx) + r22 * wrappedZ) * scale) + tz;  // src: GUESS (medium) world-space z
        ++i;
        p[0] = ox;
        p[1] = oy;
        p[2] = oz;
    } while (i < psys->active);
    return 1;
}

// sub_140fbf830  name: BSPSysRecycleBoundModifier::ProcessClone  // src: FO4_PDB (BSPSysRecycleBoundModifier::ProcessClone, Diaphora partial match (Local affinity, ratio 0.750), agrees with candidate rank 1)
// sub_140fbf830: resolve two map entries and swap the refcounted ref at obj+0x48 (release old via vtbl[1])
void BSPSysRecycleBoundModifier::ProcessClone(NiCloningProcess* map /* src: GUESS (medium) */) {
    SKD_FN(140fbf830);
    this->NiPSysModifier::ProcessClone((long long)map);
    unsigned hash1;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash1, (unsigned long long)this);
    BSPSysRecycleBoundModifier* selfEntry = (BSPSysRecycleBoundModifier*)lookup_fbf830((char*)map, (unsigned long long)this, hash1);  // src: GUESS (medium)
    NiRefObject* key2 = (NiRefObject*)*(unsigned long long*)&this->bound;  // src: GUESS (medium)
    unsigned hash2;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash2, (unsigned long long)key2);
    NiRefObject* newRef = (NiRefObject*)lookup_fbf830((char*)map, (unsigned long long)key2, hash2);  // src: GUESS (medium)
    NiAVObject* oldRef = selfEntry->bound;  // src: GUESS (medium)
    if ((NiRefObject*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        selfEntry->bound = (NiAVObject*)(newRef);
        if (oldRef) {
            long prevCount = _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);  // src: GUESS (medium)
            if (prevCount == 1)
                ((NiRefObject*)oldRef)->DeleteThis();
        }
    }
}

// sub_140fbf9c0  name: BSPSysRecycleBoundModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSPSysRecycleBoundModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPSysRecycleBoundModifier)
// sub_140fbf9c0: BSPSysRecycleBoundModifier-style scalar deleting dtor (vptr set, +0x48 refcount release, base dtor, optional delete).
BSPSysRecycleBoundModifier* BSPSysRecycleBoundModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fbf9c0);
    (*(void**)this) = BSPSysRecycleBoundModifier_vftable;
    // Release the refcounted object held at +0x48 before the base dtor.
    NiAVObject* refObj = this->bound;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    this->Destruct();
    // flags bit 0 set: also free the object storage (deleting dtor path).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140fbefa0  name: BSPSysRecycleBoundModifier::CopyMembers  // src: FO4_PDB (BSPSysRecycleBoundModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int BSPSysRecycleBoundModifier::CopyMembers_140fbefa0(BSPSysRecycleBoundModifier* apDest /* name src: FO4_PDB */, NiCloningProcess* arCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbefa0);
    this->CopyMembers(apDest, arCloning);
    apDest->boundOffset.x = this->boundOffset.x;
    apDest->boundOffset.y = this->boundOffset.y;
    apDest->boundOffset.z = this->boundOffset.z;
    apDest->boundExtents.x = this->boundExtents.x;
    apDest->boundExtents.y = this->boundExtents.y;
    unsigned int value /* this: GUESS (high) */ = *(unsigned int*)&this->boundExtents.z;
    *(unsigned int*)&apDest->boundExtents.z = value;
    return value;  // this: GUESS (low)
}

// sub_140fbf1d0  name: BSPSysRecycleBoundModifier::CreateObject  // src: FO4_PDB (BSPSysRecycleBoundModifier::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// sub_140fbf1d0: cloned from sub_140fb8b10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fbf1d0: set TLS tag 0x42, lazy-init MM, allocate 0x50 bytes, construct via sub_140fbf270, restore tag.
// static
BSPSysRecycleBoundModifier* BSPSysRecycleBoundModifier::CreateObject() {
    SKD_FN(140fbf1d0);
    TagScope_140fbf1d0 tag(&g_tls_tag_768, 0x42);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // 0x50-byte block is sized for BSPSysRecycleBoundModifier
    BSPSysRecycleBoundModifier* allocation = static_cast<BSPSysRecycleBoundModifier*>(((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false));  // src: GUESS (medium)
    if (allocation)
        allocation = allocation->Construct();  // constructs the object in the 0x50-byte block (src: GUESS (low))
    return allocation;  // src: GUESS (low)
}

// sub_140fbf930  name: BSPSysRecycleBoundModifier::Create  // src: GUESS (confidence: medium) (allocates 0x50 bytes via MemoryManager, then post-processes the result in a factory-like sequence)
// sub_140fbf930: TLS-tagged once-init + 0x50-byte alloc, then post-process result via sub_140fbf270.
// static
BSPSysRecycleBoundModifier* BSPSysRecycleBoundModifier::Create() {
    SKD_FN(140fbf930);
    unsigned* threadTag = (unsigned*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    // Temporarily tag the thread-local slot while the allocation runs; restored by TagScope_140fbf930.
    TagScope_140fbf930 scope(threadTag, 0x42);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSPSysRecycleBoundModifier* allocated = (BSPSysRecycleBoundModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (allocated)
        allocated = allocated->Construct();  // src: GUESS (low)
    return allocated;  // src: GUESS (low)
}
