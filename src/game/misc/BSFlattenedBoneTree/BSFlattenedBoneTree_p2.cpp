// BSFlattenedBoneTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFlattenedBoneTree.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFlattenedBoneTree.cpp.
#include "types/Struct_140ef4e10.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/BSFlattenedBoneTree.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/Struct_14069e080.h"
#include <intrin.h>
#include <windows.h>
#include <emmintrin.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/Struct_BSFlattenedBoneTree_boneEntries_el.h"
#include "types/_nested.h"

namespace {
// Struct_140ef4a40_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ef4a40_unk10_el {
    unsigned char unk00[0x10];          // 00
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140ef4f50_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ef4f50_entries {
    unsigned char _pad_0[0x70];
    char* linkedNode;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140ef54c0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef54c0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ef54c0_entries_2) == 0x10, "Struct_140ef54c0_entries_2 layout");
}

namespace {
// Struct_140ef5580_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef5580_base {
    unsigned char _pad_0[0x78];
    unsigned char boneName[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef5580_base) == 0x80, "Struct_140ef5580_base layout");
}

namespace {
// Struct_140ef54c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef54c0_this {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef54c0_this) == 0x8, "Struct_140ef54c0_this layout");
}

namespace {
// Struct_140ef54c0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef54c0_entries {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140ef54c0_entries) == 0x18, "Struct_140ef54c0_entries layout");
}

namespace {
// Struct_140ef4030_dstInner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef4030_dstInner {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef4030_dstInner) == 0x8, "Struct_140ef4030_dstInner layout");
}

namespace {
// Struct_140ef4e10_boneEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef4e10_boneEntry {
    unsigned char _pad_0[0x70];
    long long nodeData;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef4e10_boneEntry) == 0x78, "Struct_140ef4e10_boneEntry layout");
}

namespace {
// Struct_140ef4e10_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef4e10_owner {
    unsigned char _pad_0[0x58];
    unsigned int count;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef4e10_owner) == 0x5C, "Struct_140ef4e10_owner layout");
}

// Opaque_140ef4030_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef4030_ctx;

