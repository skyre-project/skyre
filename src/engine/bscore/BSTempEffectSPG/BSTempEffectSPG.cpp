// BSTempEffectSPG: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectSPG.h
#include "types/BSTempEffectBucketNode.h"
#include "types/BGSShaderParticleGeometryData.h"
#include "types/NiAVObject.h"
#include "types/Sky.h"
#include "types/NiRefObject.h"
#include "types/BSTempEffectSPG.h"
#include "types/BSTempEffect.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiNode.h"
#include "types/PlayerCharacter.h"
#include "types/BSSceneGraph.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/SceneGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404b4bd0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b4bd0_self {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_1404b4bd0_self) == 0x50, "Struct_1404b4bd0_self layout");
}

namespace {
// Struct_1404b4d70_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b4d70_data {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    float scale;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404b4d70_data) == 0x30, "Struct_1404b4d70_data layout");
}

// Opaque_1404b4d70_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b4d70_out;
extern "C" char DAT_1418d7db0[];
extern "C" void* DAT_1420b2f48;
extern "C" unsigned DAT_1420b2f2c;
extern "C" void* DAT_1420b2f38;
extern "C" int DAT_1420b2f30;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSTempEffect_dtor_a98e0(void* self);  // 1404a98e0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" NiNode* TESObjectCELL_Get3D(char* cell);  // 1402be360
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void BGSShaderParticleGeometryData_UpdateShaderGeometry(void* self, void* p, float a, float b, float c, float d, float e);  // 1402a0440
extern "C" PlayerCharacter* DAT_143230778;
extern "C" SceneGraph* DAT_143230740;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417e2820;
extern "C" float DAT_14209e560;
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4748[];
extern "C" char DAT_1420b2f28[];
extern "C" void BSTScatterTable_Insert_b5400(void* g, void* p, void** pa1, char* pout);  // 1404b5400
extern "C" void BSTempEffectSPG_CreateGeometry(BSTempEffectSPG* self);  // 1404b5290
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_1404b5070_sentinel: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b5070_sentinel;
namespace {
// Struct_1404b5070_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b5070_entry {
    unsigned char _pad_0[0x40];
    float fadeOutTime;                        // 40  src: GUESS (low)
    unsigned int unk44;                 // 44
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_1404b5070_entry) == 0x50, "Struct_1404b5070_entry layout");
}
namespace {
// Struct_1404b5070_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b5070_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* effect;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b5070_node) == 0x18, "Struct_1404b5070_node layout");
}

// sub_1404b4bd0  name: BSTempEffectSPG::BSTempEffectSPG  // src: FO4_PDB (BSTempEffectSPG::BSTempEffectSPG, exact hash of the masked bytes, unique on both sides)
// sub_1404b4bd0: BSTempEffectSPG constructor (base init, vtable set, zero fields at +0x30..+0x48).
BSTempEffect* BSTempEffectSPG::Construct() {
    SKD_FN(1404b4bd0);
    BSTempEffectSPG* self = this;
    ((BSTempEffect*)self)->Construct_1404a9860(0, 0.0f);
    (*(void**)self) = BSTempEffectSPG_vftable;
    // +0x30..+0x48 are BSTempEffectSPG fields, not present in the base BSTempEffect layout.
    self->data = 0;
    self->spg3D = 0;
    ((Struct_1404b4bd0_self*)self)->unk40 = 0;
    self->fadeIn = 0;
    return self;
}

