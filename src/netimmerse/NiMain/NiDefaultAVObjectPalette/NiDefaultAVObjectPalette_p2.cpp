// NiDefaultAVObjectPalette: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiDefaultAVObjectPalette.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiDefaultAVObjectPalette.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiAVObjectPalette.h"
#include "types/_nested.h"
#include "types/BSFadeNode.h"
#include "types/NiDefaultAVObjectPalette.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/NiObject.h"
#include <windows.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/MemoryManager.h"
#include <new>
#include "global_names.h"  // global names
#include "types/Struct_140f09490_unk10_el.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140eff980_findNode_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eff980_findNode_entry {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140eff980_findNode_entry) == 0x18, "Struct_140eff980_findNode_entry layout");
}

namespace {
// Struct_140f004d0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f004d0_buckets_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140f004d0_buckets_el) == 0x18, "Struct_140f004d0_buckets_el layout");
}

namespace {
// Struct_140f000d0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f000d0_node {
    unsigned char _pad_0[0x8];
    char* mapped;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140f000d0_node) == 0x10, "Struct_140f000d0_node layout");
}

namespace {
// Struct_140f004d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f004d0_this {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f004d0_this) == 0x8, "Struct_140f004d0_this layout");
}

// Opaque_140f000d0_pendingValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f000d0_pendingValue;

struct BSStringPool__Entry;
namespace {
// Struct_140eff980_valObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eff980_valObj {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eff980_valObj) == 0x18, "Struct_140eff980_valObj layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char NiDefaultAVObjectPalette_Insert(char* self, unsigned long long* a2, unsigned long long* value);  // 140f004d0
extern "C" void NiAVObjectPalette_LinkObject();  // 140f0a910
extern "C" char BSTScatterTable_BSFixedString_u64_InsertOrAssign_00670(void* table, void* key, void* val, void* a4);  // 140f00670
extern "C" void NiTObjectArray_Destroy(void* self);  // 140f008f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_1420cf088[];
namespace {

__forceinline void ReleaseFixedString(void* p /* src: GUESS (medium) */) {
    reinterpret_cast<float (*)(void*)>(&BSFixedString_Release)(p);
}

__forceinline void InsertEntry(char* table /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, unsigned long long* val /* src: GUESS (medium) */, void* sentinel /* src: GUESS (medium) */) {
    reinterpret_cast<char (*)(char*, unsigned long long*, unsigned long long*, void*)>(&NiDefaultAVObjectPalette_Insert)(table, key, val, sentinel);
}

struct Entry {
    const char* key;
    const char* val;
    Entry* next;
};

struct FixedStrGuard {
    const char* data;
    __forceinline FixedStrGuard() : data(nullptr) {}
    __forceinline ~FixedStrGuard() {
        ReleaseFixedString(&data);
    }
};

struct NamedFixedStrGuard {
    const char* data;
    __forceinline NamedFixedStrGuard(const char* s /* src: GUESS (medium) */) {
        BSFixedString_ctor_b0f90(const_cast<char**>(&data), s);
    }
    __forceinline ~NamedFixedStrGuard() {
        ReleaseFixedString(&data);
    }
};

struct TempTable {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    void* sentinel;
    uint64_t pad18;
    Entry* entries;

