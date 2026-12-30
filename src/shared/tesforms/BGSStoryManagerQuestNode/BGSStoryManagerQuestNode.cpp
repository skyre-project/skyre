// BGSStoryManagerQuestNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManagerQuestNode.h
#include "types/BGSStoryManagerTreeVisitor.h"
#include "types/_nested.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/TESQuest.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSStoryManagerQuestNode.h"
#include "types/BGSStoryManagerNodeBase.h"
#include <stdint.h>
#include "types/TESForm.h"
#include "types/BGSStoryManagerQuestFinder.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1405382a0_Erase_cur: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1405382a0_Erase_cur {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1405382a0_Erase_cur) == 0x18, "Struct_1405382a0_Erase_cur layout");
}

namespace {
// Struct_1405382a0_Erase_nxt: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405382a0_Erase_nxt {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1405382a0_Erase_nxt) == 0x18, "Struct_1405382a0_Erase_nxt layout");
}

namespace {
// Struct_1405382a0_Erase_prev: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405382a0_Erase_prev {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1405382a0_Erase_prev) == 0x18, "Struct_1405382a0_Erase_prev layout");
}

namespace {
// Struct_140538710_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140538710_data_el {
    unsigned long long quest;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140538710_data_el) == 0x8, "Struct_140538710_data_el layout");
}

namespace {
// Struct_140538710_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140538710_e {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int aval;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140538710_e) == 0x18, "Struct_140538710_e layout");
}

namespace {
// Struct_1405382a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405382a0_node {
    unsigned long long quest;           // 00  src: GUESS (medium)
    float hoursUntilReset;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405382a0_node) == 0x18, "Struct_1405382a0_node layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void EmptyFunction_399f0();  // 1405399f0
