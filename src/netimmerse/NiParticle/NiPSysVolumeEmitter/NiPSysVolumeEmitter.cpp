// NiPSysVolumeEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysVolumeEmitter.h
#include "types/_nested.h"
#include "types/NiParticleSystem.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiPSysEmitter.h"
#include "types/NiPSysVolumeEmitter.h"
#include "types/NiNode.h"
#include "types/NiPSysModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fc0420_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc0420_found {
    unsigned char _pad_0[0x70];
    long long mapped;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc0420_found) == 0x78, "Struct_140fc0420_found layout");
}

namespace {
// Struct_140fc0420_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc0420_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* clone;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc0420_node) == 0x18, "Struct_140fc0420_node layout");
}

namespace {
// Struct_140fc0420_node2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc0420_node2 {
    unsigned long long key;           // 00  src: GUESS (medium)
    long long mapped;                    // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc0420_node2) == 0x18, "Struct_140fc0420_node2 layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiPSysEmitter_LinkObject(unsigned long long, NiStream*);  // 140fa0050
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char DAT_141a67b38[];
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" char DAT_141b5be28[];
namespace {
struct Xform {
    float rot[9];
    float trans[3];
    float scale;
    float pad[3];
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int NiPSysEmitter_CopyMembers(void*, void*, void*);  // 140f9fdc0

// sub_140fc0310  name: NiPSysVolumeEmitter::LoadBinary  // src: FO4_PDB (NiPSysVolumeEmitter::LoadBinary, vttail_end sim 1.00)
// sub_140fc0310: calls sub_140f9fe30((NiPSysEmitter*)a1, a2) then tail-calls sub_140ee50f0(a2)
void NiPSysVolumeEmitter::LoadBinary(NiStream* other /* src: GUESS (low) */) {
    SKD_FN(140fc0310);
    this->NiPSysEmitter::LoadBinary(other);
    return NiStream_ReadLinkID((char*)other);
}

// sub_140fc0340  name: NiPSysVolumeEmitter::LinkObject  // src: FO4_PDB (NiPSysVolumeEmitter::LinkObject, vttail_end sim 1.00)
NiNode* NiPSysVolumeEmitter::LinkObject_140fc0340(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fc0340);
    NiPSysEmitter_LinkObject(0, stream);
    NiNode* node = (NiNode*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    this->emitterObj = node;
    return node;  // src: GUESS (low)
}

// sub_140fc0390  name: NiPSysVolumeEmitter::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysVolumeEmitter@@UAEXAAVNiStream@@@Z, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140fc0390: calls sub_140fa0070((NiPSysEmitter*)self, (NiStream*)obj), then tail-dispatches obj->vfunc[0x60](obj, self->field70).
void NiPSysVolumeEmitter::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fc0390);
    // Base-class emitter setup runs first; SaveLinkID (slot 0x0C) is then dispatched on the stream.
    this->NiPSysEmitter::SaveBinary(stream);
    stream->SaveLinkID(this->emitterObj);
}

// sub_140fc03d0  name: NiPSysVolumeEmitter::IsEqual  // src: FO4_PDB (NiPSysVolumeEmitter::IsEqual, vttail_end sim 0.73)
// sub_140fc03d0: returns true when the two objects' +0x70 pointers are both null or both non-null, after sub_140fa0290 succeeds.
bool NiPSysVolumeEmitter::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140fc03d0);
    NiPSysVolumeEmitter* other = (NiPSysVolumeEmitter*)other__p;
    if (!this->NiPSysEmitter::IsEqual(other))
        return 0;
    NiNode* otherNode = other->emitterObj;  // src: GUESS (medium)
    if (this->emitterObj) {
        if (!otherNode)
            return 0;
    } else if (otherNode) {
        return 0;
    }
    return 1;
}

