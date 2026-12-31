// ExtraActivateRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraActivateRef.h
#include "types/ExtraActivateRef.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417e9ed8[];
extern "C" char DAT_1417e5f20[];
extern "C" void FreeActivateList(long long* self);  // 140182d20
extern "C" void ExtraActivateRefChildren_ClearChildList(void* self);  // 14017b660
namespace {
// Struct_140182fb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140182fb0_self {
    unsigned char _pad_0[0x10];
    unsigned char parents[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraActivateRef)
};
static_assert(sizeof(Struct_140182fb0_self) == 0x18, "Struct_140182fb0_self layout");
}
namespace {
// Struct_140182fb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140182fb0_node {
    long long record;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140182fb0_node) == 0x10, "Struct_140182fb0_node layout");
}
namespace {
// Struct_140183090_rhsNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140183090_rhsNode {
    long long rhsEntry;                    // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140183090_rhsNode) == 0x10, "Struct_140183090_rhsNode layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(long long, long long*);  // 14017ed00
// Opaque_140182e10_nextEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140182e10_nextEntry;
namespace {
// Struct_140182e10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140182e10_entry {
    long long refRecord;                    // 00  src: GUESS (medium)
    long long nextEntry;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140182e10_entry) == 0x10, "Struct_140182e10_entry layout");
}
namespace {
// Struct_140182e10_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140182e10_dst {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long headRecord;                    // 10  src: GUESS (medium)
    long long headNext;                    // 18  src: GUESS (medium)
    char activateFlags;                 // 20  // src: FO4_PDB (confidence: medium) (ExtraActivateRef::cActivateFlags)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140182e10_dst) == 0x28, "Struct_140182e10_dst layout");
}
extern "C" unsigned DAT_14219e55c;
namespace {
// Struct_140183020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140183020_self {
    unsigned char _pad_0[0x10];
    unsigned char parents[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraActivateRef)
};
static_assert(sizeof(Struct_140183020_self) == 0x18, "Struct_140183020_self layout");
}
namespace {
// Struct_140183020_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140183020_node {
    void* record;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140183020_node) == 0x10, "Struct_140183020_node layout");
}

// sub_14017c100  name: ExtraActivateRef::~ExtraActivateRef  // src: COMMONLIB (vtable slot 0x0: ~ExtraActivateRef() override)
// sub_14017c100: call sub_140182dc0; if (a2 & 1) sized-release a1 (size 0x28); return a1.
void* ExtraActivateRef::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(14017c100);
    ExtraActivateRef* self /* src: GUESS (high) */ = this;
    self->Destruct();  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}