// sub_1404b4c10  name: BSTempEffectSPG::~BSTempEffectSPG  // src: GUESS (confidence: medium) (dtor body, vptr reset, base chain)
// BSTempEffectSPG dtor body: reset vptr, unlink entry from global hash table, release refcount at +0x38, chain to base dtor.
void** BSTempEffectSPG::Destruct() {
    SKD_FN(1404b4c10);
    *(void**)this = BSTempEffectSPG_vftable;
    unsigned hashIndex;  // src: GUESS (medium) (hash of key via CRC32, from sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hashIndex, ((unsigned long long*)this)[6]);
    if (g_BSTempEffectSPG_pBSTempEffectBucketNode) {
        // bucket node address = table base + 0x18 * (hash & (bucketCount - 1))
        BSTempEffectBucketNode* bucketNode = &((BSTempEffectBucketNode*)g_BSTempEffectSPG_pBSTempEffectBucketNode)[((unsigned long long)hashIndex & (unsigned long long)(g_BSTempEffectSPG_int - 1))];
        if (bucketNode->next) {
            BSTempEffectBucketNode* prevNode = 0;  // src: GUESS (medium) (predecessor while walking the chain)
            while ((unsigned long long)bucketNode->effect != ((unsigned long long*)this)[6]) {
                prevNode = bucketNode;
                bucketNode = bucketNode->next;
                if ((void*)bucketNode == g_BSTempEffectSPG_ptr)
                    goto done;
            }
            BSTempEffectBucketNode* nextNode = bucketNode->next;  // src: GUESS (medium) (successor of matched entry)
            if ((void*)nextNode == g_BSTempEffectSPG_ptr) {
                if (prevNode)
                    *(unsigned long long*)&prevNode->next = (unsigned long long)g_BSTempEffectSPG_ptr;
                bucketNode->next = 0;
            } else {
                bucketNode->next = 0;
                if (nextNode) {
                    // pull successor's contents into this node, then unlink the successor
                    _mm_storeu_si128((__m128i*)bucketNode, _mm_loadu_si128((__m128i*)nextNode));
                    bucketNode->next = nextNode->next;
                } else {
                    bucketNode->effect = 0;
                    bucketNode->unk08 = 0;
                    bucketNode->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->next = 0;
            }
            g_BSTempEffectSPG_count++;
        }
    }
done:
    NiRefObject* refCount = (NiRefObject*)((unsigned long long*)this)[7];  // src: GUESS (high) (refcount at +0x38, released below)
    if (refCount && _InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
        refCount->DeleteThis();
    return (void**)BSTempEffect_dtor_a98e0(this);
}

// sub_1404b4d70  name: BSTempEffectSPG::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
// Blends a1's fade timer (a1+0x40/0x44), updates a1's owner state and calls the scaled-update routine when the result is positive.
bool BSTempEffectSPG::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1404b4d70);
    float elapsed = this->fadeTime;  // src: GUESS (medium) fade timer, a1+0x44
    float duration = this->totalFadeTime;  // src: GUESS (medium) fade length, a1+0x40
    float fadeRatio = kFloat_1_copy10;  // src: GUESS (low)
    if (elapsed < duration) {
        bool reverse = (this->fadeIn == 0);  // src: GUESS (low)
        this->fadeTime = elapsed + deltaTime;
        fadeRatio = (elapsed + deltaTime) / duration;
        if (reverse)
            fadeRatio = kFloat_1_copy10 - fadeRatio;
    }
    float scale = fadeRatio * ((Struct_1404b4d70_data*)this->data->data.data)->scale;  // src: GUESS (low)
    if (scale <= 0.0f)
        return 0;
    NiNode* cellNode = TESObjectCELL_Get3D((char*)g_pPlayer->parentCell);  // src: GUESS (medium)
    char* firstChild;  // src: GUESS (low)
    if (cellNode && cellNode->children.size > 4)
        firstChild = *(char**)((char*)cellNode->children.data + 0x20);
    else
        firstChild = 0;
    NiAVObject* target = this->spg3D;  // src: GUESS (low)
    if (firstChild != (char*)target->parent) {
        ((NiNode*)firstChild)->AttachChild(target, true);
        target = this->spg3D;
    }
    *(int*)&target->local.translate.x = *(int*)((char*)Main_spWorldRoot->camera + 0x6C);
    *(int*)&target->local.translate.y = *(int*)((char*)Main_spWorldRoot->camera + 0x70);
    *(int*)&target->local.translate.z = *(int*)((char*)Main_spWorldRoot->camera + 0x74);
    Opaque_1404b4d70_out* out = 0;  // src: GUESS (low)
    NiAVObject_Update(this->spg3D, &out);
    float scaleA = kFloat_Neg1;  // src: GUESS (low)
    float scaleB = scaleA;  // src: GUESS (low)
    Sky* sky = Sky::GetInstance();  // src: GUESS (medium) Sky::GetInstance
    if ((sky->flags & 0x100000) != 0) {
        scaleA = fPrecipWindMult * *(float*)((char*)Sky::GetInstance() + 0x18C);
        scaleB = *(float*)((char*)Sky::GetInstance() + 0x190);
    }
    // Known name: BGSShaderParticleGeometryData::UpdateEmitterState
    BGSShaderParticleGeometryData_UpdateShaderGeometry(this->spg3D,
                                                       Main_spWorldRoot->camera,
                                                       deltaTime,
                                                       ((Struct_1404b4d70_data*)this->data->data.data)->unk28,
                                                       scale, scaleA, scaleB);
    return 1;
}