// sub_140fc0420  name: NiPSysVolumeEmitter::ProcessClone  // src: FO4_PDB (NiPSysVolumeEmitter::ProcessClone, vttail_end sim 0.74)
// sub_140fc0420: bucket lookup of key a1 and of a1->+0x70 in table a2; stores mapped value into found_entry+0x70.
long long NiPSysVolumeEmitter::ProcessClone(char* map__p /* src: GUESS (medium) */) {
    clib::BSTScatterTable* map = (clib::BSTScatterTable*)map__p;
    SKD_FN(140fc0420);
    unsigned keyHash;  // src: GUESS (medium) hash of this, filled by sub_140ce25f0
    Struct_140fc0420_found* found;  // src: GUESS (medium) mapped entry for this, receives the store at +0x70
    long long mapped;  // src: GUESS (medium) value copied from the entry for unk70

    this->NiPSysModifier::ProcessClone((long long)map);
    found = 0;
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)this);
    char* buckets = (char*)map->entries;  // src: GUESS (medium) bucket array
    if (buckets) {
        unsigned long long bucketIdx = (map->capacity - 1) & (unsigned long long)keyHash;  // src: GUESS (medium) bucket index
        Struct_140fc0420_node* node = &((Struct_140fc0420_node*)buckets)[bucketIdx];  // src: GUESS (medium) chain node
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140fc0420_node*)node->next;
                if ((char*)node == (char*)map->sentinel)
                    goto LABEL_7;
            }
            found = (Struct_140fc0420_found*)node->clone;
        }
    }
LABEL_7: {
    unsigned long long key2 = (unsigned long long)this->emitterObj;  // src: GUESS (medium) second lookup key
    if (key2) {
        BSCRC32_CRC_8Bytes(&keyHash, key2);
        char* buckets2 = (char*)map->entries;  // src: GUESS (medium) bucket array
        Struct_140fc0420_node2* node2 = 0;  // src: GUESS (medium) chain node for key2
        if (buckets2 && (node2 = &((Struct_140fc0420_node2*)buckets2)[((map->capacity - 1) & (unsigned long long)keyHash)], node2->next)) {
            while (node2->key != key2) {
                node2 = (Struct_140fc0420_node2*)node2->next;
                if ((char*)node2 == (char*)map->sentinel)
                    goto LABEL_12;
            }
            mapped = node2->mapped;
        } else {
        LABEL_12:
            mapped = (long long)this->emitterObj;
        }
        found->mapped = mapped;
    }
}
    return mapped;  // src: GUESS (low)
}

// sub_140fc0500  name: NiPSysVolumeEmitter::NiPSysVolumeEmitter  // src: LE_MAP (??0NiPSysVolumeEmitter@@IAE@PBDPAVNiAVObject@@MMMMMMVNiColorA@@MMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.5)
// sub_140fc0500: NiPSysVolumeEmitter-style ctor; forwards to base ctor sub_140fa0790 with 0x3E8, stores a3 at +0x70, sets vftable.
unsigned long long* NiPSysVolumeEmitter::Construct_140fc0500(const char* name /* src: GUESS (medium) */, NiNode* node /* src: GUESS (medium) */, float speed /* src: GUESS (low) */, float speedVariation /* src: GUESS (low) */, float declination /* src: GUESS (low) */, float declinationVariation /* src: GUESS (low) */, float planarAngle /* src: GUESS (low) */, float planarAngleVariation /* src: GUESS (low) */, void* vec__p, float f11 /* src: GUESS (low) */, float f12 /* src: GUESS (low) */, float f13 /* src: GUESS (low) */, float f14 /* src: GUESS (low) */) {
    SKD_FN(140fc0500);
    __m128i* vec /* src: GUESS (low) */ = (__m128i*)vec__p;
    __m128i vecCopy = *vec;  // src: GUESS (low)
    this->Construct_140fa0790(name, 0x3e8u, speed, speedVariation, declination, declinationVariation, planarAngle, planarAngleVariation, (float*)&vecCopy, f11, f12, f13, f14);
    this->emitterObj = node;  // stored at +0x70
    (*(void**)this) = NiPSysVolumeEmitter_vftable;
    return (unsigned long long*)this;
}

// sub_140fc05f0  name: NiPSysVolumeEmitter::NiPSysVolumeEmitter  // src: LE_MAP (??0NiPSysVolumeEmitter@@IAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever E))
// NiPSysVolumeEmitter-style ctor: base ctor call, zero +0x70, set vftable, return this.
NiPSysVolumeEmitter* NiPSysVolumeEmitter::Construct_140fc05f0() {
    SKD_FN(140fc05f0);
    this->Construct_140fa08a0();
    this->emitterObj = 0;  // run-time NiNode pointer cleared on construction
    (*(void**)this) = NiPSysVolumeEmitter_vftable;
    return this;
}