    __forceinline TempTable() {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_17;
        entries = nullptr;
    }
    __forceinline ~TempTable() {
        NiTObjectArray_Destroy(this);
    }
};

}
extern "C" long long NiObject_ProcessClone(NiObject* a, long long b);  // 140edca00
namespace {
__forceinline char* findNode(char* table /* src: GUESS (medium) hash table */, unsigned hash /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    char* buckets = (char*)((NiCloningProcess*)table)->cloneMap.entries;  // src: GUESS (medium) bucket array
    if (!buckets) return 0;
    unsigned long long bucketIdx = hash & (unsigned long long)(((NiCloningProcess*)table)->cloneMap.capacity - 1);  // src: GUESS (medium) bucket index
    char* entry = (char*)&((Struct_140f09490_unk10_el*)buckets)[bucketIdx];  // src: GUESS (medium) first entry in bucket
    int more = (*(char**)&((Struct_140eff980_findNode_entry*)entry)->unk10 == 0);  // src: GUESS (low) chain-continue flag
    while (!more) {
        if (*(unsigned long long*)entry == key) return entry;
        entry = *(char**)&((Struct_140eff980_findNode_entry*)entry)->unk10;
        more = (entry == (char*)((NiCloningProcess*)table)->cloneMap.sentinel);
    }
    return 0;
}
}
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void NiDefaultAVObjectPalette_Resize(NiDefaultAVObjectPalette* self);  // 140f00b50
namespace {
struct HNode {
    unsigned long long key;
    unsigned long long val;
    HNode* next;
};
}
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" void sub_140f00810(void* self);
extern "C" void NiRefObject_dtor_009b0(void* self);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a4ab00[];
extern "C" char DAT_1420cf08c[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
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

struct NiAVObjectPaletteBase {
    void* vftable;
    unsigned int refCount;
    unsigned int pad0C;

    __forceinline NiAVObjectPaletteBase() {
        NiObject_ctor((NiObject*)&vftable);
    }
    __forceinline ~NiAVObjectPaletteBase() {
        NiRefObject_dtor_009b0(this);
    }
};

struct HashEntry {
    void* pad0;
    void* pad1;
    void* val;
};

struct EmbeddedMap {
    unsigned int unk00;
    unsigned int cap1;
    unsigned int cap2;
    unsigned int cap3;
    void* sentinel;
    void* unk18;
    HashEntry* entries;

    __forceinline EmbeddedMap() {
        // smallest power of two >= 37 (capped by the 31-iteration limit)
        unsigned int bucketCount = 1;  // src: GUESS (medium)
        int shiftsLeft = 0x1F;  // src: GUESS (medium)
        do {
            if (!shiftsLeft--)
                break;
            bucketCount += bucketCount;
        } while (bucketCount < 0x25);
        cap1 = bucketCount;
        cap2 = bucketCount;
        cap3 = bucketCount;
        sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;  // (was the literal retail address)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        HashEntry* entryBuf = (HashEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * bucketCount, 0, false);  // src: GUESS (medium)
        entries = entryBuf;
        if (entryBuf) {
            unsigned int remaining = cap1;  // src: GUESS (medium)
            if (remaining) {
                // clear the value slot of every 24-byte entry
                void** valSlot = &entryBuf->val;  // src: GUESS (medium)
                do {
                    *valSlot = nullptr;
                    valSlot += 3;
                    --remaining;
                } while (remaining);
            }
        }
    }
    __forceinline ~EmbeddedMap() {
        sub_140f00810(this);
    }
};

struct MapHolder {
    void* unk10;
    EmbeddedMap map;
};

struct NiDefaultAVObjectPalette_140efff80 : NiAVObjectPaletteBase {
    MapHolder holder;
    void* scene;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }

    __forceinline NiDefaultAVObjectPalette_140efff80()
        : NiAVObjectPaletteBase(), holder(), scene(nullptr) {
        vftable = vtbl_141a4ab00;
    }
};

}
// 140edcbc0
namespace {

struct TagScope_140f00380 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140f00380(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_140f00380() {
        *slot = old;
    }
};

struct BaseObj {
    void* vftable;
    uint64_t pad08;
    __forceinline BaseObj() {
        NiObject_ctor((NiObject*)&vftable);
    }
    __forceinline ~BaseObj() {}
};

struct NiDefaultAVObjectPalette_140f00380 : BaseObj {
    uint64_t unk10;
    uint32_t unk18;
    uint32_t cap1C;
    uint32_t cap20;
    uint32_t cap24;
    void* sentinel28;
    uint64_t unk30;
    void* buckets38;
    uint64_t scene40;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiDefaultAVObjectPalette_140f00380() : BaseObj() {
        vftable = vtbl_141a4ab00;
        unsigned int cap = 1;
        int bits = 0x1F;
        do {
            if (!bits--)
                break;
            cap += cap;
        } while (cap < 0x25);
        cap1C = cap;
        cap20 = cap;
        cap24 = cap;
        sentinel28 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* mem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * cap, 0, false);
        buckets38 = mem;
        if (mem) {
            unsigned int n = cap1C;
            if (n) {
                char* p = mem + 0x10;
                do {
                    *(uint64_t*)p = 0;
                    p += 0x18;
                    --n;
                } while (n);
            }
        }
        scene40 = 0;
    }
};

}