// sub_1404b5110  name: BSTempEffectSPG::SaveGame  // src: COMMONLIB (vtable slot 0x2d: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1404b5110: calls sub_1404a9940, then sub_140639b00/sub_140639f00 to write fields from self into buf.
void BSTempEffectSPG::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1404b5110);
    this->BSTempEffect::SaveGame(apSaveGameBuffer);
    ((void (*)(char*, unsigned long long, int))BGSSaveGameBuffer_SaveFormID_39b00)(
        (char*)apSaveGameBuffer, (unsigned long long)this->data, 0);
    ((unsigned long long (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)apSaveGameBuffer, &this->totalFadeTime, 4, 4, 0);
    ((unsigned long long (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)apSaveGameBuffer, &this->fadeTime, 4, 4, 0);
    return (void)(((unsigned long long (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)apSaveGameBuffer, &this->fadeIn, 1, 1, 0));
}

// sub_1404b51a0  name: BSTempEffectSPG::LoadGame  // src: COMMONLIB (vtable slot 0x2e: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1404b51a0: init helper; stores dynamic-cast result at +0x30 and three sub_140637e70 field reads at +0x40/+0x44/+0x48.
void BSTempEffectSPG::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1404b51a0);
    // base LoadGame of the parent BSTempEffect (sub_1404a99e0)
    this->BSTempEffect::LoadGame(apLoadGameBuffer);
    unsigned formKey = 0;  // src: GUESS (medium) -- form id read from the load buffer
    apLoadGameBuffer->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) -- form looked up by the read key
    *(void**)&this->data = RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)BGSShaderParticleGeometryData_TypeDescriptor, 0);
    apLoadGameBuffer->LoadDataEndian(&this->totalFadeTime, 4);
    apLoadGameBuffer->LoadDataEndian(&this->fadeTime, 4);
    return apLoadGameBuffer->LoadDataEndian(&this->fadeIn, 1);
}

// sub_1404b5250  name: BSTempEffectSPG::FinishLoadGame  // src: COMMONLIB (vtable slot 0x2f: void FinishLoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1404b5250: forwards self+0x30 to sub_1404b5400 with DAT_1420b2f28, then tail-calls sub_1404b5290(self).
void BSTempEffectSPG::FinishLoadGame() {
    SKD_FN(1404b5250);
    char out_flag;  // src: GUESS (low)
    BSTempEffectSPG* self_slot = this;  // src: GUESS (low)
    BSTScatterTable_Insert_b5400(BSTempEffectSPG_AllEffectsMap, &this->data, (void**)&self_slot, &out_flag);
    BSTempEffectSPG_CreateGeometry(this);
}