namespace {
// Struct_140ef4f50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef4f50_entry {
    unsigned char _pad_0[0x34];
    unsigned char worldRotation[0x10];          // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char worldRotationMiddle[0x10];          // 44  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int worldRotationLast;                 // 54  src: GUESS (medium)
    unsigned int worldX;                 // 58  src: GUESS (low)
    unsigned int worldY;                 // 5C  src: GUESS (low)
    unsigned int worldZ;                 // 60  src: GUESS (low)
    float scale;                        // 64  src: GUESS (low)
    unsigned short parentIndex;               // 68  src: GUESS (medium)
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_140ef4f50_entry) == 0x70, "Struct_140ef4f50_entry layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct BSStringPool__Entry;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char BSTScatterTable_Insert_f51b0(char* self, unsigned long long* key, unsigned* value);  // 140ef51b0
extern "C" void EmptyFunction_f5710();  // 140ef5710
extern "C" void BSFlattenedBoneTree_BoneRecord_ctor(void* self);  // 140ef5460
extern "C" void sub_140ef5070(void* self);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {

struct Matrix3 {
    float m[3][4];
};

struct Transform {
    Matrix3 rot;
    float pos[3];
    float scale;
};

struct Elem {
    Transform t1;
    Transform t2;
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
    uint16_t w3;
    void* ptr;
    char* str;

    Elem() {
        BSFlattenedBoneTree_BoneRecord_ctor(this);
    }
    ~Elem() {
        sub_140ef5070(this);
    }

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete[](void* p, size_t size) noexcept { operator_delete_sized(p, (unsigned int)size); }
};

struct ScatterEntry {
    uint64_t key;
    uint64_t val;
    ScatterEntry* next;
};

struct ScatterTable {
    uint64_t pad0;
    uint32_t pad8;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t lastFree;
    ScatterEntry* sentinel;
    uint64_t pad20;
    ScatterEntry* entries;
};

}
namespace {
// Struct_140ef4a40_chainNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef4a40_chainNode {
    long long key;                    // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef4a40_chainNode) == 0x18, "Struct_140ef4a40_chainNode layout");
}
namespace {
// Struct_140ef4af0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef4af0_record {
    unsigned char _pad_0[0x10];
    float localRotateMiddle;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    int localRotateLast;                          // 20  src: GUESS (low)
    int localX;                          // 24  src: GUESS (low)
    int localY;                          // 28  src: GUESS (low)
    int localZ;                          // 2C  src: GUESS (low)
    float localScale;                        // 30  src: GUESS (medium)
    float worldRotate;                        // 34  src: GUESS (medium)
    unsigned char _pad_38[0xC];
    float worldRotateMiddle;  // 44  src: GUESS (low)
    unsigned char _pad_48[0xC];
    int worldRotateLast;                          // 54  src: GUESS (low)
    int worldX;                          // 58  src: GUESS (low)
    int worldY;                          // 5C  src: GUESS (low)
    int worldZ;                          // 60  src: GUESS (low)
    int scale;                          // 64  src: GUESS (medium)
    short parentIndex;                        // 68  src: GUESS (medium)
    unsigned char _pad_6A[0x6];
    void* boneNode;                        // 70  src: GUESS (medium)
    unsigned char boneName[0x1];           // 78 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef4af0_record) == 0x80, "Struct_140ef4af0_record layout");
}
struct Node;
extern "C" char DAT_1417ed6c0[];
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" void NiObjectNET_SetName(char* a);  // 140eeac80
extern "C" NiNode* BSFlattenedBoneTree_GetOrCreateBoneNode_f4af0(BSFlattenedBoneTree* self, int recordIndex, bool createIfMissing);  // 140ef4af0
namespace {
// Struct_140ef4e10_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef4e10_source {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x10];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140ef4e10_source) == 0x30, "Struct_140ef4e10_source layout");
}
namespace {
// Struct_140ef4f50_computed: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef4f50_computed {
    unsigned char rotation[0x10];          // 00  src: GUESS (medium)
    unsigned char rotationMiddle[0x10];          // 10  src: GUESS (medium)
    unsigned int rotationLast;                 // 20  src: GUESS (medium)
    unsigned int x;                 // 24  src: GUESS (medium)
    unsigned int y;                 // 28  src: GUESS (medium)
    unsigned int z;                 // 2C  src: GUESS (medium)
    float scale;                        // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ef4f50_computed) == 0x38, "Struct_140ef4f50_computed layout");
}
namespace {
// Struct_140ef4f50_linkedNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef4f50_linkedNode {
    unsigned char _pad_0[0x7C];
    unsigned char worldRotation[0x10];          // 7C  src: GUESS (medium)
    unsigned char worldRotationMiddle[0x10];          // 8C  src: GUESS (medium)
    unsigned int worldRotationLast;                 // 9C  src: GUESS (medium)
    unsigned int worldX;                 // A0  src: GUESS (low)
    unsigned int worldY;                 // A4  src: GUESS (low)
    unsigned int worldZ;                 // A8  src: GUESS (low)
    float scale;                        // AC  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef4f50_linkedNode) == 0xB0, "Struct_140ef4f50_linkedNode layout");
}
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(BSFlattenedBoneTree* arr);  // 140ce11f0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
struct NiNode;
// Opaque_140ef4930_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef4930_key;
namespace {
// Struct_140ef4930_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef4930_out {
    long long baseObj;                  // 00  // src: FO4_PDB (confidence: medium) (BSFlattenedBoneRef::spBaseObj)
    unsigned int bone;                  // 08  // src: FO4_PDB (confidence: medium) (BSFlattenedBoneRef::iBone)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ef4930_out) == 0x10, "Struct_140ef4930_out layout");
}
extern "C" unsigned long long sub_140ef5350(NiNode*, void*);
namespace {
// Struct_140ef5080_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef5080_slot_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ef5080_slot_2) == 0x10, "Struct_140ef5080_slot_2 layout");
}
namespace {
// Struct_140ef5080_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef5080_slot {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140ef5080_slot) == 0x18, "Struct_140ef5080_slot layout");
}
namespace {
// Struct_140ef5080_srcTree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef5080_srcTree {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140ef5080_srcTree) == 0x30, "Struct_140ef5080_srcTree layout");
}
namespace {
// Struct_140ef5080_dstTree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef5080_dstTree {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ef5080_dstTree) == 0x30, "Struct_140ef5080_dstTree layout");
}
extern "C" char DAT_14331c458[];
namespace {
struct Entry141536850 {
    char pad0[0x58];
    char fallback[0x18];
    char* target;
    char pad78[0x08];
};

struct Owner141536850 {
    char pad0[0xA0];
    char defaultVal[0x90];
    Entry141536850* entries;
};

struct Handle141536850 {
    Owner141536850* owner;
    int index;
};
}

