// name: BShkbUtils::ApplyClipAnnotationEvents  // src: GUESS (confidence: low) (goes through the animation's annotations and maps their texts to events for a clip generator)
// sub_140be4550: dispatches animation event annotations mapped via string and index tables
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkbClipGenerator.h"
#include <stdint.h>

namespace {
// Struct_140be4550_outerOffset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be4550_outerOffset {
    unsigned char _pad_0[0x8];
    unsigned long long triggers;           // 08  src: GUESS (medium)
    int triggerCount;                          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140be4550_innerOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be4550_innerOffset {
    unsigned char _pad_0[0x8];
    unsigned long long eventName;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140be4550_table_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140be4550_table_el {
    long long key;                    // 00  src: GUESS (medium)
    unsigned long long mappedId;           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140be4550_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be4550_a2 {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4550_a2) == 0x30, "Struct_140be4550_a2 layout");
}

namespace {
// Struct_140be4550_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be4550_a3 {
    unsigned char _pad_0[0x20];
    unsigned long long table;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x4];
    int mapMask;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4550_a3) == 0x30, "Struct_140be4550_a3 layout");
}

namespace {
// Struct_140be4550_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be4550_entry {
    void* name;                        // 00  src: GUESS (medium)
    int eventId;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4550_entry) == 0x18, "Struct_140be4550_entry layout");
}

struct RefObj {
    char pad00[0x28];
    uintptr_t f28;
    int32_t f30;
};

struct EvPtr {
    int32_t id;
    int32_t pad04;
    void* ptr;
};

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbClipGenerator_addTrigger(hkbClipGenerator* self, float time, EvPtr* ev, bool a4, bool a5, bool a6);  // 140ae9760
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(char** self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

namespace {

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr(RefObj* ptr) : p(ptr) {
        if (ptr)
            hkReferencedObject_AddReference((char*)ptr);
    }
    __forceinline RefPtr(const RefPtr& other) {
        if (other.p)
            hkReferencedObject_AddReference((char*)other.p);
        p = other.p;
    }
    __forceinline ~RefPtr() {
        if (p)
            hkReferencedObject_RemoveReference(p);
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct InnerHolder {
    char pad00[0x18];
    RefPtr ref18;
};

struct OuterHolder {
    char pad00[0x38];
    InnerHolder* inner38;
};

}  // namespace

extern "C" void sub_140be4550(hkbClipGenerator* node /* src: GUESS (low) */, Struct_140be4550_a2* nameMap /* src: GUESS (medium) */, Struct_140be4550_a3* remapTable /* src: GUESS (medium) */) {
    if (nameMap->capacity == nameMap->freeCount)
        return;

    hkaDefaultAnimationControl* outer = node->animationControl;
    InnerHolder* inner = outer ? (InnerHolder*)outer->binding : nullptr;
    RefObj* obj = (inner ? RefPtr(inner->ref18) : RefPtr(nullptr)).p;

    int32_t count = obj ? obj->f30 : 0;
    int64_t outerCount = count;
    if (count <= 0)
        return;

    int64_t outerOffset = 0;
    do {
        uintptr_t arrBase = obj->f28;
        int64_t innerCount = *(int32_t*)&((Struct_140be4550_outerOffset*)((char*)outerOffset + arrBase))->triggerCount;
        if (innerCount > 0) {
            int64_t innerOffset = 0;
            do {
                uintptr_t elemBase = *(uintptr_t*)&((Struct_140be4550_outerOffset*)((char*)outerOffset + arrBase))->triggers;
                const char* rawStr = (const char*)(*(uintptr_t*)&((Struct_140be4550_innerOffset*)((char*)innerOffset + elemBase))->eventName & ~1ULL);
                FixedStr fs(rawStr);
                if (!rawStr) {
                    char** emptyStr = (char**)InputEvent_QUserEvent_7eed0();
                    BSFixedString_assign_b11e0(&fs.data, emptyStr);
                }

                unsigned hash = 0;
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);

                uintptr_t buckets = (uintptr_t)nameMap->buckets;
                if (buckets) {
                    uint32_t mask = nameMap->capacity - 1;
                    Struct_140be4550_entry* entry = &((Struct_140be4550_entry*)buckets)[(hash & mask)];
                    if ((uintptr_t)entry->next != 0) {
                        while ((char*)entry->name != fs.data) {
                            entry = (Struct_140be4550_entry*)(uintptr_t)entry->next;
                            if ((uintptr_t)entry == (uintptr_t)nameMap->sentinel)
                                goto next_elem;
                        }

                        int32_t id = entry->eventId;
                        if (id != -1) {
                            if (remapTable && id >= 0) {
                                int64_t key = (int64_t)(id + 1);
                                int32_t mapMask = remapTable->mapMask;
                                if (mapMask <= 0) {
                                    id = -1;
                                } else {
                                    uint32_t idx = (uint32_t)((uint64_t)key >> 4) * 0x9E3779B1U & (uint32_t)mapMask;
                                    uintptr_t table = (uintptr_t)remapTable->table;
                                    int64_t curKey = *(int64_t*)&((Struct_140be4550_table_el*)table)[idx].key;
                                    if (curKey == -1) {
                                        id = -1;
                                    } else {
                                        while (curKey != key) {
                                            idx = (idx + 1) & (uint32_t)mapMask;
                                            curKey = *(int64_t*)&((Struct_140be4550_table_el*)table)[idx].key;
                                            if (curKey == -1) {
                                                id = -1;
                                                goto check_id;
                                            }
                                        }
                                        id = (int32_t)*(uint64_t*)&((Struct_140be4550_table_el*)table)[idx].mappedId;
                                    }
                                }
                            }
                        check_id:
                            if (id != -1) {
                                EvPtr ev;
                                ev.id = id;
                                ev.ptr = nullptr;
                                hkbClipGenerator_addTrigger(node, *(float*)(innerOffset + elemBase), &ev, false, false, true);
                            }
                        }
                    }
                }
            next_elem:
                innerOffset += 0x10;
                --innerCount;
            } while (innerCount);
        }
        outerOffset += 0x18;
        --outerCount;
    } while (outerCount);
}
