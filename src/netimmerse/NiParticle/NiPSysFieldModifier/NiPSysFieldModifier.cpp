// NiPSysFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldModifier.h
#include "types/NiCloningProcess.h"
#include "types/NiBinaryStream.h"
#include "types/NiPSysModifier.h"
#include "types/NiStream.h"
#include "types/NiPSysFieldModifier.h"
#include "types/NiObject.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fc0dc0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc0dc0_dst {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x3];
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140fc0dc0_dst) == 0x50, "Struct_140fc0dc0_dst layout");
}
struct Opaque_140fc0f20_value;

namespace {
// Struct_140fc11c0_chainNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc11c0_chainNode {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140fc11c0_chainNode) == 0x18, "Struct_140fc11c0_chainNode layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char DAT_141a67fb0[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct CleanupGuard {
    char** slot;
    __forceinline ~CleanupGuard() { BSFixedString_Release((clib::BSFixedString*)slot); }
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized();  // 1415a743c

// sub_140fc0dc0  name: NiPSysFieldModifier::CopyMembers  // src: FO4_PDB (NiPSysFieldModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned long long NiPSysFieldModifier::CopyFields(char* dst /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(140fc0dc0);
    this->CopyMembers((NiPSysModifier*)dst, ctx);
    // copy the trailing fields that the base copy above does not handle
    ((Struct_140fc0dc0_dst*)dst)->unk30 = (unsigned long long)this->fieldObj;
    ((Struct_140fc0dc0_dst*)dst)->unk38 = *(unsigned int*)&this->magnitude;
    ((Struct_140fc0dc0_dst*)dst)->unk3C = *(unsigned int*)&this->attenuation;
    ((Struct_140fc0dc0_dst*)dst)->unk40 = this->useMaxDistance;
    ((Struct_140fc0dc0_dst*)dst)->unk44 = *(unsigned int*)&this->maxDistance;
    unsigned int value = *(unsigned int*)&this->maxDistanceSqr;  // src: GUESS (low)
    ((Struct_140fc0dc0_dst*)dst)->unk48 = value;
    return value;  // src: GUESS (low)
}

// sub_140fc0e10  name: NiPSysFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysFieldModifier::LoadBinary, vttail_end sim 0.77)
// sub_140fc0e10: serialize-read sequence on stream at a2+0x298; stores bool at +0x40 and squared float at +0x48
void NiPSysFieldModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fc0e10);
    int ioSize;  // src: GUESS (medium) in/out byte count passed to each read
    char flag;  // src: GUESS (medium) bool read from stream
    // base class load first, then the stream-side setup
    this->NiPSysModifier::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
    NiBinaryStream* binStream0 = stream->iStr;  // src: GUESS (medium) binary stream object
    ioSize = 4;
    int bytesRead0 = ((int (*)(char*, char*, unsigned, int*, int))binStream0->_readFn)((char*)binStream0, (char*)&this->magnitude, 4, &ioSize, 1);  // src: GUESS (medium) read float at 0x38
    ioSize = 4;
    *(int*)&binStream0->_absoluteCurrentPos += bytesRead0;
    NiBinaryStream* binStream1 = stream->iStr;  // src: GUESS (medium) binary stream object
    int bytesRead1 = ((int (*)(char*, char*, unsigned, int*, int))binStream1->_readFn)((char*)binStream1, (char*)&this->attenuation, 4, &ioSize, 1);  // src: GUESS (medium) read float at 0x3C
    ioSize = 1;
    *(int*)&binStream1->_absoluteCurrentPos += bytesRead1;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium) binary stream object
    int bytesRead2 = ((int (*)(char*, char*, unsigned, int*, int))binStream2->_readFn)((char*)binStream2, &flag, 1, &ioSize, 1);  // src: GUESS (medium) read bool
    ioSize = 4;
    *(int*)&binStream2->_absoluteCurrentPos += bytesRead2;
    this->useMaxDistance = flag != 0;
    NiBinaryStream* binStream3 = stream->iStr;  // src: GUESS (medium) binary stream object
    int bytesRead3 = ((int (*)(char*, char*, unsigned, int*, int))binStream3->_readFn)((char*)binStream3, (char*)&this->maxDistance, 4, &ioSize, 1);  // src: GUESS (medium) read float at 0x44
    *(int*)&binStream3->_absoluteCurrentPos += bytesRead3;
    // stored value is the squared float read above
    this->maxDistanceSqr = this->maxDistance * this->maxDistance;
    return;  // src: GUESS (low)
}