// sub_140ef4030  name: BSFlattenedBoneTree::CopyMembers  // src: FO4_PDB (?CopyMembers@BSFlattenedBoneTree@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ef4030: clones an object's 0x80-stride element array, scatter table, and remaps cloned element pointers.
void BSFlattenedBoneTree::CopyMembers(BSFlattenedBoneTree* dst /* src: GUESS (medium) */, Opaque_140ef4030_ctx* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ef4030);
    BSFlattenedBoneTree* const self_ = (BSFlattenedBoneTree*)this;
    if (!dst) {
        return;
    }

    self_->NiNode::CopyMembers((NiNode*)dst, (NiCloningProcess*)ctx);

    *(int32_t*)&dst->numBones = (int32_t)self_->numBones;
    int64_t count = (int32_t)self_->numBones;
    *(Elem**)&dst->boneEntries = new Elem[(size_t)count];

    ScatterTable* dstTbl = (ScatterTable*)&dst->boneMap;
    ScatterTable* srcTbl = (ScatterTable*)&this->boneMap;
    unsigned tmpHash = 0;

    if (srcTbl != dstTbl) {
        Struct_140ef4030_dstInner* dstInner = (Struct_140ef4030_dstInner*)SCATTER_BODY(&dst->boneMap);
        ScatterEntry* p = dstTbl->entries;
        if (p) {
            uint32_t n = dstTbl->cap;
            if (n) {
                do {
                    --n;
                    if (p->next) {
                        ((void (*)(void*, void*))EmptyFunction_f5710)(p, &p->val);
                        p->next = nullptr;
                        BSFixedString_Release((clib::BSFixedString*)p);
                    }
                    ++p;
                } while (n);
                n = dstInner->capacity;
            }
            dstTbl->freeCount = n;
            dstTbl->lastFree = n;
        } else {
            dstTbl->cap = 0;
            dstTbl->freeCount = 0;
            dstTbl->lastFree = 0;
        }

        ScatterEntry* it = nullptr;
        ScatterEntry* end1 = nullptr;
        ScatterEntry* end2 = nullptr;
        ScatterEntry* srcEntries = srcTbl->entries;
        if (srcEntries) {
            end1 = srcEntries + srcTbl->cap;
            bool found = false;
            it = srcEntries;
            do {
                if (it >= end1) {
                    break;
                }
                if (it->next) {
                    found = true;
                } else {
                    ++it;
                }
            } while (!found);
            if (srcEntries) {
                end2 = srcEntries + srcTbl->cap;
            }
        }

        while (it != end2) {
            ((char (*)(char*, void*, void*, void*))BSTScatterTable_Insert_f51b0)((char*)dstInner, it, &it->val, &tmpHash);
            do {
                ++it;
            } while (it < end1 && !it->next);
        }
    }

    int32_t idx = 0;
    if ((int32_t)self_->numBones > 0) {
        ptrdiff_t off = 0;
        do {
            Elem* s = (Elem*)((char*)self_->boneEntries + off);
            Elem* d = (Elem*)(*(char**)&dst->boneEntries + off);
            d->t1 = s->t1;
            d->t2 = s->t2;
            d->w0 = s->w0;
            d->w1 = s->w1;
            d->w2 = s->w2;
            d->w3 = s->w3;
            d->ptr = s->ptr;
            BSFixedString_assign_b11e0(&d->str, &s->str);

            Elem* destElement = (Elem*)(*(char**)&dst->boneEntries + off);
            uint64_t key = (uint64_t)destElement->ptr;
            if (key) {
                uint64_t mapped = 0;
                BSCRC32_CRC_8Bytes(&tmpHash, key);
                ScatterTable* ctxTbl = (ScatterTable*)ctx;
                ScatterEntry* base = ctxTbl->entries;
                if (base) {
                    ScatterEntry* cur = base + (tmpHash & (ctxTbl->cap - 1));
                    if (cur->next != nullptr) {
                        for (;;) {
                            if (cur->key == key) {
                                mapped = cur->val;
                                break;
                            }
                            cur = cur->next;
                            if (cur == ctxTbl->sentinel) {
                                break;
                            }
                        }
                    }
                }
                ((Elem*)(*(char**)&dst->boneEntries + off))->ptr = (void*)mapped;
            }
            ++idx;
            off += 0x80;
        } while (idx < (int32_t)self_->numBones);
    }
}

