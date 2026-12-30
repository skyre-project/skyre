// NiSkinInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinInstance.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiSkinInstance.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiSkinPartition.h"
#include "types/NiSkinData.h"
#include "types/NiSkinInstance.h"
#include <intrin.h>
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/Struct_140f0a0c0.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f09cb0_boneData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f09cb0_boneData {
    unsigned char _pad_0[0x34];
    float boundCenter;  // 34  src: GUESS (medium)
    unsigned char _pad_38[0x5C];
    float nextBoundCenter;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_140f09cb0_boneData) == 0x98, "Struct_140f09cb0_boneData layout");
}

namespace {
// Struct_140f0a0c0_xformResult: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0a0c0_xformResult {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned int rotZz;                 // 20  src: GUESS (medium)
    unsigned int translateX;                 // 24  src: GUESS (low)
    unsigned int translateY;                 // 28  src: GUESS (low)
    unsigned int translateZ;                 // 2C  src: GUESS (low)
    unsigned int scale;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0a0c0_xformResult) == 0x34, "Struct_140f0a0c0_xformResult layout");
}
extern "C" long long NiCloningProcess_AddCloneMapping(long long self, long long value, char* owner);  // 140edc750
struct Pair143 {
    void* p;
    int idx;
};
struct Walk143 {
    void* node;
    void* prev;
    void* out;
};
extern "C" int BSVisit_TraverseScenegraphAVObjects_0a580(char* self, Walk143* args);  // 140f0a580
extern "C" void NiBound_Update(float* self, float* in, float* matrix);  // 140efcf20
extern "C" long long NiBound_Merge(float* self, float* srcSphere);  // 140efeca0
extern "C" void NiTransform_Invert_bdfd0(float* self, float* inverse);  // 1406bdfd0
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
// Struct_140f09fe0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f09fe0_record {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned int rotZz;                 // 20  src: GUESS (medium)
    unsigned int translateX;                 // 24  src: GUESS (low)
    unsigned int translateY;                 // 28  src: GUESS (low)
    unsigned int translateZ;                 // 2C  src: GUESS (low)
    unsigned int scale;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140f09fe0_record) == 0x38, "Struct_140f09fe0_record layout");
}
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" char* NiSkinInstance_GetLowestCommonAncestor(char* self, char* a2, char* a3);  // 140f0a150
namespace {
// Struct_140f0a190_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0a190_node {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0a190_node) == 0x18, "Struct_140f0a190_node layout");
}
namespace {
// Struct_140f0a190_tableBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0a190_tableBytes {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* mapSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* mapEntries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0a190_tableBytes) == 0x30, "Struct_140f0a190_tableBytes layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

// sub_140f09600  name: NiSkinInstance::CopyMembers  // src: FO4_PDB (NiSkinInstance::CopyMembers, Diaphora partial match (Local affinity, ratio 0.845), agrees with candidate rank 1)
long long NiSkinInstance::CopyMembers(NiSkinInstance* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f09600);
    NiCloningProcess_AddCloneMapping((long long)this, (long long)pkDest, (char*)kCloning);
    NiSkinData* oldSkinData = pkDest->skinData;  // src: GUESS (medium)
    volatile NiSkinData* newSkinData = this->skinData;  // src: GUESS (medium)
    if (((volatile long*)oldSkinData) != (volatile long*)newSkinData) {
        if (newSkinData)
            _InterlockedIncrement((volatile long*)&newSkinData->_refCount);
        pkDest->skinData = (NiSkinData*)newSkinData;
        if (oldSkinData && _InterlockedExchangeAdd((volatile long*)oldSkinData + 2, -1) == 1)
            oldSkinData->DeleteThis();
    }
    NiSkinPartition* oldSkinPartition = pkDest->skinPartition;  // src: GUESS (medium)
    NiSkinPartition* newSkinPartition = this->skinPartition;  // src: GUESS (medium) [retyped newSkinPartition -> NiSkinPartition: GUESS (confidence: low), read off the code]
    if (oldSkinPartition != newSkinPartition) {
        if (newSkinPartition)
            _InterlockedIncrement((volatile long*)&newSkinPartition->_refCount);
        pkDest->skinPartition = newSkinPartition;
        if (oldSkinPartition) {
            if (_InterlockedExchangeAdd((volatile long*)oldSkinPartition + 2, -1) == 1)
                return ((long long (*)(volatile long*))(*(NiSkinPartition_vtbl**)(oldSkinPartition))->DeleteThis)((volatile long*)oldSkinPartition);
        }
    }
    return (long long)newSkinPartition;  // src: GUESS (low)
}