extern "C" void EmptyFunction_39a00();  // 140539a00
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct PoolEntry {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
};
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de418[];
extern "C" float DAT_14186a100;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, int vfDelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" char BSTHashMap_Insert_39290(char* tbl, unsigned long long* key, unsigned* val, char* out);  // 140539290
extern "C" char BSTScatterTable_Insert_39420(char* tbl, unsigned long long* key, float* val, char* out);  // 140539420
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" unsigned TESForm_SetInitialized(char* self, char flag);  // 1401e60b0
namespace {
// scatter table header: entries @+0x20, capacity @+4, free count @+8, sentinel @+0x10; entries are 0x18 bytes
// {u64 key, 8-byte value, next}
__forceinline char* Find(char* tblArg, unsigned long long key) {
    clib::BSTScatterTableBody* tbl = (clib::BSTScatterTableBody*)tblArg;
    unsigned h;
    BSCRC32_CRC_8Bytes(&h, key);
    char* entries = (char*)tbl->entries;
    if (!entries)
        return 0;
    char* e = (char*)&((Struct_Holder_cap_el*)entries)[((tbl->capacity - 1) & h)];
    if (!*(char**)&((Struct_1405382a0_Erase_prev*)e)->unk10)
        return 0;
    char* sentinel = (char*)tbl->sentinel;
    while (*(unsigned long long*)e != key) {
        e = *(char**)&((Struct_1405382a0_Erase_prev*)e)->unk10;
        if (e == sentinel)
            return 0;
    }
    return e;
}

__forceinline void Erase(char* tblArg, unsigned long long key) {
    clib::BSTScatterTableBody* tbl = (clib::BSTScatterTableBody*)tblArg;
    unsigned h;
    BSCRC32_CRC_8Bytes(&h, key);
    char* entries = (char*)tbl->entries;
    if (!entries)
        return;
    char* cur = (char*)&((Struct_Holder_cap_el*)entries)[((tbl->capacity - 1) & h)];
    if (!*(char**)&((Struct_1405382a0_Erase_cur*)cur)->unk10)
        return;
    char* prev = 0;
    char* sentinel = (char*)tbl->sentinel;
    while (*(unsigned long long*)cur != key) {
        prev = cur;
        cur = *(char**)&((Struct_1405382a0_Erase_cur*)cur)->unk10;
        if (cur == sentinel)
            return;
    }
    char* nxt = *(char**)&((Struct_1405382a0_Erase_cur*)cur)->unk10;
    if (nxt == sentinel) {
        if (prev)
            *(char**)&((Struct_1405382a0_Erase_prev*)prev)->unk10 = sentinel;
        ((Struct_1405382a0_Erase_cur*)cur)->unk10 = 0;
    } else {
        ((Struct_1405382a0_Erase_cur*)cur)->unk10 = 0;
        if (nxt) {
            *(long long*)cur = *(long long*)nxt;
            *(long long*)&((Struct_1405382a0_Erase_cur*)cur)->unk08 = *(long long*)&((Struct_1405382a0_Erase_nxt*)nxt)->unk08;
            *(long long*)&((Struct_1405382a0_Erase_cur*)cur)->unk10 = *(long long*)&((Struct_1405382a0_Erase_nxt*)nxt)->unk10;
        } else {
            *(long long*)cur = 0;
            ((Struct_1405382a0_Erase_cur*)cur)->unk08 = 0;
            ((Struct_1405382a0_Erase_cur*)cur)->unk10 = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        ((Struct_1405382a0_Erase_nxt*)nxt)->unk10 = 0;
    }
    ++tbl->free;
}
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf /* src: GUESS (high) */, const void* src /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned arg3 /* src: GUESS (low) */, unsigned arg4 /* src: GUESS (low) */);  // 140639f00
struct Node;
extern "C" char DAT_1417f5fb0[];
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_1405396f0(void* p);
extern "C" void BGSStoryManagerQuestNode_ClearEntryArray(void* p);  // 140539630
namespace {
struct IAllocatorFunctor {
    void* vftable;
};

struct HeapAllocFunctor {
    void* vftable;
    void* alloc;
    __forceinline HeapAllocFunctor(void* a);
    __forceinline ~HeapAllocFunctor();
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
namespace {
__forceinline HeapAllocFunctor::HeapAllocFunctor(void* a) : vftable(vtbl_1417e16e8), alloc(a) {}
__forceinline HeapAllocFunctor::~HeapAllocFunctor() { vftable = vtbl_1417e1408; }
}
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
// Struct_1405376d0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405376d0_candidate {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405376d0_candidate) == 0x10, "Struct_1405376d0_candidate layout");
}
namespace {
// Struct_1405376d0_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405376d0_home {
    unsigned char _pad_0[0x8];
    char* freeSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405376d0_home) == 0x10, "Struct_1405376d0_home layout");
}
namespace {
// Struct_1405376d0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405376d0_i {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405376d0_i) == 0x10, "Struct_1405376d0_i layout");
}
namespace {
struct Struct_1405376d0_freeSlot;
}
namespace {
// Struct_1405376d0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405376d0_freeSlot {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1405376d0_freeSlot* nextNode;   // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405376d0_freeSlot) == 0x10, "Struct_1405376d0_freeSlot layout");
}
namespace {
struct Struct_1405376d0_bucket;
}
namespace {
// Struct_1405376d0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405376d0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1405376d0_bucket* next;     // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405376d0_bucket) == 0x10, "Struct_1405376d0_bucket layout");
}
extern "C" void BSTScatterTable_Resize_37af0(void* self);  // 140537af0
namespace {
// Struct_140538150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140538150_self {
    unsigned char _pad_0[0x68];
    unsigned char flagMap[0x4];           // 68  src: GUESS (medium)
    unsigned int capacity;                 // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    void* sentinel;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* bucket;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140538150_self) == 0x90, "Struct_140538150_self layout");
}
namespace {
// Struct_140538150_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140538150_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int flags;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140538150_entry) == 0x18, "Struct_140538150_entry layout");
}