// sub_140ef4a40  name: BSFlattenedBoneTree::GetBoneIndex  // src: FO4_PDB (order: between 140ef3f20 and 140ef4d10; position, no other candidate close, 1 direct neighbour paired; FO4 size 169, here 157)
// sub_140ef4a40 -- hash-map lookup: hash the 64-bit key (sub_140ce25f0), index the 0x18-byte bucket array at +0x160 with
// mask (+0x144)-1, follow the chain (sentinel at +0x150) comparing keys; returns the stored index if it is within
// [0, count at +0x128), else -1.
int BSFlattenedBoneTree::GetBoneIndex(Struct_14069e080* key /* src: GUESS (medium) */) {
    SKD_FN(140ef4a40);
    int result = -1;  // src: GUESS (high) (default return when not found)
    unsigned hash[2];  // src: GUESS (medium) (64-bit key hash output)
    BSCRC32_CRC_8Bytes(hash, (long long)key->unk00);
    char* bucketArray = (char*)this->boneMap.entries;  // src: GUESS (medium) (bucket storage base)
    if (bucketArray != 0) {
        unsigned long long bucketIndex = (unsigned long long)(this->boneMap.capacity - 1u & hash[0]);  // src: GUESS (medium) (masked hash index)
        Struct_140ef4a40_chainNode* chainNode = (Struct_140ef4a40_chainNode*)&((Struct_140ef4a40_unk10_el*)bucketArray)[bucketIndex];  // src: GUESS (medium) (current chain node)
        if (((Struct_140ef4a40_unk10_el*)bucketArray)[bucketIndex].next != 0) {
            while (chainNode->key != (long long)key->unk00) {
                chainNode = (Struct_140ef4a40_chainNode*)chainNode->next;
                if ((long long*)chainNode == (long long*)this->boneMap.sentinel) return -1;
            }
            int storedIndex = (int)chainNode->index;  // src: GUESS (medium) (index stored with matching key)
            if (-1 < storedIndex) {
                result = -1;
                if (storedIndex < (int)this->numBones) result = storedIndex;
            }
        }
    }
    return result;
}

// sub_140ef4af0  name: BSFlattenedBoneTree::GetOrCreateBoneNode  // src: GUESS (confidence: medium) (lazily creates record, attaches to parent)
NiNode* BSFlattenedBoneTree::GetOrCreateBoneNode(int recordIndex /* src: GUESS (medium) */, bool createIfMissing /* src: GUESS (medium) */) {
    SKD_FN(140ef4af0);
    if (recordIndex < 0) return (NiNode*)this;
    Struct_140ef4af0_record* record = &((Struct_140ef4af0_record*)this->boneEntries)[(long long)recordIndex];  // src: GUESS (medium)
    NiNode* existingObj = (NiNode*)record->boneNode;  // src: GUESS (medium) (cached bone object, if already created)
    if (existingObj || !createIfMissing) return (NiNode*)existingObj;
    NiNode* parentNode = (NiNode*)this->GetOrCreateBoneNode((int)record->parentIndex, true);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiNode* memory = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (medium)
    NiNode* boneObj;  // src: GUESS (medium)
    if (memory)
        boneObj = (NiNode*)NiNode_Ctor((Node*)memory, 0);  // src: GUESS (low)
    else
        boneObj = 0;
    parentNode->AttachChild((NiAVObject*)boneObj, true);
    record->boneNode = boneObj;
    ++this->numPopulatedBones;
    ((void (*)(char*, char*))NiObjectNET_SetName)((char*)boneObj, (char*)&record->boneName);
    *(__m128*)&boneObj->local.rotate.entry[0][0] = _mm_loadu_ps((const float*)record);  // src: GUESS (confidence: medium) (read off the code: member NiNode)
    _mm_storeu_ps((float*)&boneObj->local.rotate.entry[1][1], _mm_loadu_ps((const float*)&record->localRotateMiddle));
    *(int*)&boneObj->local.rotate.entry[2][2] = record->localRotateLast;
    *(int*)&boneObj->local.translate.x = record->localX;
    *(int*)&boneObj->local.translate.y = record->localY;
    *(int*)&boneObj->local.translate.z = record->localZ;
    boneObj->local.scale = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(record->localScale), *(const __m128*)kMask_AllA));
    _mm_storeu_ps((float*)&boneObj->world, _mm_loadu_ps((const float*)&record->worldRotate));
    _mm_storeu_ps((float*)&boneObj->world.rotate.entry[1][1], _mm_loadu_ps((const float*)&record->worldRotateMiddle));
    *(int*)&boneObj->world.rotate.entry[2][2] = record->worldRotateLast;
    *(int*)&boneObj->world.translate.x = record->worldX;
    *(int*)&boneObj->world.translate.y = record->worldY;
    *(int*)&boneObj->world.translate.z = record->worldZ;
    *(int*)&boneObj->world.scale = record->scale;
    return (NiNode*)boneObj;  // src: GUESS (low)
}

