// name: ResolveSlotReferenceAndQueue  // src: GUESS (confidence: low) (resolves owner via global manager vtable slot 2, dedups into pending list, else appends to BSTArray)
// sub_1404d35d0: resolves a (key, word, slot) reference in a2 through two tables, looks up the
// owning object via the global manager (vtable slot 2), then either records the slot in the
// pending list a1[1] (if not already present in the table at *a1) or, if the owner cannot be
// resolved, appends {owner, word} to the BSTArray at a1[2]. Always returns 1.
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/BSNavmeshInfoMap.h"

namespace {
// Struct_1404d35d0_slotTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d35d0_slotTable_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1404d35d0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d35d0_unk08_el {
    unsigned char unk00[0x20];  // 00
};
}
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, char** out);  // 1411eaa10
extern "C" unsigned BSScrapArray_PushBack(char* scrapArray, char* record);  // 1404d39d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1431ecc58[];
extern "C" char vtbl_1417e16e8[];

#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1404d35d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d35d0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1404d35d0_data_el) == 0xC, "Struct_1404d35d0_data_el layout");
}

namespace {
// Struct_1404d35d0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d35d0_candidate {
    unsigned char _pad_0[0x4];
    unsigned int navmeshId;                 // 04  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404d35d0_candidate) == 0x10, "Struct_1404d35d0_candidate layout");
}

namespace {
// Struct_1404d35d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d35d0_entry {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x6];           // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int triangleFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d35d0_entry) == 0x10, "Struct_1404d35d0_entry layout");
}

namespace {
// Struct_1404d35d0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d35d0_item {
    void* navmeshInfo;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d35d0_item) == 0x18, "Struct_1404d35d0_item layout");
}

namespace {
// Struct_1404d35d0_pendingArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d35d0_pendingArr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d35d0_pendingArr) == 0x18, "Struct_1404d35d0_pendingArr layout");
}

namespace {
// Struct_1404d35d0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d35d0_ctx {
    void* list;                         // 00  src: GUESS (low)
    void* edgeRecords;                         // 08  src: GUESS (low)
    Struct_1404d35d0_pendingArr* pendingArr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d35d0_ctx) == 0x18, "Struct_1404d35d0_ctx layout");
}

namespace {
// Struct_1404d35d0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d35d0_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404d35d0_list) == 0x20, "Struct_1404d35d0_list layout");
}

namespace {
// Struct_1404d35d0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d35d0_slot {
    void* navmeshInfo;                        // 00  src: GUESS (medium)
    unsigned short wordValue;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404d35d0_slot) == 0x10, "Struct_1404d35d0_slot layout");
}

namespace {
// Struct_1404d35d0_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d35d0_ref {
    void* navmeshInfo;                        // 00  src: GUESS (low)
    unsigned short slotWord;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    int slotIndex;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* tableOwner;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d35d0_ref) == 0x20, "Struct_1404d35d0_ref layout");
}

namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
// 0x20-byte pending record: {owner ptr, word @+8, slot @+0x10}
struct Rec {
    char* p;
    unsigned short w;
    unsigned short padw[3];
    unsigned d;
    unsigned pad[3];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1404d35d0(Struct_1404d35d0_ctx* ctx /* src: GUESS (medium) */, Struct_1404d35d0_ref* ref /* src: GUESS (medium) */) {
    BSNavmesh* tableOwner = (BSNavmesh*)ref->tableOwner;  // src: GUESS (medium)
    char* slotTable = (char*)tableOwner->triangles.data;  // src: GUESS (medium)
    unsigned slotWord = ref->slotWord;
    Struct_1404d35d0_entry* entry = (Struct_1404d35d0_entry*)&((clib::BSNavmeshTriangle*)slotTable)[(unsigned long long)slotWord];  // src: GUESS (medium)
    if (!entry)
        return 1;
    long long slotIdx = ref->slotIndex;  // src: GUESS (medium)
    if ((unsigned)slotIdx > 2)
        return 1;
    if (!(entry->triangleFlags & (1u << (unsigned)slotIdx)))
        return 1;
    unsigned ownerIdx = ((unsigned short*)((Struct_1404d35d0_slotTable_h*)slotTable)->edgeLinks)[(slotIdx + (long long)slotWord * 8)];  // src: GUESS (low)
    if (ownerIdx >= tableOwner->extraEdgeInfo.size)
        return 1;
    Struct_1404d35d0_candidate* ownerRec = (Struct_1404d35d0_candidate*)((Struct_1404d35d0_data_el*)tableOwner->extraEdgeInfo.data)[ownerIdx].unk00;  // src: GUESS (medium)
    if (!ownerRec)
        return 1;
    BSNavmeshInfoMap* manager = *(BSNavmeshInfoMap**)BSNavmeshInfoMap_pInstance;  // src: GUESS (medium)
    char* owner = (char*)manager->GetNavmeshInfo(ownerRec->navmeshId);  // src: GUESS (medium)
    if (!owner)
        return 1;
    BSNavmesh* resolved = 0;  // src: GUESS (medium)
    if (BSNavmeshInfo_GetNavMesh(owner, (char**)&resolved)) {
        BSNavmesh* resolvedTable = resolved;  // src: GUESS (medium)
        unsigned ownerWord = ownerRec->triangleIndex;  // src: GUESS (medium)
        if (ownerWord < resolvedTable->triangles.size) {
            Struct_1404d35d0_entry* slotEntry = (Struct_1404d35d0_entry*)&((clib::BSNavmeshTriangle*)resolvedTable->triangles.data)[(unsigned long long)ownerWord];  // src: GUESS (medium)
            if (slotEntry && (slotEntry->triangleFlags & 0x20) == 0) {
                bool found = false;  // src: GUESS (medium)
                int idx = 0;  // src: GUESS (medium)
                unsigned bit = 1;  // src: GUESS (medium)
                unsigned short* wordPtr = (unsigned short*)&slotEntry->edgeLinks;  // src: GUESS (medium)
                do {
                    if (found)
                        break;
                    if (bit & slotEntry->triangleFlags) {
                        Struct_1404d35d0_candidate* candidate = (Struct_1404d35d0_candidate*)((Struct_1404d35d0_data_el*)resolvedTable->extraEdgeInfo.data)[*wordPtr].unk00;  // src: GUESS (medium)
                        if (candidate) {
                            if (candidate->navmeshId == *(unsigned int*)ref->navmeshInfo && candidate->triangleIndex == ref->slotWord) {
                                found = true;
                                unsigned word = ownerRec->triangleIndex;  // src: GUESS (medium)
                                Rec rec;
                                rec.p = owner;
                                rec.w = word;
                                rec.d = idx;
                                unsigned match = 0xffffffffu;  // src: GUESS (medium)
                                Struct_1404d35d0_list* list = (Struct_1404d35d0_list*)ctx->list;  // src: GUESS (medium)
                                unsigned count = list->count;  // src: GUESS (medium)
                                unsigned i = 0;  // src: GUESS (medium)
                                bool append = false;
                                if (count) {
                                    while (match == 0xffffffffu) {
                                        Struct_1404d35d0_item* item = (Struct_1404d35d0_item*)&((Struct_1404d35d0_unk08_el*)list->entries)[(unsigned long long)i];  // src: GUESS (medium)
                                        bool same = (owner == (char*)item->navmeshInfo) && ((unsigned short)word == item->triangleIndex) &&  // src: GUESS (low)
                                                    ((unsigned)idx == item->edgeIndex);
                                        match = i;
                                        if (!same)
                                            match = 0xffffffffu;
                                        if (++i >= count) {
                                            if (match != 0xffffffffu)
                                                break;
                                            append = true;
                                            break;
                                        }
                                    }
                                } else {
                                    append = true;
                                }
                                if (append) {
                                    BSScrapArray_PushBack((char*)ctx->edgeRecords, (char*)&rec);
                                    resolvedTable = resolved;
                                }
                            }
                        }
                    }
                    ++idx;
                    bit = _rotl(bit, 1);
                    ++wordPtr;
                } while (idx < 3);
            }
        }
    } else {
        unsigned short wordValue = ownerRec->triangleIndex;  // src: GUESS (medium)
        Struct_1404d35d0_pendingArr* pendingArr = ctx->pendingArr;  // src: GUESS (medium)
        Functor f;
        f.vtbl = vtbl_1417e16e8;
        f.arr = pendingArr;
        unsigned newIdx = BSTArrayBase_AddUninitialized((unsigned*)&pendingArr->count, &f, pendingArr->capacity, 0x10);  // src: GUESS (medium)
        if (newIdx != 0xffffffffu) {
            Struct_1404d35d0_slot* slot = &((Struct_1404d35d0_slot*)pendingArr->entries)[(unsigned long long)newIdx];  // src: GUESS (medium)
            slot->navmeshInfo = owner;
            slot->wordValue = wordValue;
        }
    }
    BSNavmesh* resolved2 = resolved;  // src: GUESS (medium)
    if (resolved2 && _InterlockedExchangeAdd((volatile long*)&resolved2->_refCount, -1) == 1)
        ((PolymorphicObject*)resolved2)->DeletingDtor(1);
    return 1;
}