// sub_140eff980  name: NiDefaultAVObjectPalette::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject([[maybe_unused]] NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140eff980: re-keys scatter table entries whose key string differs from value->name
void NiDefaultAVObjectPalette::LinkObject() {
    SKD_FN(140eff980);
    NiAVObjectPalette_LinkObject();

    TempTable tempTable;  // src: GUESS (medium)
    char dummySentinel[24];  // src: GUESS (low)

    Entry* tableEntries = (Entry*)this->paletteMap.entries;  // src: GUESS (medium)
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* end1 = nullptr;  // src: GUESS (medium)
    Entry* stop1 = nullptr;  // src: GUESS (medium)

    if (tableEntries) {
        uint32_t cap = this->paletteMap.capacity;  // src: GUESS (medium)
        end1 = tableEntries + cap;
        bool found = false;  // src: GUESS (medium)
        cur = tableEntries;
        do {
            if (cur >= end1)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);

        if (tableEntries)
            stop1 = tableEntries + this->paletteMap.capacity;
        else
            stop1 = nullptr;
    } else {
        stop1 = nullptr;
    }

    if (cur != stop1) {
        do {
            FixedStrGuard keyCopy;  // src: GUESS (medium)
            if (cur) {
                BSFixedString_assign_b11e0(const_cast<char**>(&keyCopy.data), reinterpret_cast<char**>(cur));
                const Struct_140eff980_valObj* valObj = (Struct_140eff980_valObj*)cur->val;  // src: GUESS (medium)
                const uint8_t* keyCursor = reinterpret_cast<const uint8_t*>(keyCopy.data);  // src: GUESS (low)
                if (keyCursor && valObj) {
                    const char* newName = (const char* const)valObj->name;  // src: GUESS (medium)
                    if (newName) {
                        ptrdiff_t diff = reinterpret_cast<const uint8_t*>(newName) - keyCursor;  // src: GUESS (low)
                        int cmp = 0;  // src: GUESS (low)
                        int newNameChar = 0;  // src: GUESS (low)
                        do {
                            int keyChar = *keyCursor;  // src: GUESS (low)
                            newNameChar = keyCursor[diff];
                            cmp = keyChar - newNameChar;
                            if (cmp != 0)
                                break;
                            ++keyCursor;
                        } while (newNameChar != 0);

                        if (cmp != 0) {
                            const char* valCopy = newName;  // src: GUESS (medium)
                            BSTScatterTable_BSFixedString_u64_InsertOrAssign_00670(&tempTable, &keyCopy.data, &valCopy, dummySentinel);
                        }
                    }
                }
            }
            do {
                ++cur;
            } while (cur < end1 && !cur->next);
        } while (cur != stop1);
    }

    Entry* tempEntries = tempTable.entries;  // src: GUESS (medium)
    uint32_t tempCap = tempTable.capacity;  // src: GUESS (medium)
    Entry* cur2 = nullptr;  // src: GUESS (medium)
    Entry* end2 = nullptr;  // src: GUESS (medium)
    Entry* stop2 = nullptr;  // src: GUESS (medium)

    if (tempEntries) {
        end2 = tempEntries + tempCap;
        bool found = false;  // src: GUESS (medium)
        cur2 = tempEntries;
        do {
            if (cur2 >= end2)
                break;
            if (cur2->next)
                found = true;
            else
                ++cur2;
        } while (!found);

        if (tempEntries)
            stop2 = tempEntries + tempCap;
        else
            stop2 = nullptr;
    } else {
        stop2 = nullptr;
    }

    while (cur2 != stop2) {
        FixedStrGuard oldKey;  // src: GUESS (medium)
        unsigned long long foundVal = 0;  // src: GUESS (medium)
        if (cur2) {
            BSFixedString_assign_b11e0(const_cast<char**>(&oldKey.data), reinterpret_cast<char**>(cur2));
            const char* newKeyStr = cur2->val;  // src: GUESS (medium)
            if (oldKey.data && newKeyStr) {
                NamedFixedStrGuard newKey(newKeyStr);

                unsigned hash1 = 0;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&hash1, reinterpret_cast<unsigned long long>(oldKey.data));
                Entry* tbl = (Entry*)this->paletteMap.entries;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = this->paletteMap.capacity - 1;  // src: GUESS (medium)
                    Entry* e = tbl + (hash1 & mask);  // src: GUESS (medium)
                    if (e->next) {
                        Entry* sent = (Entry*)this->paletteMap.sentinel;  // src: GUESS (medium)
                        while (e->key != oldKey.data) {
                            e = e->next;
                            if (e == sent)
                                goto after_find;
                        }
                        foundVal = reinterpret_cast<unsigned long long>(e->val);
                    }
                }
            after_find:
                InsertEntry((char*)SCATTER_BODY(&this->paletteMap), reinterpret_cast<unsigned long long*>(&newKey.data), &foundVal, dummySentinel);

                unsigned hash2 = 0;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&hash2, reinterpret_cast<unsigned long long>(oldKey.data));
                Entry* tbl2 = (Entry*)this->paletteMap.entries;  // src: GUESS (medium)
                if (tbl2) {
                    uint32_t mask = this->paletteMap.capacity - 1;  // src: GUESS (medium)
                    Entry* e = tbl2 + (hash2 & mask);  // src: GUESS (medium)
                    if (e->next) {
                        Entry* prev = nullptr;  // src: GUESS (medium)
                        Entry* sent = (Entry*)this->paletteMap.sentinel;  // src: GUESS (medium)
                        while (e->key != oldKey.data) {
                            prev = e;
                            e = e->next;
                            if (e == sent)
                                goto after_erase;
                        }
                        Entry* nextEntry = e->next;  // src: GUESS (medium)
                        if (nextEntry == sent) {
                            if (prev)
                                prev->next = sent;
                            e->next = nullptr;
                            ReleaseFixedString(e);
                        } else {
                            e->next = nullptr;
                            ReleaseFixedString(e);
                            if (nextEntry) {
                                *e = *nextEntry;
                            } else {
                                e->key = nullptr;
                                e->val = nullptr;
                                e->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            nextEntry->next = nullptr;
                        }
                        ++this->paletteMap.free;
                    }
                }
            after_erase:;
            }
        }
        do {
            ++cur2;
        } while (cur2 < end2 && !cur2->next);
    }
}