// sub_140fc0f20  name: NiPSysFieldModifier::LinkObject  // src: FO4_PDB (NiPSysFieldModifier::LinkObject, vttail_end sim 1.00)
// sub_140fc0f20: calls sub_140fa1010((NiPSysModifier*)a1, a2), then stores sub_140ee5390(a2) into a1->[0x30].
void NiPSysFieldModifier::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fc0f20);
    this->NiPSysModifier::LinkObject(stream);
    Opaque_140fc0f20_value* value = (Opaque_140fc0f20_value*)(NiStream_GetObjectFromLinkID(stream));  // value stored into unk30 (src: GUESS (low))
    this->fieldObj = value;
    return;  // src: GUESS (low)
}

// sub_140fc0f70  name: NiPSysFieldModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysFieldModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fc0f70: writes a1 fields (+0x38,+0x3c,+0x40 byte,+0x44) to stream a2->[+0x2a0], accumulating counts at stream+8.
void NiPSysFieldModifier::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fc0f70);
    this->NiPSysModifier::SaveBinary(stream);
    // Link ID for the object stored at +0x30 is written before the field data.
    stream->SaveLinkID((NiObject*)this->fieldObj);
    NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (low)
    int writtenFloat38 = ((int (*)(void*, void*, int, int*, int))out->_writeFn)(out, &this->magnitude, 4, &elemSize, 1);  // src: GUESS (low)
    elemSize = 4;
    *(int*)&out->_absoluteCurrentPos += writtenFloat38;
    NiBinaryStream* outSecond = stream->oStr;  // src: GUESS (medium)
    int writtenFloat3C = ((int (*)(void*, void*, int, int*, int))outSecond->_writeFn)(outSecond, &this->attenuation, 4, &elemSize, 1);  // src: GUESS (low)
    elemSize = 1;
    *(int*)&outSecond->_absoluteCurrentPos += writtenFloat3C;
    NiBinaryStream* outThird = stream->oStr;  // src: GUESS (medium)
    unsigned char byte40 = this->useMaxDistance;  // src: GUESS (medium)
    int writtenByte40 = ((int (*)(void*, void*, int, int*, int))outThird->_writeFn)(outThird, &byte40, 1, &elemSize, 1);  // src: GUESS (low)
    elemSize = 4;
    *(int*)&outThird->_absoluteCurrentPos += writtenByte40;
    NiBinaryStream* outLast = stream->oStr;  // src: GUESS (medium)
    int writtenFloat44 = ((int (*)(void*, void*, int, int*, int))outLast->_writeFn)(outLast, &this->maxDistance, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&outLast->_absoluteCurrentPos += writtenFloat44;
    return;  // src: GUESS (low)
}

// sub_140fc1080  name: NiPSysFieldModifier::IsEqual  // src: FO4_PDB (NiPSysFieldModifier::IsEqual, vttail_end sim 0.71)
bool NiPSysFieldModifier::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140fc1080);
    NiPSysFieldModifier* other = (NiPSysFieldModifier*)other__p;
    if (!this->NiPSysModifier::IsEqual(other))
        return false;  // src: GUESS (low)
    void* selfSub = this->fieldObj;  // src: GUESS (low)
    void* otherSub = other->fieldObj;  // src: GUESS (low)
    if (selfSub) {
        if (!otherSub)
            return false;  // src: GUESS (low)
        if (!(*(bool (**)(void*, void*))(*(char**)selfSub + 0xE0))(selfSub, otherSub))
            return false;  // src: GUESS (low)
    } else if (otherSub) {
        return false;  // src: GUESS (low)
    }
    return this->magnitude == other->magnitude && this->attenuation == other->attenuation && other->useMaxDistance == this->useMaxDistance && this->maxDistance == other->maxDistance;
}

// sub_140fc1110  name: NiPSysFieldModifier::NiPSysFieldModifier  // src: GUESS (confidence: medium) (vtable store, fields at fixed offsets, returns this)
// NiPSysFieldModifier-style ctor: fills vtable, a3, a4..a7 fields at fixed offsets; returns this.
NiPSysFieldModifier* NiPSysFieldModifier::Construct_140fc1110(const char* name /* src: GUESS (medium) */, __int64 value30 /* src: GUESS (low) */, float value38 /* src: GUESS (low) */, int value3C /* src: GUESS (low) */, char value40 /* src: GUESS (low) */, float value44 /* src: GUESS (low) */) {
    SKD_FN(140fc1110);
    char* outSlot = (char*)this;  // ctor writes the name into the object's first slot (src: GUESS (low))
    {
        CleanupGuard g{&outSlot};  // src: GUESS (low)
        char** strOut = BSFixedString_ctor_b0f90(&outSlot, name);  // src: GUESS (medium)
        this->Construct_140fa12f0(strOut, 0xFA0);
    }
    // vtable pointer store
    (*(const NiPSysFieldModifier_vtbl**)this) = (const NiPSysFieldModifier_vtbl*)NiPSysFieldModifier_vftable;
    *(__int64*)&this->fieldObj = value30;
    this->magnitude = value38;
    *(int*)&this->attenuation = value3C;
    this->useMaxDistance = value40;
    this->maxDistance = value44;
    float squared = value44;  // src: GUESS (low)
    this->maxDistanceSqr = squared * squared;
    return this;
}