// sub_1405382a0  name: BGSStoryManagerQuestNode::GetPerQuestHoursUntilReset  // src: GUESS (confidence: medium) (hash lookup over perQuestHoursUntilReset)
// Hash-table lookup keyed by u64 (24-byte nodes); returns float value at node+8, or 0.0f if not found.
// body: MUDCRAB (skyrim_shared/quest/BGSStoryManagerQuestNode_5382a0.cpp)
float BGSStoryManagerQuestNode::GetPerQuestHoursUntilReset(TESQuest* key /* src: GUESS (medium) */) {
    SKD_FN(1405382a0);
    float hoursUntilReset = 0.0f;  // src: GUESS (medium)
    uint32_t hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    char* entries = (char*)this->perQuestHoursUntilReset.entries;  // src: GUESS (medium)
    if (entries) {
        // Bucket index is hash masked by (capacity - 1); collisions are chained through node+0x10.
        unsigned long long bucket = (unsigned long long)hash & (unsigned)(this->perQuestHoursUntilReset.capacity - 1);  // src: GUESS (medium)
        Struct_1405382a0_node* node = &((Struct_1405382a0_node*)entries)[bucket];  // src: GUESS (medium)
        if (node->next) {
            bool found = false;
            do {
                if (node->quest == (unsigned long long)key) {
                    hoursUntilReset = node->hoursUntilReset;
                    found = true;
                } else {
                    node = (Struct_1405382a0_node*)node->next;
                }
            } while (!found && (char*)node != (char*)this->perQuestHoursUntilReset.sentinel);
        }
    }
    return hoursUntilReset;  // src: GUESS (low)
}

// sub_1405383b0  name: BGSStoryManagerQuestNode::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405383b0: clear active array and reset entry pools on object
void BGSStoryManagerQuestNode::ClearData() {
    SKD_FN(1405383b0);
    this->numQuestsToStart = 1;
    this->ClearData_140536120();
    if (this->quests.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->quests);
        this->quests.size = 0;
    }

    PoolEntry* perQuestHoursPool = (PoolEntry*)this->perQuestHoursUntilReset.entries;  // src: GUESS (medium)
    uint32_t count1;  // src: GUESS (medium)
    if (perQuestHoursPool) {
        count1 = this->perQuestHoursUntilReset.capacity;
        if (count1) {
            do {
                --count1;
                if (perQuestHoursPool->f10) {
                    ((void (*)(PoolEntry*, uint64_t*))EmptyFunction_39a00)(perQuestHoursPool, &perQuestHoursPool->f8);
                    perQuestHoursPool->f10 = 0;
                }
                ++perQuestHoursPool;
            } while (count1);
            count1 = this->perQuestHoursUntilReset.capacity;
        }
    } else {
        this->perQuestHoursUntilReset.capacity = 0;
        count1 = 0;
    }
    this->perQuestHoursUntilReset.free = count1;
    this->perQuestHoursUntilReset.good = count1;

    PoolEntry* perQuestFlagPool = (PoolEntry*)this->perQuestFlags.entries;  // src: GUESS (medium)
    if (perQuestFlagPool) {
        uint32_t count2 = this->perQuestFlags.capacity;  // src: GUESS (medium)
        if (count2) {
            do {
                --count2;
                if (perQuestFlagPool->f10) {
                    ((void (*)(PoolEntry*, uint64_t*))EmptyFunction_399f0)(perQuestFlagPool, &perQuestFlagPool->f8);
                    perQuestFlagPool->f10 = 0;
                }
                ++perQuestFlagPool;
            } while (count2);
            count2 = this->perQuestFlags.capacity;
        }
        this->perQuestFlags.free = count2;
        this->perQuestFlags.good = count2;
    } else {
        *(uint64_t*)&this->perQuestFlags.capacity = 0;
        this->perQuestFlags.good = 0;
    }
}