// sub_140f000d0  name: NiDefaultAVObjectPalette::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// Hash-table lookup of a1 / a1->0x40 in a2, sets a1->0x40 value, then dispatches vfunc+0x130 over a1's node range.
long long NiDefaultAVObjectPalette::ProcessClone(NiCloningProcess* hashMap /* src: GUESS (medium) */) {
    SKD_FN(140f000d0);
    NiDefaultAVObjectPalette* self = this;  // src: GUESS (medium) this as raw bytes
    NiCloningProcess* tbl = hashMap;  // src: GUESS (medium) hash map as raw bytes
    long long baseResult = NiObject_ProcessClone(this, (long long)hashMap);  // src: GUESS (medium) base ProcessClone return
    char* mapped = 0;  // src: GUESS (medium) value looked up for this key
    unsigned paletteHash;  // src: GUESS (medium) hash of this key
    char* keyCopy;  // src: GUESS (medium) BSFixedString key copy
    BSCRC32_CRC_8Bytes(&paletteHash, (unsigned long long)this);
    if (tbl->cloneMap.entries) {
        Struct_140f000d0_node* node = (Struct_140f000d0_node*)findNode((char*)tbl, paletteHash, (unsigned long long)this);  // src: GUESS (medium) found node
        if (node) mapped = node->mapped;
    }
    NiDefaultAVObjectPalette* cacheTarget = (NiDefaultAVObjectPalette*)mapped;  // src: GUESS (low) object that receives the cached value
    BSFadeNode* cachedKey = self->scene;  // src: GUESS (medium) key cached on this
    if (cachedKey) {
        unsigned cachedKeyHash;  // src: GUESS (medium) hash of cached key
        BSCRC32_CRC_8Bytes(&cachedKeyHash, (unsigned long long)cachedKey);
        if (tbl->cloneMap.entries) {
            Struct_140f000d0_node* node = (Struct_140f000d0_node*)findNode((char*)tbl, cachedKeyHash, (unsigned long long)cachedKey);  // src: GUESS (medium) found node
            if (node) mapped = node->mapped;
        }
        *(char**)&cacheTarget->scene = mapped;
    }
    unsigned entryIndex = self->paletteMap.capacity;  // src: GUESS (medium) current entry index
    if (entryIndex != self->paletteMap.free) {
        char** cur = 0;  // src: GUESS (medium) current entry cursor
        unsigned long long curEnd = 0;  // src: GUESS (medium) end address of entry range
        char* entryBase = (char*)self->paletteMap.entries;  // src: GUESS (medium) entry array base
        char** endPtr;  // src: GUESS (medium) end cursor
        if (entryBase) {
            curEnd = (unsigned long long)&((Struct_Holder_cap_el*)entryBase)[entryIndex];
            bool foundValid = false;  // src: GUESS (low) skip-empty flag
            cur = (char**)entryBase;
            do {
                if ((unsigned long long)cur >= curEnd) break;
                Opaque_140f000d0_pendingValue* pendingValue = (Opaque_140f000d0_pendingValue*)cur[2];  // src: GUESS (low) entry payload
                if (pendingValue) foundValid = true;
                if (!pendingValue) cur += 3;
            } while (!foundValid);
            endPtr = (char**)&((Struct_Holder_cap_el*)entryBase)[entryIndex];
        } else {
            endPtr = 0;
        }
        for (; cur != endPtr; BSFixedString_Release((BSStringPool__Entry*)&keyCopy)) {
            keyCopy = 0;
            if (cur) {
                BSFixedString_assign_b11e0(&keyCopy, cur);
                NiObject* valueKey = (NiObject*)cur[1];  // src: GUESS (medium) value-side key
                if (keyCopy) {
                    if (valueKey) {
                        unsigned valueKeyHash;  // src: GUESS (medium) hash of value key
                        BSCRC32_CRC_8Bytes(&valueKeyHash, (unsigned long long)valueKey);
                        if (tbl->cloneMap.entries) {
                            Struct_140f000d0_node* node = (Struct_140f000d0_node*)findNode((char*)tbl, valueKeyHash, (unsigned long long)valueKey);  // src: GUESS (medium) found node
                            if (node) {
                                ((NiAVObjectPalette*)cacheTarget)->SetAVObject(&keyCopy, (NiAVObject*)(node->mapped));
                                goto L36;
                            }
                        }
                    }
                }
            }
            do {
            L36:
                cur += 3;
            } while ((unsigned long long)cur < curEnd && !cur[2]);
        }
    }
    return baseResult;  // src: GUESS (low)
}