// sub_140f09b60  name: NiSkinInstance::GetFlattenedBoneReference  // src: LE_MAP (?GetFlattenedBoneReference@NiSkinInstance@@QBE_NIAAVBSFlattenedBoneRef@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f09b60: table lookup with fallback chain walk; writes {ptr,idx} result to out.
char NiSkinInstance::GetFlattenedBoneReference(unsigned int index /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(140f09b60);
    Pair143* out /* src: GUESS (medium) */ = (Pair143*)out__p;
    char found = 0;  // src: GUESS (high) returned as success flag
    size_t byteOffset = (size_t)index * 8;  // src: GUESS (medium) 8-byte slot stride
    char* base = (char*)this->bones;
    NiAVObject* bone = *(NiAVObject**)(base + byteOffset);  // src: GUESS (medium) direct bone slot
    if (bone) {
        Pair143 hit = {bone, -1};  // src: GUESS (high) direct bone hit
        *out = hit;
        return 1;
    }
    NiTransform* boneWorldTransform = *(NiTransform**)((char*)this->boneWorldTransforms + byteOffset);  // src: GUESS (medium)
    NiAVObject* node = 0;  // src: GUESS (medium) walk cursor
    void* prevNode = 0;  // src: GUESS (medium) previous cursor
    if (boneWorldTransform)
        node = this->rootParent;
    if (boneWorldTransform && node) {
        prevNode = 0;
        while (!found) {
            Walk143 w = {boneWorldTransform, prevNode, out};  // src: GUESS (medium) per-step walk args
            if (BSVisit_TraverseScenegraphAVObjects_0a580((char*)node, &w) == 1) {
                found = 1;
            } else {
                prevNode = node;
                node = node->parent;
            }
            if (!node)
                break;
        }
        if (found)
            return found;  // src: GUESS (low)
    }
    Pair143 miss = {0, -1};  // src: GUESS (high) not-found sentinel
    *out = miss;
    return found;  // src: GUESS (low)
}

// sub_140f09cb0  name: NiSkinInstance::UpdateModelBound  // src: LE_MAP (?UpdateModelBound@NiSkinInstance@@QAEXAAVNiBound@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f09cb0: NiSkinInstance world-bound update. this: +0x10 skin data (bone-data array +0x50, count u32 +0x58,
// skin transform +0x18), +0x20 root parent (transform at +0x7c), +0x30 bone array. a2 receives a bounding sphere
// {x,y,z,r}: bone 0's bound transformed by its bone transform, merged with each other bone's bound (sub_140efeca0);
// the result is then re-expressed through skinXform o inverse(rootXform).
void NiSkinInstance::UpdateModelBound(float* sphere /* src: GUESS (medium) */) {
    SKD_FN(140f09cb0);
    float** bones = (float**)this->boneWorldTransforms;  // src: GUESS (high) bone transform array
    NiSkinData* skinBase = this->skinData;  // src: GUESS (high) skin data block
    Struct_140f09cb0_boneData* boneData = (Struct_140f09cb0_boneData*)skinBase->boneData;  // src: GUESS (medium) bone-data array
    if (bones[0]) {
        NiBound_Update(sphere, &boneData->boundCenter, bones[0]);
        skinBase = this->skinData;
    }
    unsigned boneCount = skinBase->bones;  // src: GUESS (medium) number of bones
    if (boneCount > 1) {
        float* boundPtr = &boneData->nextBoundCenter;  // src: GUESS (medium) current bone bound
        u64 remaining = boneCount - 1;  // src: GUESS (medium) bones left to merge
        u64 boneIdx = 1;  // src: GUESS (medium) index of bone being merged
        do {
            float boneSphere[4];  // src: GUESS (medium) transformed bone bound
            boneSphere[0] = NiPoint3_ZERO;
            boneSphere[1] = g_HighProcessData_ctor_float;
            boneSphere[2] = g_HighProcessData_ctor_float_2;
            boneSphere[3] = 0.0f;
            float* boneXform = ((float**)this->boneWorldTransforms)[boneIdx];  // src: GUESS (medium) bone world transform
            if (boneXform) {
                float x = boundPtr[-2], y = boundPtr[-1], z = boundPtr[0];
                float s = boneXform[12];
                float px = ((y * boneXform[1] + x * boneXform[0]) + z * boneXform[2]) * s;
                float py = ((x * boneXform[3] + y * boneXform[4]) + z * boneXform[5]) * s;
                float pz = ((x * boneXform[6] + y * boneXform[7]) + z * boneXform[8]) * s;
                boneSphere[0] = px + boneXform[9];
                boneSphere[1] = py + boneXform[10];
                boneSphere[2] = pz + boneXform[11];
                boneSphere[3] = boundPtr[1] * boneXform[12];
                NiBound_Merge(sphere, boneSphere);
            }
            ++boneIdx;
            boundPtr += 0x16;
        } while (--remaining);
    }
    float inv[13];  // src: GUESS (medium) inverse of root transform
    NiTransform_Invert_bdfd0((float*)&this->rootParent->world, inv);
    float out[13];  // src: GUESS (medium) skin xform times inverse root
    float* r = NiTransform_times((float*)&this->skinData->rootParentToSkin, out, inv);  // src: GUESS (medium) combined transform
    float x = sphere[0], y = sphere[1], z = sphere[2];
    float s = r[12];
    float nx = r[9] + ((r[0] * x + r[1] * y) + r[2] * z) * s;
    float ny = ((r[3] * x + r[4] * y) + r[5] * z) * s;
    float nz = ((r[6] * x + r[7] * y) + r[8] * z) * s;
    sphere[1] = ny;
    sphere[2] = nz;
    sphere[0] = nx;
    sphere[1] = r[10] + ny;
    sphere[2] = r[11] + nz;
    sphere[3] = s * sphere[3];
}