// sub_140ef4c60  name: BSFlattenedBoneTree::GetOrCreateBoneNode  // src: FO4_PDB (order: between 140ef4a40 and 140ef4d10; bytes alike, no other candidate close, callees or strings agree; FO4 size 61, here 63)
// sub_140ef4c60 -- resolve index via sub_140ef4a40 (FindBoneIndex); if valid forward (a1, idx, flag) to sub_140ef4af0 (GetOrCreateBoneNode), else return 0.
long long BSFlattenedBoneTree::GetOrCreateBoneNode(Struct_14069e080* nameKey /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140ef4c60);
    int boneIndex = this->GetBoneIndex(nameKey);  // src: GUESS (medium) -- negative means name not found
    if (boneIndex >= 0) return ((long long (*)(BSFlattenedBoneTree*, int, unsigned char))BSFlattenedBoneTree_GetOrCreateBoneNode_f4af0)(this, boneIndex, flag);
    return 0;
}

// sub_140ef4e10  name: BSFlattenedBoneTree::FillSkinSlotTables  // src: GUESS (confidence: medium) (loops source's entry array, resolves each via FindBoneIndex, writes slots[5] and slots[6] tables)
void BSFlattenedBoneTree::FillSkinSlotTables(long long* slots /* src: GUESS (medium) */, Struct_140ef4e10* source__p) {
    SKD_FN(140ef4e10);
    Struct_140ef4e10* source /* src: GUESS (low) */ = source__p;
    if (!slots)
        return;
    if (!source)
        return;
    Struct_140ef4e10_owner* owner = (Struct_140ef4e10_owner*)(long long)source->unk10;  // src: GUESS (low)
    if (slots[2] != (long long)owner)
        return;
    long long entries = (long long)source->unk28;  // src: GUESS (low)
    if (!entries)
        return;
    unsigned count = owner->count;  // src: GUESS (low)
    if (!count)
        return;
    s64 remaining = count;  // src: GUESS (medium)
    long long byteOffset = 0;  // src: GUESS (medium)
    do {
        long long entry = *(long long*)(byteOffset + entries);  // src: GUESS (medium)
        if (entry) {
            int boneIndex = this->GetBoneIndex((Struct_14069e080*)(entry + 0x10));  // src: GUESS (medium)
            if (boneIndex >= 0) {
                Struct_140ef4e10_boneEntry* boneEntry = (Struct_140ef4e10_boneEntry*)((char*)this->boneEntries + ((long long)boneIndex << 7));  // src: GUESS (medium)
                long long nodeData = boneEntry->nodeData;  // src: GUESS (low)
                *(long long*)(byteOffset + slots[5]) = 0;
                char* slotValue = (char*)(nodeData + 0x48);  // src: GUESS (low)
                if (!nodeData)
                    slotValue = (char*)boneEntry;
                *(char**)(byteOffset + slots[6]) = slotValue;
            }
        }
        byteOffset += 8;
        --remaining;
    } while (remaining);
}

