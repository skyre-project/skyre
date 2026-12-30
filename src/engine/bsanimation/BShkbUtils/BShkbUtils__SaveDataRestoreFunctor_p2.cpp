// BShkbUtils__SaveDataRestoreFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbUtils__SaveDataRestoreFunctor.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BShkbUtils__SaveDataRestoreFunctor.cpp.
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbNode.h"
#include "types/BShkbUtils__SaveDataRestoreFunctor.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140c3f510_table;
}
namespace {
// Struct_140c3f510_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3f510_unk08 {
    unsigned char _pad_0[0x10];
    Struct_140c3f510_table* nodeValues;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c3f510_unk08) == 0x18, "Struct_140c3f510_unk08 layout");
}

namespace {
// Struct_140c40660_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c40660_ctx {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140c40660_ctx) == 0x10, "Struct_140c40660_ctx layout");
}

namespace {
// Struct_140c40660_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c40660_unk08 {
    unsigned char _pad_0[0x8];
    Struct_140c3f510_table* clipTimes;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c40660_unk08) == 0x10, "Struct_140c40660_unk08 layout");
}

namespace {
// Struct_140c40660_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c40660_record {
    unsigned char _pad_0[0xF0];
    int localTime;  // F0  src: GUESS (low) (field of hkbClipGenerator)
    unsigned char _pad_F4[0x10];
    short atEnd;  // 104  src: GUESS (low) (field of hkbClipGenerator)
    unsigned char _pad_106[0x2];
};
static_assert(sizeof(Struct_140c40660_record) == 0x108, "Struct_140c40660_record layout");
}

// Opaque_140c3f510_fallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3f510_fallback;

// Opaque_140c40660_fallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c40660_fallback;

namespace {
// Struct_140c40660_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c40660_slot {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c40660_slot) == 0x18, "Struct_140c40660_slot layout");
}

namespace {
// Struct_140c3f510_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3f510_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140c3f510_table) == 0x30, "Struct_140c3f510_table layout");
}

namespace {
// Struct_140c3f510_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3f510_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    float savedWeight;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3f510_node) == 0x18, "Struct_140c3f510_node layout");
}

namespace {
// Struct_140c40660_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c40660_node {
    void* key;                        // 00  src: GUESS (medium)
    float localTime;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c40660_node) == 0x18, "Struct_140c40660_node layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
namespace {
struct HStr {
    unsigned long long h;
    ~HStr() { BSFixedString_Release(&h); }
};
}
extern "C" void hkbClipGenerator_SetLocalTime(void* a, float b);  // 140ae9b40
extern "C" void BShkbUtils_BuildNodePath(void* a, void* b, void* c);  // 140c40b40
extern "C" void hkbClipGenerator_computeBeginAndEndLocalTime(void* self, float f, void* a, void* b, void* c, void* d);  // 140aea1b0
extern "C" char DAT_141b58020[];
namespace {
struct StrG {
    char* h[2];
    ~StrG() { BSFixedString_Release(this); }
};
struct Out {
    char buf[0x108];
    const char* name;
    int flag;
};
}

// sub_140c3f510  name: BShkbUtils::SaveDataRestoreFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there)
// Hash-table lookup of a string handle in obj->+0x38; on hit calls vfunc +0xD0 with the entry's float value; returns 1.
char BShkbUtils__SaveDataRestoreFunctor::sub_140c3f510(void* ctx /* src: GUESS (low) */, unsigned long long* obj__p /* src: GUESS (medium) */) {
    hkbNode* obj = (hkbNode*)obj__p;
    SKD_FN(140c3f510);
    HStr s;
    const char* str = (char*)((unsigned long long)obj->name._data & 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(&s.h, str);
    if (!str) {
        Opaque_140c3f510_fallback* fallback = (Opaque_140c3f510_fallback*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_assign_b11e0(&s.h, fallback);
    }
    Struct_140c3f510_table* table = ((Struct_140c3f510_unk08*)this->saveData)->nodeValues;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, s.h);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium)
    if (buckets) {
        Struct_140c3f510_node* node = (Struct_140c3f510_node*)(buckets + 0x18 * (hash & (table->capacity - 1)));  // src: GUESS (medium)
        if (node->next) {
            while (node->key != s.h) {
                node = (Struct_140c3f510_node*)node->next;
                if ((char*)node == (char*)table->sentinel) goto LABEL_9;
            }
            (*(void (**)(void*, float))(*(char**)obj + 0xd0))(obj, node->savedWeight);
        }
    }
LABEL_9:
    return 1;
}

// sub_140c40660  name: BShkbUtils::SaveDataRestoreFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Looks up a named entry in a hash table and, if found, updates a float-scaled record on a4; returns 1.
char BShkbUtils__SaveDataRestoreFunctor::sub_140c40660(char* ctx /* src: GUESS (low) */, char* unusedArg /* src: GUESS (low) */, char* record /* src: GUESS (low) */) {
    SKD_FN(140c40660);
    StrG keyStr;  // src: GUESS (medium)
    Out lookup;  // src: GUESS (medium)
    lookup.name = 0;
    lookup.flag = 0;
    BShkbUtils_BuildNodePath(((Struct_140c40660_ctx*)ctx)->unk08, record + 0x38, lookup.buf);
    const char* name = lookup.name ? lookup.name : (const char*)str_Empty_19;  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(keyStr.h, name);
    if (!name) {
        Opaque_140c40660_fallback* fallback = (Opaque_140c40660_fallback*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(keyStr.h, fallback);
    }
    Struct_140c3f510_table* hashTable = ((Struct_140c40660_unk08*)this->saveData)->clipTimes;  // src: GUESS (medium)
    int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)keyStr.h[0]);
    char* buckets = (char*)hashTable->buckets;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)(unsigned)hash &  // src: GUESS (medium)
                                       (unsigned long long)(hashTable->capacity - 1);
        Struct_140c40660_node* node = (Struct_140c40660_node*)(buckets + 0x18 * bucketIdx);
        if (node->next) {
            while ((char*)node->key != keyStr.h[0]) {
                node = (Struct_140c40660_node*)node->next;
                if ((char*)node == (char*)hashTable->sentinel)
                    goto done;
            }
            hkbClipGenerator_SetLocalTime(record, node->localTime);
            hkaDefaultAnimationControl* slot = ((hkbClipGenerator*)record)->animationControl;  // src: GUESS (low) [retyped member hkbClipGenerator: GUESS (confidence: medium), read off the code]
            if (slot) {
                *(int*)&slot->localTime = ((Struct_140c40660_record*)record)->localTime;
                ((Struct_140c40660_record*)record)->atEnd = 0x100;
                int argLo = 0;  // src: GUESS (low)
                int argHi = 0;  // src: GUESS (low)
                *(unsigned char*)&hash = 0;
                hkbClipGenerator_computeBeginAndEndLocalTime(record, 0.0f, &argLo, &argLo, &argHi, &hash);
                *(unsigned char*)&((Struct_140c40660_record*)record)->atEnd = *(unsigned char*)&hash;
            }
        }
    }
done:
    return 1;
}