// sub_140f09fe0  name: NiSkinInstance::GetBoneWorldTransform  // src: GUESS (confidence: medium) (indexes bones[a3], walks parent chain to rootParent, copies a full NiTransform into the output buffe)
// sub_140f09fe0: tree lookup at a1->[0x28][idx]; on miss calls insert helpers, else copies record to a2 (tail-calls sub_140ef5b60 when not found)
float NiSkinInstance::GetBoneWorldTransform(Struct_140f0a0c0* outTransform /* src: GUESS (medium) */, unsigned int boneIndex /* src: GUESS (medium) */) {
    SKD_FN(140f09fe0);
    NiAVObject* bone = this->bones[boneIndex];  // src: GUESS (low)
    NiAVObject* root = this->rootParent;  // src: GUESS (low)
    NiAVObject* cur;  // src: GUESS (low)
    if (root) {
        cur = bone;
        if (bone) {
            while (cur != root) {
                cur = cur->parent;
                if (!cur)
                    goto L6;
            }
        } else {
        L6:
            cur = (NiAVObject*)NiSkinInstance_GetLowestCommonAncestor((char*)this, (char*)bone, (char*)root->parent);  // src: GUESS (low)
        }
    } else {
        cur = 0;
    }
    if (bone == cur)
        return NiTransform_MakeIdentity((char*)outTransform);
    this->GetBoneToRPHelper(bone->parent, (char*)cur, outTransform);  // src: GUESS (low)
    char buf[0x48];  // scratch for the composed transform
    Struct_140f09fe0_record* record = (Struct_140f09fe0_record*)NiTransform_times((float*)outTransform, (float*)buf, (float*)&bone->local);  // src: GUESS (low)
    outTransform->unk00 = record->unk00;
    outTransform->unk08 = record->unk08;
    outTransform->unk10 = record->unk10;
    outTransform->unk18 = record->unk18;
    outTransform->unk20 = record->rotZz;
    outTransform->unk24 = record->translateX;
    outTransform->unk28 = record->translateY;
    outTransform->unk2C = record->translateZ;
    unsigned r = record->scale;  // scale word, copied as raw bits (src: GUESS (low))
    outTransform->unk30 = r;
    return *(float*)&r;
}