// sub_140fc11c0  name: NiPSysFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysFieldModifier::ProcessClone, vttail_end sim 0.74)
// sub_140fc11c0: bucket-chain lookup in a2 for key a1 and for a1->+0x30; stores the found value into the first node's +0x30 slot.
long long NiPSysFieldModifier::ProcessClone(NiCloningProcess* table /* src: GUESS (medium) */) {
    SKD_FN(140fc11c0);
    unsigned int hash;  // src: GUESS (medium)
    NiPSysFieldModifier* firstValue = 0;  // src: GUESS (medium)
    long long secondValue;  // src: GUESS (medium)
    Struct_140fc11c0_chainNode* node;  // src: GUESS (medium)
    unsigned long long secondKey;  // src: GUESS (medium)
    Struct_140fc11c0_chainNode* chainNode;  // src: GUESS (medium)
    unsigned long long bucketTable;  // src: GUESS (medium)

    this->NiPSysModifier::ProcessClone((long long)table);
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    bucketTable = (unsigned long long)table->cloneMap.entries;
    if (bucketTable) {
        unsigned long long bucketIndex = hash & (table->cloneMap.capacity - 1);  // src: GUESS (medium)
        node = (Struct_140fc11c0_chainNode*)(bucketTable + 0x18 * bucketIndex);
        if (node->unk10) {
            while (node->unk00 != (unsigned long long)this) {
                node = (Struct_140fc11c0_chainNode*)node->unk10;
                if ((unsigned long long*)node == (unsigned long long*)table->cloneMap.sentinel)
                    goto LABEL_7;
            }
            firstValue = (NiPSysFieldModifier*)node->unk08;
        }
    }
LABEL_7:
    secondKey = (unsigned long long)this->fieldObj;
    if (secondKey) {
        BSCRC32_CRC_8Bytes(&hash, secondKey);
        bucketTable = (unsigned long long)table->cloneMap.entries;
        if (bucketTable && (chainNode = (Struct_140fc11c0_chainNode*)(bucketTable + 0x18 * (unsigned long long)(hash & (table->cloneMap.capacity - 1))), chainNode->unk10)) {
            while (chainNode->unk00 != secondKey) {
                chainNode = (Struct_140fc11c0_chainNode*)chainNode->unk10;
                if ((unsigned long long*)chainNode == (unsigned long long*)table->cloneMap.sentinel)
                    goto LABEL_12;
            }
            secondValue = chainNode->unk08;
        } else {
        LABEL_12:
            secondValue = (long long)this->fieldObj;
        }
        *(long long*)&firstValue->fieldObj = secondValue;
    }
    return secondValue;  // src: GUESS (low)
}

// sub_140fc12a0  name: NiPSysFieldModifier::NiPSysFieldModifier  // src: LE_MAP (??0NiPSysFieldModifier@@IAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever D))
NiPSysFieldModifier* NiPSysFieldModifier::Construct_140fc12a0() {
    SKD_FN(140fc12a0);
    this->Construct_140fa12b0();
    // vtable store, then zero the 0x30..0x4F tail fields in 8-byte stores
    *(void**)this = NiPSysFieldModifier_vftable;
    this->fieldObj = nullptr;
    *(unsigned long long*)&this->magnitude = 0;  // src: GUESS (confidence: medium) (read off the code: member NiPSysFieldModifier)
    this->useMaxDistance = 0;
    *(unsigned long long*)&this->maxDistance = 0;
    return this;
}

// sub_140fc12e0  name: NiPSysFieldModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysFieldModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysFieldModifier::~NiPSysFieldModifier (src: FNV_XBOX_PDB))
// Deleting-dtor wrapper: dtor(self); if (flags & 1) free(self, 0x50); return self.
NiPSysFieldModifier* NiPSysFieldModifier::DeletingDtor(unsigned int flags) {
    SKD_FN(140fc12e0);
    this->Destruct();
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x50);
    return this;
}