// sub_140f004d0  name: NiDefaultAVObjectPalette::Insert  // src: GUESS (confidence: medium) (hash-map insert/replace on paletteMap)
// Hash-map insert/replace (key -> value) with bucket relocation; returns true.
char NiDefaultAVObjectPalette::Insert(unsigned long long* key__p /* src: GUESS (high) */, unsigned long long* value /* src: GUESS (high) */) {
    clib::BSFixedString* key = (clib::BSFixedString*)key__p;
    SKD_FN(140f004d0);
    unsigned hashBuf[14];  // src: GUESS (low) (scratch output of key hash)
    unsigned hash;  // src: GUESS (low) (hash of key)
    unsigned hashValue;  // src: GUESS (medium) (hash of key, reused as bucket index)
    HNode* buckets;  // src: GUESS (medium) (bucket array at palette+0x20)
    HNode* bucket;  // src: GUESS (medium) (home bucket of key)
    HNode* cur;  // src: GUESS (medium) (chain walker)
    HNode* freeNode;  // src: GUESS (low) (node to relocate into)
    HNode* homeHead;  // src: GUESS (low) (head of bucket the displaced node belongs to)
    HNode* candidate;  // src: GUESS (low) (free-slot candidate)
    HNode* nextNode;  // src: GUESS (low) (saved chain link)
    HNode* endNodeSaved;  // src: GUESS (low) (chain sentinel saved before relocation)
    HNode* endNode;  // src: GUESS (medium) (chain sentinel at palette+0x10)
    HNode* it;  // src: GUESS (low) (chain iterator)
    int mask;  // src: GUESS (medium) (bucket count - 1)
    int refCount;  // src: GUESS (medium) (value of _refCount)
    unsigned freeIdx;  // src: GUESS (low) (free-index cursor, stored to _pad0C)

    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key->data);
    hashValue = hash;
    for (;;) {
        buckets = *(HNode**)&this->paletteMap.free;
        if (buckets)
            break;
    L13:
        NiDefaultAVObjectPalette_Resize(this);
    }
    mask = ((Struct_140f004d0_this*)this)->capacity - 1;
    bucket = (HNode*)((Struct_140f004d0_buckets_el*)buckets)[(hashValue & (unsigned)mask)].key;
    if (bucket->next) {
        cur = &((HNode*)buckets)[(hashValue & (unsigned)(((Struct_140f004d0_this*)this)->capacity - 1))];
        do {
            if (cur->key == (unsigned long long)key->data) {
                cur->val = *value;
                return 1;
            }
            cur = cur->next;
        } while (cur != (HNode*)this->paletteMap.pad00);
        refCount = this->_refCount;
        freeNode = nullptr;
        if (!refCount)
            goto L13;
        freeIdx = *(uint32_t*)&this->unk0C;
        do {
            freeIdx = mask & (freeIdx - 1);
            *(uint32_t*)&this->unk0C = freeIdx;
            candidate = (HNode*)((Struct_140f004d0_buckets_el*)buckets)[freeIdx].key;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        this->_refCount = refCount - 1;
        BSCRC32_CRC_8Bytes(hashBuf, bucket->key);
        homeHead = &((HNode*)buckets)[(hashBuf[0] & (unsigned)(((Struct_140f004d0_this*)this)->capacity - 1))];
        // Collision: the occupying node is not in its home bucket, so it moves to the free slot.
        if (bucket == homeHead) {
            nextNode = bucket->next;
            BSFixedString_ctor_b1040((void**)freeNode, (void* const*)key);
            freeNode->val = *value;
            freeNode->next = nextNode;
            bucket->next = freeNode;
        } else {
            for (it = homeHead->next; it != bucket; it = it->next)
                homeHead = it;
            *freeNode = *bucket;
            freeNode->next = bucket->next;
            homeHead->next = freeNode;
            endNodeSaved = (HNode*)this->paletteMap.pad00;
            BSFixedString_ctor_b1040((void**)bucket, (void* const*)key);
            bucket->val = *value;
            bucket->next = endNodeSaved;
        }
    } else {
        endNode = (HNode*)this->paletteMap.pad00;
        BSFixedString_ctor_b1040((void**)bucket, (void* const*)key);
        bucket->val = *value;
        bucket->next = endNode;
        --*(int*)&this->_refCount;
    }
    return 1;
}