// sub_1404b56a0  name: BSTempEffectSPG::~BSTempEffectSPG  // src: COMMONLIB (vtable slot 0x0: ~BSTempEffectSPG() override)
// BSTempEffectSPG scalar deleting dtor body: unlink from table, release refcount, base dtor, optional free (flags&1).
BSTempEffectSPG* BSTempEffectSPG::DeletingDtor(unsigned int flags) {
    SKD_FN(1404b56a0);
    BSTempEffectSPG* self = this;
    BSTempEffectSPG* obj = self;  // src: GUESS (high) alias of self used throughout
    unsigned hash;  // src: GUESS (medium) output of key hashing (CRC32 helper)
    BSTempEffectBucketNode* bucket;  // src: GUESS (medium) hash bucket entry
    BSTempEffectBucketNode* prev;  // src: GUESS (medium) predecessor node while searching the chain
    BSTempEffectBucketNode* next;  // src: GUESS (medium) node following the matched entry
    NiAVObject* refObj;  // src: GUESS (medium) refcounted object released at the end
    *(void**)obj = BSTempEffectSPG_vftable;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)obj->data);  // src: GUESS (low) CRC32Calculator::SizeOf64 hashes the key at +0x30
    if (g_BSTempEffectSPG_pBSTempEffectBucketNode) {
        bucket = &((BSTempEffectBucketNode*)g_BSTempEffectSPG_pBSTempEffectBucketNode)[((unsigned long long)hash & (unsigned long long)(g_BSTempEffectSPG_int - 1))];
        if (bucket->next) {
            prev = 0;
            while (bucket->effect != (void*)obj->data) {
                prev = bucket;
                bucket = bucket->next;
                if ((char*)bucket == (char*)g_BSTempEffectSPG_ptr)
                    goto LABEL_16;
            }
            next = bucket->next;
            if ((char*)next == (char*)g_BSTempEffectSPG_ptr) {
                if (prev)
                    *(void**)&prev->next = g_BSTempEffectSPG_ptr;
                bucket->next = 0;
            } else {
                bucket->next = 0;
                if (next) {
                    *(__m128i*)bucket = *(__m128i*)next;
                    bucket->next = next->next;
                } else {
                    bucket->effect = 0;
                    bucket->unk08 = 0;
                    bucket->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = 0;
            }
            ++(*(unsigned*)&g_BSTempEffectSPG_count);
        }
    }
LABEL_16:
    refObj = obj->spg3D;
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    BSTempEffect_dtor_a98e0(obj);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(obj, 0x50);
    return obj;  // src: GUESS (low)
}

// sub_1404b5070  name: BSTempEffectSPG::FadeOutSPG  // src: FO4_PDB (BSTempEffectSPG::FadeOutSPG, obj order: same position between paired neighbours, sim 0.71)
// Hash-table lookup by 64-bit key; on hit, writes float a2 to value+0x40 and clears +0x44 (dword) and +0x48 (byte).
// static
// body: MUDCRAB (skyrim_shared/tempeffects/BSTempEffectSPG_4b5070.cpp)
void BSTempEffectSPG::FadeOutSPG(unsigned long long key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(1404b5070);
    unsigned hash;  // src: GUESS (medium) hash output of sub_140ce25f0
    BSCRC32_CRC_8Bytes(&hash, key);
    Struct_1404b5070_node* table = (Struct_1404b5070_node*)g_BSTempEffectSPG_pBSTempEffectBucketNode;  // src: GUESS (medium)
    if (table) {
        const Struct_1404b5070_node* node = &table[hash & (g_BSTempEffectSPG_int - 1)];
        if (node->next) {
            bool found = false;
            do {
                if (node->key == key) {
                    found = true;
                } else {
                    node = (const Struct_1404b5070_node*)node->next;
                }
            } while (!found && (void*)node != (void*)g_BSTempEffectSPG_ptr);
            if (!found)
                return;
            Struct_1404b5070_entry* entry = (Struct_1404b5070_entry*)node->effect;  // src: GUESS (medium)
            if (entry) {
                entry->fadeOutTime = value;
                entry->unk44 = 0;
                entry->unk48 = 0;
            }
        }
    }
}

// sub_1404b5290  name: BSTempEffectSPG::CreateGeometry  // src: LE_MAP (?CreateGeometry@BSTempEffectSPG@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404b5290: if obj+0x30 set and obj+0x38 clear, call sub_14029f4e0 with two float fields from sub_1401c7d00's result and &obj+0x38.
void BSTempEffectSPG::CreateGeometry() {
    SKD_FN(1404b5290);
    if (this->data) {
        if (!this->spg3D) {
            // First read of the Sky singleton: float at +0x190 (kept before the second call to preserve order).
            float skyVal190 = *(float*)((char*)Sky::GetInstance() + 0x190);  // src: GUESS (low)
            Sky* sky = Sky::GetInstance();  // src: GUESS (medium)
            this->data->CreateShaderGeometry(fPrecipWindMult * sky->windSpeed, skyVal190, (void**)&this->spg3D);
        }
    }
}