// sub_140fc0620  name: NiPSysVolumeEmitter::ComputeInitialPositionAndVelocity  // src: FO4_PDB (NiPSysVolumeEmitter::ComputeInitialPositionAndVelocity, obj order: same position between paired neighbours, sim 0.71)
// sub_140fc0620: NiPSysVolumeEmitter-style: compute the emitter's transform relative to its parent's world transform
// (inverse of this->emitterObj world transform composed with parent world), then call virtual +0x168(this, xform, a2, a3).
// NiTransform layout: rotate 9 floats (+0), translate 3 floats (+0x24), scale (+0x30); size 0x34. World transform at obj+0x7c.
long long NiPSysVolumeEmitter::ComputeInitialPositionAndVelocity(long long kPosition /* name src: FO4_PDB */ /* src: GUESS (low) */, long long kVelocity /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fc0620);
    NiNode* parent = this->emitterObj;  // src: GUESS (medium) (parent node whose world transform is read)
    Xform A;  // src: GUESS (medium) (emitter-relative transform being built)
    if (parent) {
        Xform B;  // src: GUESS (medium) (copy of parent world transform)
        for (int i = 0; i < 13; i++) ((float*)&B)[i] = ((float*)(&parent->world))[i];
        NiParticleSystem* emitterObj = this->target;  // src: GUESS (medium) (object whose world transform is inverted)
        const float* world = (const float*)&emitterObj->world;  // src: GUESS (medium) (world rotation/scale matrix)
        float transX = emitterObj->world.translate.x, transY = emitterObj->world.translate.y, transZ = emitterObj->world.translate.z;  // src: GUESS (medium) (world translation)
        float invScale = *(float*)kFloat_1_copy10 / emitterObj->world.scale;  // src: GUESS (medium) (reciprocal of world scale)
        A.rot[0] = world[0];
        A.rot[1] = world[3];
        A.rot[2] = world[6];
        A.rot[3] = world[1];
        A.rot[4] = world[4];
        A.rot[5] = world[7];
        A.rot[6] = world[2];
        A.rot[7] = world[5];
        A.rot[8] = world[8];
        float negX = -transX, negY = -transY, negZ = -transZ;  // src: GUESS (medium) (negated translation)
        A.trans[0] = ((world[3] * negY + world[0] * negX) + world[6] * negZ) * invScale;
        A.trans[1] = ((world[4] * negY + world[1] * negX) + world[7] * negZ) * invScale;
        A.trans[2] = ((world[5] * negY + world[2] * negX) + world[8] * negZ) * invScale;
        A.scale = invScale;
        Xform out;  // src: GUESS (medium) (result of composing A with parent B)
        NiTransform_times((float*)&A, (float*)&out, (float*)&B);
        return ((long long (*)(char**, Xform*, long long, long long))(*(const NiPSysVolumeEmitter_vtbl**)this)->ComputeVolumeInitialPositionAndVelocity)((char**)this, &out, kPosition, kVelocity);
    }
    A.trans[0] = 0.0f;
    A.trans[1] = 0.0f;
    A.trans[2] = 0.0f;
    NiTransform_MakeIdentity((char*)&A);
    return ((long long (*)(char**, Xform*, long long, long long))(*(const NiPSysVolumeEmitter_vtbl**)this)->ComputeVolumeInitialPositionAndVelocity)((char**)this, &A, kPosition, kVelocity);
}

// sub_140fc08d0  name: NiPSysVolumeEmitter::~NiPSysVolumeEmitter  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysVolumeEmitter, by order between named slots)
// sub_140fc08d0: teardown via sub_140fa1360, then optional sized free (0x78) when flag bit 0 is set; returns self.
NiPSysVolumeEmitter* NiPSysVolumeEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fc08d0);
    this->Destruct();
    // bit 0 set: the object was heap-allocated, so free it with its 0x78-byte size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_140f9fa60  name: NiPSysVolumeEmitter::SetEmitterObj  // src: FO4_PDB (order: between 140f9fa10 and 140f9fa70; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void NiPSysVolumeEmitter::SetEmitterObj_140f9fa60(unsigned long long b) {
    SKD_FN(140f9fa60);
    *(unsigned long long*)&this->emitterObj = b;
}

// sub_140fc0300  name: NiPSysVolumeEmitter::CopyMembers  // src: FO4_PDB (NiPSysVolumeEmitter::CopyMembers; confidence: high; stands at the same place in 6 paired functions; size 1.0)
unsigned int NiPSysVolumeEmitter::CopyMembers_140fc0300(void* b, void* c) {
    SKD_FN(140fc0300);
    void* a = (void*)this;
    return NiPSysEmitter_CopyMembers(a, b, c);
}