// sub_140efff80  name: NiDefaultAVObjectPalette::CreateObject  // src: FO4_PDB (order: between 140effe40 and 140f000d0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 338, here 328)
// sub_140efff80: allocates and constructs a NiDefaultAVObjectPalette (size 0x48, hash size 37 -> 64)
// static
void* NiDefaultAVObjectPalette::CreateObject() {
    SKD_FN(140efff80);
    TagScope tag(0x3D);
    return new NiDefaultAVObjectPalette_140efff80();
}

// sub_140f00380  name: NiDefaultAVObjectPalette::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiDefaultAVObjectPalette.cpp (NiImplementCreateObject))
// NiDefaultAVObjectPalette::CreateObject (0x140f00380)
// static
void* NiDefaultAVObjectPalette::CreateObject_140f00380() {
    SKD_FN(140f00380);
    TagScope_140f00380 scope(0x3D);
    return new NiDefaultAVObjectPalette_140f00380();
}

// sub_140f00b20  name: NiDefaultAVObjectPalette::GetScene  // src: COMMONLIB (vtable slot 0x29)
BSFadeNode* NiDefaultAVObjectPalette::GetScene_140f00b20() {
    SKD_FN(140f00b20);
    return this->scene;
}

// sub_140f011d0  name: NiDefaultAVObjectPalette::SetScene  // src: COMMONLIB (vtable slot 0x28)
void NiDefaultAVObjectPalette::SetScene_140f011d0(unsigned long long b) {
    SKD_FN(140f011d0);
    *(unsigned long long*)&this->scene = b;
}