// sub_140182dc0  name: ExtraActivateRef::~ExtraActivateRef  // src: EXE (RTTI ExtraActivateRef; destructor stores vtbl_1417e9ed8)
// ExtraActivateRef::~ExtraActivateRef -- resets vtables, tears down member at +0x10, returns BSExtraData vtable
void* ExtraActivateRef::Destruct() {
    SKD_FN(140182dc0);
    BSExtraData* self /* src: GUESS (high) */ = this;
    try {
        *(void**)self = ExtraActivateRef_vftable;
        FreeActivateList((long long*)self + 2);
        ExtraActivateRefChildren_ClearChildList((long long*)self + 2);
        *(void**)self = BSExtraData_vftable;
        return BSExtraData_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140182fb0  name: ExtraActivateRef::GetData  // src: FO4_PDB (ExtraActivateRef::GetData, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.930), agrees with candidate rank 1)
// sub_140182fb0 -- find the record whose id equals the one derived from `key` (sub_1402f60c0)
// in the linked list headed at this+0x10 (node: {record*, next}); returns the record or null.
int* ExtraActivateRef::GetData(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(140182fb0);
    BSExtraData* self = this;
    if (apRef) {
        int recordId[2];  // src: GUESS (medium) -- id filled in by sub_1402f60c0
        apRef->GetHandle((unsigned*)recordId);
        Struct_140182fb0_node* node = (Struct_140182fb0_node*)((Struct_140182fb0_self*)self)->parents;  // src: GUESS (medium) -- list head node
        while (node && (node->next != 0 || node->record != 0)) {
            int* record = (int*)node->record;  // src: GUESS (medium) -- record pointer from node
            node = (Struct_140182fb0_node*)node->next;
            if (*record == recordId[0]) return record;
        }
    }
    return 0;
}

// sub_140183090  name: ExtraActivateRef::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_140183090 -- compare the two extra-data entry lists (param_1 vs param_2): equal type byte +
// equal live-entry counts + each param_1 entry matched by id in param_2. Returns nonzero on diff.
unsigned long long ExtraActivateRef::IsNotEqual_140183090(BSExtraData* rhs) {
    SKD_FN(140183090);
    try {
        u64 result = 0;  // src: GUESS (low)
        if (*(char*)((long long)this + 0x20) == *(char*)((long long)rhs + 0x20)) {
            int liveCountSelf = 0, liveCountRhs = 0;  // src: GUESS (medium)
            long long* selfHead = (long long*)((long long)this + 0x10);  // src: GUESS (medium)
            for (long long* node = selfHead; node != 0; node = (long long*)node[1])
                if (*node != 0) liveCountSelf = liveCountSelf + 1;
            for (long long* node = (long long*)((long long)rhs + 0x10); node != 0; node = (long long*)node[1])
                if (*node != 0) liveCountRhs = liveCountRhs + 1;

            if (liveCountSelf == liveCountRhs) {
                unsigned char differs = 0;  // src: GUESS (medium)
                Struct_140183090_rhsNode* selfNode = (Struct_140183090_rhsNode*)selfHead;  // src: GUESS (medium)
                do {
                    if (selfNode == 0 || ((selfNode->next == 0 && selfNode->rhsEntry == 0)) || differs != 0)
                        return differs;
                    s64* selfEntry = (s64*)selfNode->rhsEntry;  // src: GUESS (medium)
                    TESObjectREFR* handle = 0;  // src: GUESS (medium) [retyped handle -> TESObjectREFR: GUESS (confidence: low), read off the code]
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((long long)selfEntry, (long long*)&handle);
                    if (handle == 0) {
                        differs = 1;
                    } else {
                        int handleId[2];  // src: GUESS (medium)
                        handle->GetHandle((unsigned*)handleId);
                        Struct_140183090_rhsNode* rhsNode = (Struct_140183090_rhsNode*)((long long)rhs + 0x10);  // src: GUESS (medium)
                        s64* rhsEntry;  // src: GUESS (medium)
                        do {
                            if (rhsNode == 0 || ((long long*)rhsNode->next == 0 && rhsNode->rhsEntry == 0)) {
                                differs = 1;
                                goto releaseHandle;
                            }
                            rhsEntry = (s64*)rhsNode->rhsEntry;
                            rhsNode = (Struct_140183090_rhsNode*)rhsNode->next;
                        } while ((int)(*rhsEntry) != handleId[0]);
                        if (rhsEntry == 0 || *rhsEntry != *selfEntry) {
                            differs = 1;
                            goto releaseHandle;
                        }
                        selfNode = (Struct_140183090_rhsNode*)selfNode->next;
                    }
                releaseHandle:
                    // release the handle taken from sub_14017ed00 before the next iteration or exit
                    if (handle != 0) niRelease((long long)handle);
                } while (true);
            }
        }
        return (result & ~0xffULL) | 1;
    } catch (...) { throw; }
}

// sub_140182e10  name: ExtraActivateRef::Copy  // src: FO4_PDB (order: between 140182610 and 140182fb0; position, no other candidate close, 1 direct neighbour paired; FO4 size 367, here 406)
// sub_140182e10 -- when param_1 and param_2 are the same extra-data type, clear param_1's entry
// list and copy param_2's entries into it (fresh records, pushed front), plus the +0x20 byte. tag(0x61).
void ExtraActivateRef::Copy(long long* srcExtra /* src: GUESS (medium) */) {
    SKD_FN(140182e10);
    Struct_140182e10_dst* dst /* src: GUESS (medium) */ = (Struct_140182e10_dst*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);

    int lhsType = ((long long (*)(long long*))(*(const ExtraActivateRef_vtbl**)dst)->GetType)((long long*)dst);  // src: GUESS (low)
    int rhsType = ((long long (*)(long long*))(*(const BSExtraData_vtbl**)srcExtra)->GetType)(srcExtra);  // src: GUESS (low)
    if (lhsType == rhsType) {
        ((void (*)(void*))FreeActivateList)(&dst->headRecord);
        Struct_140182e10_entry* entry = (Struct_140182e10_entry*)(srcExtra + 2);  // src: GUESS (medium)
        while (entry != 0 && ((long long*)entry->nextEntry != 0 || entry->refRecord != 0)) {
            s64* srcRec = (s64*)entry->refRecord;  // src: GUESS (medium)
            Opaque_140182e10_nextEntry* nextEntry = (Opaque_140182e10_nextEntry*)entry->nextEntry;  // src: GUESS (medium)
            int* newRec = (int*)MMAlloc(8);  // src: GUESS (medium)
            if (newRec != 0) {
                newRec[0] = 0;
                newRec[0] = BSUntypedPointerHandle_16_10_hNull;
                newRec[1] = 0;
            }
            *(long long*)newRec = *srcRec;
            entry = (Struct_140182e10_entry*)nextEntry;
            if (newRec != 0) {
                if (dst->headRecord != 0) {
                    long long* node = (long long*)MMAlloc(0x10);  // src: GUESS (medium)
                    if (node != 0) {
                        *node = dst->headRecord;
                        node[1] = 0;
                    }
                    node[1] = dst->headNext;
                    dst->headNext = (long long)node;
                }
                dst->headRecord = (long long)newRec;
            }
        }
        dst->activateFlags = srcExtra[4];
    }
}

// sub_140183020  name: ExtraActivateRef::GetData  // src: FO4_PDB (order: between 140182fb0 and 140183bd0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 95, here 95)
// sub_140183020: walk the list at this+0x10 for a node whose first dword matches the key derived from a2; return it or null.
unsigned* ExtraActivateRef::GetData_140183020(TESObjectREFR* ref /* src: GUESS (low) */) {
    SKD_FN(140183020);
    Struct_140183020_self* self = (Struct_140183020_self*)this;
    unsigned handle;  // src: GUESS (medium) handle derived from ref via GetHandle
    Struct_140183020_node* node;  // src: GUESS (medium) current list node
    Struct_140183020_node* next;  // src: GUESS (medium) following node
    if (!ref)
        return 0;
    ref->GetHandle(&handle);
    node = (Struct_140183020_node*)&self->parents;
    if (!node)
        return 0;
    do {
        next = (Struct_140183020_node*)node->next;
        if (!next && !node->record)
            break;
        if (*(unsigned*)node->record == handle)
            return (unsigned*)node->record;
        node = next;
    } while (next);
    return 0;
}