// sub_140f0a0c0  name: NiSkinInstance::GetBoneToRPHelper  // src: FO4_PDB (?GetBoneToRPHelper@NiSkinInstance@@QEBAXPEAVNiAVObject@@0AEAVNiTransform@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 4.2 above the next one)
// sub_140f0a0c0: recursive walker; at chain end tail-calls sub_140ef5b60, else copies a 0x34-byte record from sub_1403059a0 into a4.
unsigned int NiSkinInstance::GetBoneToRPHelper(NiNode* chainNode /* src: GUESS (medium) */, char* chainEnd /* src: GUESS (medium) */, Struct_140f0a0c0* outRecord /* src: GUESS (medium) */) {
    SKD_FN(140f0a0c0);
    char tmpTransform[0x48];  // src: GUESS (medium) scratch 0x48-byte transform passed as out
    if ((char*)chainNode == chainEnd) {
        // Chain end reached: the leaf handler produces the result directly.
        float f = NiTransform_MakeIdentity((char*)outRecord);
        return *(unsigned int*)&f;
    }
    // Walk to the parent link first, so the record is built bottom-up.
    this->GetBoneToRPHelper(chainNode->parent, chainEnd, outRecord);
    Struct_140f0a0c0_xformResult* xformResult = (Struct_140f0a0c0_xformResult*)NiTransform_times((float*)outRecord, (float*)tmpTransform, (float*)&chainNode->local);  // src: GUESS (medium) transform result pointer
    _mm_storeu_ps((float*)outRecord, _mm_loadu_ps((float*)xformResult));
    _mm_storeu_ps((float*)&outRecord->unk10, _mm_loadu_ps(&xformResult->unk10));
    outRecord->unk20 = xformResult->rotZz;
    outRecord->unk24 = xformResult->translateX;
    outRecord->unk28 = xformResult->translateY;
    outRecord->unk2C = xformResult->translateZ;
    unsigned int value = xformResult->scale;  // src: GUESS (low) trailing dword of the record
    outRecord->unk30 = value;
    return value;  // src: GUESS (low)
}

// sub_140f0a190  name: NiSkinInstance::NeedClone  // src: FO4_PDB (?NeedClone@NiSkinInstance@@IEBA_NAEAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.1)
// sub_140f0a190: hash-bucket membership test for a1->[4] key, then scan of a1[5] array against a2's bucket table
char NiSkinInstance::NeedClone(void* table__p) {
    SKD_FN(140f0a190);
    Struct_140f0a190_tableBytes* table /* src: GUESS (low) */ = (Struct_140f0a190_tableBytes*)table__p;
    Struct_140f0a190_tableBytes* tableBytes = table;  // src: GUESS (medium) same object as table, byte-offset view
    unsigned long long rootKey, boneKey, byteOffset;  // src: GUESS (medium) keys hashed by sub_140ce25f0
    unsigned hash, boneIndex, boneCount;  // src: GUESS (medium) hash out-param, loop counter, count from skinData+0x58
    char* buckets;  // src: GUESS (medium) bucket array pointer at table+0x28
    char* bucketsNext;  // src: GUESS (medium) bucket array pointer reloaded inside loop
    Struct_140f0a190_node* node;  // src: GUESS (medium) chain node in bucket list
    Struct_140f0a190_node* nodeNext;  // src: GUESS (medium) chain node in bucket list, loop variant

    // root key is hashed first; a hit in its bucket chain answers the query
    rootKey = (unsigned long long)this->rootParent;
    BSCRC32_CRC_8Bytes(&hash, rootKey);
    buckets = (char*)tableBytes->mapEntries;
    // buckets are 0x18 bytes each; index is hash masked by (count - 1) at table+0xc
    if (buckets && (node = (Struct_140f0a190_node*)(buckets + 0x18ULL * (hash & (unsigned)(tableBytes->mapCapacity - 1))), node->next)) {
        while (node->key != rootKey) {
            node = (Struct_140f0a190_node*)node->next;
            // chain sentinel stored at table+0x18
            if ((unsigned long long*)node == (unsigned long long*)tableBytes->mapSentinel)
                goto LABEL_5;
        }
        return 1;
    }
LABEL_5:
    // fall back to probing each bone key in the skin's bone array
    boneIndex = 0;
    boneCount = this->skinData->bones;
    if (!boneCount)
        return 0;
    for (byteOffset = 0;; byteOffset += 8) {
        boneKey = *(unsigned long long*)(byteOffset + (char*)this->bones);
        BSCRC32_CRC_8Bytes(&hash, boneKey);
        bucketsNext = (char*)tableBytes->mapEntries;
        if (bucketsNext) {
            nodeNext = (Struct_140f0a190_node*)(bucketsNext + 0x18ULL * (hash & (unsigned)(tableBytes->mapCapacity - 1)));
            if (nodeNext->next)
                break;
        }
    LABEL_11:
        if (++boneIndex >= boneCount)
            return 0;
    }
    while (nodeNext->key != boneKey) {
        nodeNext = (Struct_140f0a190_node*)nodeNext->next;
        if ((unsigned long long*)nodeNext == (unsigned long long*)tableBytes->mapSentinel)
            goto LABEL_11;
    }
    return 1;
}