// sub_140538710  name: BGSStoryManagerQuestNode::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140538710: post-load fixup of a quest list holder.  Unless flag bit 3 (+0x10) is set: converts the form-id array
// at +0x48 (count at +0x58) into TESQuest pointers (re-keying the two scatter tables at +0x68 / +0x98 from form id to the
// quest pointer), removes null/duplicate entries, sizes the u32 array at +0xC8 to the count and zeroes it, then
// registers every quest whose sub_1405382a0 weight is positive in the table at +0x98 (weight / 24).  Ends with
// sub_1401e60b0(this, 1).
unsigned BGSStoryManagerQuestNode::InitItemImpl_140538710() {
    SKD_FN(140538710);
    unsigned result = this->formFlags >> 3;  // src: GUESS (medium) flag bits
    if (result & 1)
        return result;
    this->InitItemImpl_1405363e0();
    unsigned* cnt = &this->quests.size;  // src: GUESS (medium) quest count
    char* tblA = (char*)SCATTER_BODY(&this->perQuestFlags);  // src: GUESS (medium) scatter table keyed by quest
    clib::BSTScatterTableBody* tblB = (clib::BSTScatterTableBody*)SCATTER_BODY(&this->perQuestHoursUntilReset);  // src: GUESS (medium) scatter table of weights [retyped tblB -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    unsigned n = *cnt;  // src: GUESS (medium) loop bound
    for (unsigned i = 0; i < n; ++i) {  // src: GUESS (medium) loop index
        unsigned long long id = *(unsigned*)&((Struct_140538710_data_el*)this->quests.data)[i].quest;  // src: GUESS (medium) form id
        TESForm* form = TESForm_GetFormByNumericID(id);  // src: GUESS (medium) looked-up form
        void* quest = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de418, 0);  // src: GUESS (medium) quest pointer
        unsigned long long q = (unsigned long long)quest;  // src: GUESS (medium) quest as key
        ((Struct_140538710_data_el*)this->quests.data)[i].quest = q;

        unsigned dummyOut[4];  // src: GUESS (low) scratch output
        unsigned aval;  // src: GUESS (low) value from table A
        Struct_140538710_e* e = (Struct_140538710_e*)Find(tblA, id);  // src: GUESS (medium) table entry
        if (e) {
            aval = e->aval;
            if (quest)
                BSTHashMap_Insert_39290(tblA, &q, &aval, (char*)dummyOut);
            Erase(tblA, id);
        }

        float bval = 0.0f;  // src: GUESS (medium) weight from table B
        bool found = false;  // src: GUESS (medium) entry present in table B
        e = (Struct_140538710_e*)Find((char*)tblB, id);
        if (e) {
            found = true;
            bval = *(float*)&e->aval;
        }
        if (found) {
            if (quest)
                BSTScatterTable_Insert_39420((char*)tblB, &q, &bval, (char*)dummyOut);
            Erase((char*)tblB, id);
        }
    }

    // drop null and duplicate entries
    unsigned size = *cnt;  // src: GUESS (medium) compacted count
    for (unsigned i = 0; i < *cnt;) {
        char* data = (char*)this->quests.data;  // src: GUESS (medium) quest array base
        unsigned long long v = ((unsigned long long*)data)[i];  // src: GUESS (medium) current entry
        bool remove = (v == 0);  // src: GUESS (medium) entry should be dropped
        if (!remove && i != 0) {
            bool dup = false;  // src: GUESS (medium) entry seen earlier
            for (unsigned j = 0; j < i; ++j)
                if (((unsigned long long*)data)[j] == v)
                    dup = true;
            remove = dup;
        }
        if (remove) {
            unsigned c = *cnt;  // src: GUESS (low) count before removal
            if (c == 1) {
                if (data)
                    *cnt = 0;
            } else {
                BSTArrayBase_MoveItems(cnt, data, i, i + 1, c - i - 1, 8);
                --*cnt;
            }
            --i;
        }
        ++i;
        size = *cnt;
    }

    // size the u32 array at +0xC8 to the count
    unsigned want = size;  // src: GUESS (medium) requested array size
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->childrenLastRun;  // src: GUESS (medium) u32 array holder
    bool setSize = true;  // src: GUESS (medium) resize succeeded
    if (want && want != arr->size && want > arr->capacity) {
        if (arr->capacity)
            setSize = BSTArrayHeapAllocator_Reallocate((void**)arr, want, arr->size, 0, 0, 4);
        else
            setSize = BSTArrayHeapAllocator_Allocate((void**)arr, want, 4);
    }
    if (setSize)
        arr->size = want;

    unsigned k = 0;  // src: GUESS (medium) zeroing index
    if (*cnt) {
        do {
            unsigned idx = k++;  // src: GUESS (low) element index
            ((unsigned int*)arr->data)[idx] = 0;
        } while (k < *cnt);
        unsigned i = 0;  // src: GUESS (medium) registration index
        if (*cnt) {
            do {
                TESQuest* qk = (TESQuest*)((Struct_140538710_data_el*)this->quests.data)[i].quest;  // src: GUESS (medium) quest key
                float w = this->GetPerQuestHoursUntilReset(qk);  // src: GUESS (medium) quest weight
                if (w > 0.0f) {
                    unsigned long long key = ((Struct_140538710_data_el*)this->quests.data)[i].quest;  // src: GUESS (medium) registration key
                    float val = w * kFloat_0p04166667;  // src: GUESS (medium) scaled weight
                    unsigned dummyOut[4];  // src: GUESS (low) scratch output
                    BSTScatterTable_Insert_39420((char*)tblB, &key, &val, (char*)dummyOut);
                }
                ++i;
            } while (i < *cnt);
        }
    }
    return TESForm_SetInitialized((char*)this, 1);
}

