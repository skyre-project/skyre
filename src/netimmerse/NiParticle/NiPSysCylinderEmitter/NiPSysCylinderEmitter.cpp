// NiPSysCylinderEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysCylinderEmitter.h
#include "types/MemoryManager.h"
#include "types/NiPSysVolumeEmitter.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiPSysCylinderEmitter.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiNode.h"
#include <intrin.h>
#include "types/NiPSysModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f9f2c0_clone: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f9f2c0_clone {
    unsigned char _pad_0[0x7C];
    unsigned int emitterHeight;  // 7C  src: GUESS (low) (field of NiPSysCylinderEmitter)
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a5ff68[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysVolumeEmitter_CopyMembers(__int64 aw1, __int64 aw2, __int64 aw3);  // 140fc0300
extern "C" NiPSysVolumeEmitter* NiPSysVolumeEmitter_ctor_c05f0(void* self);  // 140fc05f0
namespace {

struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct NiPSysCylinderEmitter_140f9f2c0 {
    void* vftable;
    char pad[0x70];
    uint64_t radiusAndHeight;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysCylinderEmitter_140f9f2c0() {
        NiPSysVolumeEmitter_ctor_c05f0(this);
        this->vftable = vtbl_141a5ff68;
        this->radiusAndHeight = 0;
    }
};

}
extern "C" char DAT_141a5ff68[];
extern "C" __declspec(dllimport) int rand(void);
extern "C" char DAT_141a24258[];
extern "C" char DAT_141a600d8[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_14331c6f0[];
extern "C" char DAT_14331cef0[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f9f570 {
    unsigned old;
    TagScope_140f9f570(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f9f570() { core1_tlsAllocTag = old; }
};
}

// sub_140f9f2c0  name: NiPSysCylinderEmitter::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a5ff68 (RTTI NiPSysCylinderEmitter) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysCylinderEmitter::CreateClone (0x140f9f2c0)
NiObject* NiPSysCylinderEmitter::CreateClone(void* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140f9f2c0);
    TagScope scope(0x42);
    NiPSysCylinderEmitter_140f9f2c0* clone = new NiPSysCylinderEmitter_140f9f2c0();  // src: GUESS (medium)
    NiPSysVolumeEmitter_CopyMembers(reinterpret_cast<__int64>((char*)this), reinterpret_cast<__int64>(clone), reinterpret_cast<__int64>(cloningProcess));
    *(uint32_t*)&clone->radiusAndHeight = *reinterpret_cast<uint32_t*>((char*)&this->emitterRadius);
    ((Struct_140f9f2c0_clone*)clone)->emitterHeight = *reinterpret_cast<uint32_t*>((char*)&this->emitterHeight);
    return (NiObject*)(clone);
}

namespace {
// one stream transfer of a value: the byte count is a local set here, and the transferred count moves the stream position
template <class T>
__forceinline void ReadValue_140f9f3e0(NiBinaryStream* binary, T& value) {
    unsigned int componentSize = sizeof(T);
    binary->_absoluteCurrentPos += ((unsigned int (*)(void*, void*, unsigned int, unsigned int*, unsigned int))binary->_readFn)(binary, &value, sizeof(T), &componentSize, 1);
}
}

// sub_140f9f3e0  name: NiPSysCylinderEmitter::LoadBinary  // src: FO4_PDB (NiPSysCylinderEmitter::LoadBinary, vttail_end sim 0.71)
// sub_140f9f3e0: calls sub_140fc0310, then two stream write-fn calls accumulating into the stream's current position for a1+0x78 and a1+0x7c.
// body: MUDCRAB (gamebryo/niparticle/NiPSysCylinderEmitter_f9f3e0.cpp)
void NiPSysCylinderEmitter::SaveBinary_140f9f3e0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f9f3e0);
    this->NiPSysVolumeEmitter::LoadBinary(stream);
    ReadValue_140f9f3e0(stream->iStr, this->emitterRadius);
    ReadValue_140f9f3e0(stream->iStr, this->emitterHeight);
}