// sub_140ef4f50  name: BSFlattenedBoneTree::UpdateBoneArray  // src: FO4_PDB (BSFlattenedBoneTree::UpdateBoneArray, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.732), agrees with candidate rank 1)
// sub_140ef4f50: BSFlattenedBoneTree world-transform refresh. For each of the (+0x128) 0x80-byte bone entries at
// (+0x130): copy the 0x30-byte rotation/translate block + scale from the linked node's transform (+0x70 -> node+0x7c),
// or, when no node is linked, compute the world transform from the parent entry (index +0x68, <0 = root +0x7c)
// via sub_1403059a0 (out buffer 0x48 bytes) and copy that.
unsigned long long BSFlattenedBoneTree::UpdateBoneArray() {
    SKD_FN(140ef4f50);
    unsigned long long result = this->numBones;  // src: GUESS (low) return value holder
    if ((unsigned int)result) {
        unsigned int n = (unsigned int)result;  // src: GUESS (medium) remaining bone count
        long long i = 0;  // src: GUESS (medium) byte offset of current entry
        do {
            char* entries = (char*)this->boneEntries;  // src: GUESS (medium) bone entry array base
            Struct_140ef4f50_linkedNode* linkedNode = (Struct_140ef4f50_linkedNode*)((Struct_140ef4f50_entries*)((char*)entries + i))->linkedNode;  // src: GUESS (medium) linked node transform source
            Struct_140ef4f50_entry* entry = (Struct_140ef4f50_entry*)(entries + i);  // src: GUESS (high) current bone entry
            float scale;  // src: GUESS (medium) entry scale copied to +0x64
            if (linkedNode) {
                _mm_storeu_si128((__m128i*)&entry->worldRotation, _mm_loadu_si128((__m128i*)&linkedNode->worldRotation));
                _mm_storeu_si128((__m128i*)&entry->worldRotationMiddle, _mm_loadu_si128((__m128i*)&linkedNode->worldRotationMiddle));
                entry->worldRotationLast = linkedNode->worldRotationLast;
                entry->worldX = linkedNode->worldX;
                entry->worldY = linkedNode->worldY;
                result = linkedNode->worldZ;
                entry->worldZ = (unsigned int)result;
                scale = linkedNode->scale;
            } else {
                short parent = entry->parentIndex;  // src: GUESS (medium) parent entry index, <0 = root
                char* parentXform;  // src: GUESS (medium) parent transform source (root = this->world)
                if (parent < 0)
                    parentXform = (char*)&this->world;
                else
                    parentXform = (char*)&((Struct_BSFlattenedBoneTree_boneEntries_el*)entries)[(long long)parent].unk34;
                float buf[18];  // src: GUESS (medium) 0x48-byte scratch output of sub_1403059a0
                Struct_140ef4f50_computed* computed = (Struct_140ef4f50_computed*)NiTransform_times((float*)parentXform, buf, (float*)entry);  // src: GUESS (medium) computed transform
                _mm_storeu_si128((__m128i*)&entry->worldRotation, _mm_loadu_si128((__m128i*)&computed->rotation));
                _mm_storeu_si128((__m128i*)&entry->worldRotationMiddle, _mm_loadu_si128((__m128i*)&computed->rotationMiddle));
                entry->worldRotationLast = computed->rotationLast;
                entry->worldX = computed->x;
                entry->worldY = computed->y;
                result = computed->z;
                entry->worldZ = (unsigned int)result;
                scale = computed->scale;
            }
            i += 0x80;
            entry->scale = scale;
            --n;
        } while (n);
    }
    return result;
}

// sub_140ef5480  name: BSFlattenedBoneTree::Reset  // src: GUESS (confidence: medium) (conditionally frees the buffer at +8, zeroes the +0x18 count, then clears a sub-array at +0x18)
// sub_140ef5480: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; } sub_140ce0ca0(self+0x18);
void BSFlattenedBoneTree::Reset() {
    SKD_FN(140ef5480);
    try {
        // +0x08 is tested as a pointer-sized value (spans _refCount and _pad0C); the +0x18 slot (controllers) is cleared as 32 bits
        if (*(void**)&this->_refCount) {
            BSScrapArrayAllocator_Deallocate(this);
            *(unsigned*)&this->controllers = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&this->controllers);
    } catch (...) {
        throw;
    }
}