// sub_140538c20  name: BGSStoryManagerQuestNode::AcceptVisitor  // src: COMMONLIB (vtable slot 0x3e: BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) override)
// sub_140538c20: tail-calls visitor->vfunc[2](visitor, a1, 1) (arguments swapped, third = true).
long long BGSStoryManagerQuestNode::AcceptVisitor(BGSStoryManagerQuestFinder* visitor /* src: GUESS (high) */) {
    SKD_FN(140538c20);
    return ((long long (*)(void*, void*, bool))(*(const BGSStoryManagerTreeVisitor_vtbl**)visitor)->VisitQuestNode)(visitor, this, true);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140539050  name: BGSStoryManagerQuestNode::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_140539050: calls sub_1401e5700, writes a1->+0x58 count via sub_140639f00, then loops over a1->+0xC8 array.
void BGSStoryManagerQuestNode::SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(140539050);
    BGSSaveFormBuffer* buf = buf__p;
    // base TESForm save first, then the quest count and per-child values
    this->TESForm::SaveGame(buf);
    unsigned questCount = this->quests.size;  // src: GUESS (high)
    unsigned zero = 0;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buf, &questCount, 4, 4, zero);
    for (unsigned i = 0; i < questCount; ++i)  // src: GUESS (high)
        BGSSaveGameBuffer_SaveDataEndian(buf, (char*)this->childrenLastRun.data + 4 * i, 4, 4, zero);
}

// sub_1405390f0  name: BGSStoryManagerQuestNode::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405390f0: read count from stream, then read floats into a1->[0xC8], bounded by a1->[0x58]
void BGSStoryManagerQuestNode::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405390f0);
    // count of floats stored in the file, then one float per entry
    unsigned count = 0;  // src: GUESS (high)
    float value = 0.0f;  // src: GUESS (high)
    unsigned index = 0;  // src: GUESS (high)
    this->TESForm::LoadGame(buf);
    buf->LoadDataEndian(&count, 4);
    if (count) {
        do {
            buf->LoadDataEndian(&value, 4);
            // store only entries that fit the quests array bound
            if (index < this->quests.size)
                *(float*)((char*)this->childrenLastRun.data + 4 * index) = value;
            index = index + 1;
        } while (index < count);
    }
}