namespace {
// writes one field to the output stream with its own byte count and advances the stream position by the bytes written
template <class T>
int WriteValue_140f9f490(NiBinaryStream* oStream, const T& value) {
    int byteCount = sizeof(T);
    int written = (((int (*)(void*, const void*, int, int*, int))oStream->_writeFn))(oStream, &value, sizeof(T), &byteCount, 1);  // src: GUESS (medium)
    *(int*)&oStream->_absoluteCurrentPos += written;
    return written;
}
}

// sub_140f9f490  name: NiPSysCylinderEmitter::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysCylinderEmitter@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Two vtable-dispatched reads of 4 bytes at this+0x78 / this+0x7C, each accumulated into the source object's +8 counter; returns the second result.
// body: MUDCRAB (gamebryo/niparticle/NiPSysCylinderEmitter_f9f490.cpp)
int NiPSysCylinderEmitter::LoadBinary_140f9f490(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f9f490);
    this->NiPSysVolumeEmitter::SaveBinary(kStream);
    // oStr is NiBinaryStream (incomplete here); accessed as raw bytes
    NiBinaryStream* oStream = kStream->oStr;  // src: GUESS (medium)
    WriteValue_140f9f490(oStream, this->emitterRadius);
    oStream = kStream->oStr;
    return WriteValue_140f9f490(oStream, this->emitterHeight);  // src: GUESS (low)
}

// sub_140f9f520  name: NiPSysCylinderEmitter::IsEqual  // src: FO4_PDB (NiPSysCylinderEmitter::IsEqual, vttail_end sim 0.96)
// sub_140f9f520: returns true if sub_140fc03d0((NiPSysVolumeEmitter*)a1, a2) holds and both floats at +0x78/+0x7C match.
bool NiPSysCylinderEmitter::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f9f520);
    NiPSysCylinderEmitter* other = (NiPSysCylinderEmitter*)pkObject;
    // Base-class comparison first; the two float fields are checked only if it passes.
    if (!this->NiPSysVolumeEmitter::IsEqual(other))
        return false;
    if (other->emitterRadius != this->emitterRadius)
        return false;
    if (other->emitterHeight != this->emitterHeight)
        return false;
    return true;
}

// sub_140f9f630  name: NiPSysCylinderEmitter::NiPSysCylinderEmitter  // src: GUESS (confidence: high) (constructor forwarding to base ctor sub_140fc0500 NiPSysEmitter, sets vftable and two float fields)
// NiPSysCylinderEmitter ctor: base ctor call with copied 16-byte arg, sets vptr and two float fields.
NiPSysCylinderEmitter* NiPSysCylinderEmitter::Construct_140f9f630(const char* name /* src: GUESS (medium) */, NiNode* node /* src: GUESS (low) */, float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float speed /* src: GUESS (low) */, float speedVariation /* src: GUESS (low) */, float speedFlipRatio /* src: GUESS (low) */, float declination /* src: GUESS (low) */, float declinationVariation /* src: GUESS (low) */, float planarAngle /* src: GUESS (low) */, void* position /* src: GUESS (medium) */, float initialSize /* src: GUESS (low) */, float sizeVariation /* src: GUESS (low) */, float lifeSpan /* src: GUESS (low) */, float lifeSpanVariation /* src: GUESS (low) */) {
    SKD_FN(140f9f630);
    __m128i copy16 = _mm_loadu_si128((const __m128i*)position);  // src: GUESS (medium)
    this->Construct_140fc0500(name, node, speed, speedVariation, speedFlipRatio, declination, declinationVariation, planarAngle, &copy16, initialSize, sizeVariation, lifeSpan, lifeSpanVariation);  // src: GUESS (low)
    (*(void**)this) = NiPSysCylinderEmitter_vftable;
    this->emitterRadius = value0;
    this->emitterHeight = value1;
    return this;  // src: GUESS (low)
}

// sub_140f9f740  name: NiPSysCylinderEmitter::NiPSysCylinderEmitter  // src: FO4_PDB (NiPSysCylinderEmitter::NiPSysCylinderEmitter, exact hash of the masked bytes, unique on both sides)
// NiPSysCylinderEmitter ctor: base ctor, set vtable, zero +0x78, return this.
NiPSysCylinderEmitter* NiPSysCylinderEmitter::Construct_140f9f740() {
    SKD_FN(140f9f740);
    this->Construct_140fc05f0();
    (*(void**)this) = NiPSysCylinderEmitter_vftable;
    // zeroes the 8 bytes at +0x78 (unk78 and unk7C) in one store
    *(unsigned long long*)&this->emitterRadius = 0;
    return this;
}