// sub_140ef54c0  name: BSFlattenedBoneTree::ReleaseEntries  // src: GUESS (confidence: medium) (loops over 0x18-byte entries releasing string keys, frees the array via MemoryManager::Deallocate, t)
// sub_140ef54c0: release each 0x18-byte entry of a1->[0x20] (count a1->[4]), then free the array and reset a1 fields.
void BSFlattenedBoneTree::ReleaseEntries() {
    SKD_FN(140ef54c0);
    try {
        Struct_140ef54c0_entries* entries = (Struct_140ef54c0_entries*)this->extra;  // src: GUESS (medium) (array base from this->extra)
        if (entries) {
            int remaining = ((Struct_140ef54c0_this*)this)->count;  // src: GUESS (high) (loop counter, decremented per entry)
            if (remaining) {
                do {
                    --remaining;
                    if (entries->unk10) {
                        ((void (*)(void*, void*))EmptyFunction_f5710)(entries, (char*)((Struct_140ef54c0_entries_2*)entries)->unk08);
                        entries->unk10 = 0;
                        BSFixedString_Release((clib::BSFixedString*)entries);  // retail 0x140ef550f: rcx = rbx = the entry (key string at +0)
                    }
                    ++entries;
                } while (remaining);
                entries = (Struct_140ef54c0_entries*)this->extra;
            }
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate((char*)entries, false);
            *(unsigned long long*)&((Struct_140ef54c0_this*)this)->count = 0;
            this->extra = 0;
            *(uint32_t*)&this->unk0C = 0;
        } else {
            *(unsigned long long*)&((Struct_140ef54c0_this*)this)->count = 0;
            *(uint32_t*)&this->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_140ef5580  name: BSFlattenedBoneTree::~BSFlattenedBoneTree  // src: GUESS (confidence: medium) (deleting-dtor flag pattern bit1 array cookie, bit0 free, 0x80 element size, folder class owns it)
// sub_140ef5580: array-cookie deleting destructor helper (bit1 = array dtor, bit0 = free); returns block base.
void* BSFlattenedBoneTree::DeletingDtor_140ef5580(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ef5580);
    Struct_140ef5580_base* base = (Struct_140ef5580_base*)this;  // src: GUESS (medium) object start, element count stored 8 bytes before
    try {
        if (flags & 2) {
            // array case: count cookie lives at base - 8
            CRT_EHVectorDestructorIterator(base, 0x80, *(unsigned long long*)((char*)base - 8), sub_140ef5070);  // src: GUESS (low)
            if (flags & 1)
                operator_delete_array_sized((char*)base - 8, (*(unsigned long long*)((char*)base - 8) << 7) + 8);
            return (char*)base - 8;
        } else {
            // single case: destroy the member at +0x78 only
            BSFixedString_Release((clib::BSFixedString*)&base->boneName);
            if (flags & 1)
                operator_delete_sized(base, 0x80);
            return base;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}

// sub_140ef4930  name: BSFlattenedBoneTree::GetBoneByName  // src: LE_MAP (?GetBoneByName@BSFlattenedBoneTree@@SA_NPAVNiAVObject@@ABVBSFixedString@@AAVBSFlattenedBoneRef@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.5 above the next one)
// sub_140ef4930 -- resolve `key` through sub_140ef5350 into a {value qword, tag dword} result struct copied to *out;
// returns whether a value was found.
// static
bool BSFlattenedBoneTree::GetBoneByName(BSFlattenedBoneTree* self /* src: GUESS (low) */, void* key__p, void* out__p) {
    SKD_FN(140ef4930);
    Opaque_140ef4930_key* key /* src: GUESS (medium) */ = (Opaque_140ef4930_key*)key__p;
    Struct_140ef4930_out* out /* src: GUESS (medium) */ = (Struct_140ef4930_out*)out__p;
    struct {
        void* key;
        long long val;
        unsigned tag;
    } query;  // src: GUESS (medium) (local lookup record)
    query.val = 0;
    query.tag = 0xffffffffu;
    query.key = key;
    sub_140ef5350(self, &query);
    out->bone = query.tag;
    out->baseObj = query.val;
    return query.val != 0;
}

// sub_141536850  name: BSFlattenedBoneTree::GetBoneWorldTranslate  // src: LE_MAP (?GetBoneWorldTranslate@BSFlattenedBoneTree@@QBEABVNiPoint3@@H@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 2.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141536850: returns an interior pointer (+0xA0 or entry +0x58) from an indexed 0x80-stride table, or &DAT_14331c458 if null.
void* BSFlattenedBoneTree::GetBoneWorldTranslate() {
    SKD_FN(141536850);
    Handle141536850* boneHandle = (Handle141536850*)this;
    Owner141536850* owner = boneHandle->owner;
    if (owner) {
        int idx = boneHandle->index;
        if (idx >= 0) {
            Entry141536850* entry = &owner->entries[idx];
            if (entry->target)
                return entry->target + 0xA0;
            return entry->fallback;
        }
        return owner->defaultVal;
    }
    return NiPoint3_ZERO;
}