// sub_140539190  name: BGSStoryManagerQuestNode::~BGSStoryManagerQuestNode  // src: COMMONLIB (vtable slot 0x0: ~BGSStoryManagerQuestNode() override)
// Deleting-dtor body for BGSStoryManagerNodeBase-derived object: tears down members, resets vptr, optionally frees.
BGSStoryManagerQuestNode* BGSStoryManagerQuestNode::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140539190);
    // childrenLastRun array: release storage if allocated, then reset its header
    if (this->childrenLastRun.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->childrenLastRun);
        this->childrenLastRun.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->childrenLastRun.size);
    BSTArrayHeapAllocator_dtor(&this->childrenLastRun);
    sub_1405396f0((char*)SCATTER_BODY(&this->perQuestHoursUntilReset));
    BGSStoryManagerQuestNode_ClearEntryArray((char*)SCATTER_BODY(&this->perQuestFlags));
    // quests array: same release pattern
    if (this->quests.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->quests);
        this->quests.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->quests.size);
    BSTArrayHeapAllocator_dtor(&this->quests);
    // reset vptr to this class before the base teardown
    (*(void**)this) = BGSStoryManagerNodeBase_vftable;
    this->ClearData_140536120();
    TESCondition_dtor((Node**)&this->conditions);
    this->TESForm::Destruct();
    // bit 0 of deleteFlags requests the free of the 0xE0-byte object
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xe0);
    return this;
}