// sub_140f9f770  name: NiPSysCylinderEmitter::ComputeVolumeInitialPositionAndVelocity  // src: LE_MAP (?ComputeVolumeInitialPositionAndVelocity@NiPSysCylinderEmitter@@MAEXAAVNiTransform@@AAVNiPoint3@@1@Z)
// Picks a random place in the cylinder for a new particle and turns its position and velocity into the particle system's space.
int NiPSysCylinderEmitter::ComputeVolumeInitialPositionAndVelocity(float* kEmitterToPSys /* name src: FO4_PDB */, float* kPosition /* name src: FO4_PDB */, float* kVelocity /* name src: FO4_PDB */) {
    SKD_FN(140f9f770);
    const float perRandomNumber = *(float*)kFloat_3p051851em5;  // 1 / the largest random number
    const float anglesPerRandomNumber = *(float*)kFloat_0p01562548;
    const int kAngleCount = 512;  // the sine and cosine tables hold one turn
    const float* sines = (float*)g_TESObjectLIGH_Update_data;
    const float* cosines = (float*)g_UpdateBranchAnimations_Impl_data;

    const clib::NiTransform& toSystem = *(const clib::NiTransform*)kEmitterToPSys;
    clib::NiPoint3* position = (clib::NiPoint3*)kPosition;
    clib::NiPoint3* velocity = (clib::NiPoint3*)kVelocity;
    const auto rotate = [](const float(&row)[3], const clib::NiPoint3& v) { return row[0] * v.x + row[1] * v.y + row[2] * v.z; };

    const float radius = (float)rand() * emitterRadius * perRandomNumber;
    const int angle = (int)((float)rand() * anglesPerRandomNumber) & (kAngleCount - 1);
    position->x = radius * cosines[angle];
    position->y = sines[angle] * radius;
    const int random = rand();
    position->z = ((float)random * perRandomNumber - 0.5f) * emitterHeight;

    const clib::NiPoint3 p = *position;
    position->x = rotate(toSystem.rotate.entry[0], p) * toSystem.scale + toSystem.translate.x;
    position->y = rotate(toSystem.rotate.entry[1], p) * toSystem.scale + toSystem.translate.y;
    position->z = rotate(toSystem.rotate.entry[2], p) * toSystem.scale + toSystem.translate.z;

    const clib::NiPoint3 v = *velocity;
    velocity->x = rotate(toSystem.rotate.entry[0], v);
    velocity->y = rotate(toSystem.rotate.entry[1], v);
    velocity->z = rotate(toSystem.rotate.entry[2], v);
    return random;  // retail returns nothing; this is what the register holds
}

// sub_140f9fa10  name: NiPSysCylinderEmitter::~NiPSysCylinderEmitter  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysCylinderEmitter, by order between named slots)
NiPSysCylinderEmitter* NiPSysCylinderEmitter::DeletingDtor(unsigned int flags) {
    SKD_FN(140f9fa10);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x80);
    return this;
}

// sub_140f9f570  name: NiPSysCylinderEmitter::CreateObject  // src: FO4_PDB (NiPSysCylinderEmitter::CreateObject, grow rv6 G3)
// sub_140f9f570: cloned from sub_140f9f960 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiPSysCylinderEmitter (0x80 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysCylinderEmitter* NiPSysCylinderEmitter::CreateObject() {
    SKD_FN(140f9f570);
    try {
        TagScope_140f9f570 scope(0x42);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysCylinderEmitter* emitter = (NiPSysCylinderEmitter*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
        if (emitter) {
            emitter->Construct_140fc05f0();  // src: GUESS (low)
            (*(void**)emitter) = NiPSysCylinderEmitter_vftable;
            *(unsigned long long*)&emitter->emitterRadius = 0;  // zero unk78/unk7C
        }
        return emitter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