// sub_1405384a0  name: BGSStoryManagerQuestNode::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1405384a0: loads MNAM/QNAM/FNAM/RNAM subrecords for a form
bool BGSStoryManagerQuestNode::Load(TESFile* mod) {
    SKD_FN(1405384a0);
    char unusedOut1;  // src: GUESS (low) out-param of sub_140539290
    char unusedOut2;  // src: GUESS (low) out-param of sub_140539420

    if (!this->BGSStoryManagerNodeBase::Load(mod))
        return false;

    // MNAM: numQuestsToStart
    if (mod->GetCurrentSubRecordType() == 0x4D414E4Du) {
        mod->ReadData(&this->numQuestsToStart, 4u);
        if (*(uint8_t*)&mod->isBigEndian)
            this->numQuestsToStart = _byteswap_ulong(this->numQuestsToStart);
        mod->NextChunk();
    }

    // QNAM: quest count, then one form ID per quest
    if (mod->GetCurrentSubRecordType() == 0x4D414E51u) {
        volatile unsigned questCount = 0;  // src: GUESS (medium)
        mod->ReadData((void*)&questCount, 4u);
        if (*(uint8_t*)&mod->isBigEndian)
            questCount = _byteswap_ulong(questCount);
        mod->NextChunk();

        for (unsigned questIdx = 0; questIdx < questCount; ++questIdx) {  // src: GUESS (high)
            volatile unsigned id /* name src: FO4_PDB */ = 0;  // name was: questFormID (GUESS medium)
            mod->ReadData((void*)&id, 4u);
            if (*(uint8_t*)&mod->isBigEndian)
                id = _byteswap_ulong(id);
            mod->NextChunk();

            TESFile* formCtx = TESForm_GetFile(this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex((unsigned*)&id, formCtx);

            uint64_t questValue = id;  // src: GUESS (medium)
            {
                HeapAllocFunctor allocFn((char*)&this->quests);  // src: GUESS (medium)
                unsigned slot = BSTArrayBase_AddUninitialized(&this->quests.size, (IAllocatorFunctor*)&allocFn, this->quests.capacity, 8u);  // src: GUESS (medium)
                ((uint64_t*)(this->quests.data))[slot] = questValue;
            }

            // FNAM: per-quest flags (bit 0 selects the reset-hours default)
            if (mod->GetCurrentSubRecordType() == 0x4D414E46u) {
                volatile unsigned questFlags = 0;  // src: GUESS (medium)
                mod->ReadData((void*)&questFlags, 4u);
                if (*(uint8_t*)&mod->isBigEndian)
                    questFlags = _byteswap_ulong(questFlags);
                mod->NextChunk();

                u64 flagsKey = id;  // src: GUESS (low)
                ((void* (*)(void* map, uint64_t* key, void* val, void* unk))BSTHashMap_Insert_39290)((char*)SCATTER_BODY(&this->perQuestFlags), &flagsKey, (void*)&questFlags, &unusedOut1);
                if ((questFlags & 1u) != 0) {
                    unsigned defaultHours = 0x41C00000u;  // src: GUESS (medium) 24.0f
                    u64 resetKey = id;  // src: GUESS (low)
                    ((void* (*)(void* map, uint64_t* key, void* val, void* unk))BSTScatterTable_Insert_39420)((char*)SCATTER_BODY(&this->perQuestHoursUntilReset), &resetKey, &defaultHours, &unusedOut2);
                }
            }

            // RNAM: hours until reset for this quest
            if (mod->GetCurrentSubRecordType() == 0x4D414E52u) {
                volatile unsigned hoursValue = 0;  // src: GUESS (medium)
                mod->ReadData((void*)&hoursValue, 4u);
                if (*(uint8_t*)&mod->isBigEndian)
                    hoursValue = _byteswap_ulong(hoursValue);
                mod->NextChunk();

                u64 hoursKey = id;  // src: GUESS (low)
                unsigned hoursOut;  // src: GUESS (low)
                ((void* (*)(void* map, uint64_t* key, void* val, void* unk))BSTScatterTable_Insert_39420)((char*)SCATTER_BODY(&this->perQuestHoursUntilReset), &hoursKey, (void*)&hoursValue, &hoursOut);
            }
        }
    }

    return true;
}

// sub_1405376d0  name: BGSStoryManagerQuestNode::GetQuestHoursUntilReset  // src: FO4_PDB (?GetQuestHoursUntilReset@BGSStoryManagerQuestNode@@QEBAMPEAVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.7)
// sub_1405376d0: insert key *a2 into a 16-byte-entry BSTScatterTable (64-bit key, no value); returns 1 (already present or inserted)
char BGSStoryManagerQuestNode::GetQuestHoursUntilReset(u64* key /* src: GUESS (medium) */) {
    SKD_FN(1405376d0);
    clib::BSTScatterTableBody* table /* src: GUESS (medium) */ = (clib::BSTScatterTableBody*)this;
    unsigned hash;  // src: GUESS (medium)
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, *key);
    char* buckets;  // src: GUESS (medium)
restart:
    buckets = (char*)table->entries;
    if (!buckets) {
        BSTScatterTable_Resize_37af0(table);
        goto restart;
    }
    int mask = table->capacity - 1;  // src: GUESS (medium)
    Struct_1405376d0_bucket* bucket = (Struct_1405376d0_bucket*)&((Struct_TES_interiorCell_el_2*)buckets)[((unsigned long long)hash & (unsigned)mask)];  // src: GUESS (medium)
    if (bucket->next) {
        Struct_1405376d0_bucket* node = bucket;  // src: GUESS (medium)
        while (node->key != *key) {
            node = node->next;
            if ((char*)node == (char*)table->sentinel) {
                int freeCount = table->free;  // src: GUESS (medium)
                Struct_1405376d0_freeSlot* freeSlot = nullptr;  // src: GUESS (medium)
                if (!freeCount)
                    goto restart_grow;
                unsigned freeIndex = table->good;  // src: GUESS (medium)
                do {
                    Struct_1405376d0_candidate* candidate = (Struct_1405376d0_candidate*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned long long)(mask & (freeIndex - 1))];  // src: GUESS (medium)
                    freeIndex = mask & (freeIndex - 1);
                    table->good = freeIndex;
                    if (candidate->next)
                        candidate = (Struct_1405376d0_candidate*)freeSlot;
                    freeSlot = (Struct_1405376d0_freeSlot*)candidate;
                } while (!freeSlot);
                table->free = freeCount - 1;
                unsigned hashOut[10];  // src: GUESS (low)
                ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(hashOut, bucket->key);
                Struct_1405376d0_home* home = (Struct_1405376d0_home*)&((Struct_TES_interiorCell_el_2*)buckets)[((unsigned long long)hashOut[0] & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
                if ((char*)bucket == (char*)home) {
                    Struct_1405376d0_bucket* nextNode = bucket->next;  // src: GUESS (medium)
                    freeSlot->key = *key;
                    *(void**)&freeSlot->nextNode = nextNode;
                    *(char**)&bucket->next = (char*)freeSlot;
                } else {
                    for (Struct_1405376d0_i* i = (Struct_1405376d0_i*)home->freeSlot; (char*)i != (char*)bucket; i = (Struct_1405376d0_i*)i->next)  // src: GUESS (low)
                        home = (Struct_1405376d0_home*)i;
                    freeSlot->key = bucket->key;
                    *(void**)&freeSlot->nextNode = bucket->next;
                    home->freeSlot = (char*)freeSlot;
                    bucket->key = *key;
                    *(void**)&bucket->next = table->sentinel;
                }
                return 1;
            }
        }
    } else {
        bucket->key = *key;
        *(void**)&bucket->next = table->sentinel;
        --*(int*)&table->free;
    }
    return 1;
restart_grow:
    BSTScatterTable_Resize_37af0(table);
    goto restart;
}

// sub_140537f10  name: BGSStoryManagerQuestNode::QChildCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3b of BGSStoryManagerTreeForm; 2 of 2 other sourced functions in this slot have the name)
unsigned int BGSStoryManagerQuestNode::QChildCount() {
    SKD_FN(140537f10);
    return this->quests.size;
}

// sub_140539020  name: BGSStoryManagerQuestNode::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// Zeros the uint32 array at this+0xC8 over count at this+0x58.
void BGSStoryManagerQuestNode::Revert_140539020() {
    SKD_FN(140539020);
    uint32_t i = 0;
    if (this->quests.size > 0) {
        do {
            uint32_t* arr = (uint32_t*)this->childrenLastRun.data;
            uint32_t idx = i++;
            arr[idx] = 0;
        } while (i < this->quests.size);
    }
}

// sub_140538150  name: BGSStoryManagerQuestNode::SetHashedFlagBit  // src: GUESS (confidence: low) (hashes a 64-bit key, walks a bucket chain for its flag word, sets or clears one bit, then re-inserts)
// find bucket entry for key, set/clear bit in its mask, store via sub_140539290
__int64 BGSStoryManagerQuestNode::SetHashedFlagBit(unsigned long long key /* src: GUESS (high) */, unsigned bit /* src: GUESS (medium) */, bool set /* src: GUESS (medium) */) {
    SKD_FN(140538150);
    Struct_140538150_self* self /* src: GUESS (medium) */ = (Struct_140538150_self*)this;
    unsigned long long keyCopy = key;  // src: GUESS (medium) copy of key passed by pointer below
    unsigned hash;  // src: GUESS (medium) CRC hash of key (sub_140ce25f0 is CRC32 SizeOf64)
    unsigned value;  // src: GUESS (medium) value stored via sub_140539290
    unsigned flags = 0;  // src: GUESS (medium) existing flag mask for key
    char* bucket;  // src: GUESS (medium) bucket array slot
    Struct_140538150_entry* entry;  // src: GUESS (medium) chain node for key
    unsigned bitMask;  // src: GUESS (high) 1 << bit
    unsigned newFlags;  // src: GUESS (medium) flags with bit set or cleared
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, key);
    bucket = (char*)self->bucket;
    if (bucket) {
        // bucket count is a power of two, so (count - 1) masks the hash into range
        entry = (Struct_140538150_entry*)(bucket + 0x18ULL * ((unsigned long long)hash & (unsigned)(self->capacity - 1)));
        if (entry->next) {
            // walk the chain until the key matches or the chain end sentinel is reached
            while (entry->key != key) {
                entry = (Struct_140538150_entry*)entry->next;
                if ((char*)entry == (char*)self->sentinel)
                    goto done;
            }
            flags = entry->flags;
        }
    }
done:
    bitMask = 1u << bit;
    if (set)
        newFlags = flags | bitMask;
    else
        newFlags = flags & ~bitMask;
    value = newFlags;
    return ((__int64 (*)(void* tbl, unsigned long long* key, unsigned* val, unsigned* hash))BSTHashMap_Insert_39290)(&self->flagMap, &keyCopy, &value, &hash);
}
