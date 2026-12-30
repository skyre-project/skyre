// name: BSResource::Table::FindOrCreateRecord  // src: GUESS (confidence: medium) (B+tree lookup by key, creates 0x28-byte record on miss, rebinds stream handle)
// sub_140ec83d0 -- find-or-create the index record for a key and (re)bind its stream handle.
// a1 = lookup cursor (key hash at +8, per-level slot ids at +0x88.., depth at +0xa8, cached record at +0xb0),
// a2 = key, a3 = stream handle to store. The key is looked up in the global tree (DAT_14331b4c0+0x10); on a hit the
// slot is validated against the tree depth and the record cached at +0xb0. A record whose flag word (+0xc) has the
// sign bit clear just takes the handle (sub_1401c6ab0 on rec+0x20). An initialised record is torn down under
// alloc-tag scope 8 (drop its held stream ref, destroy the name at +0x18) and re-run through the ctor sub_140ec9cc0.
// A miss allocates a new 0x28-byte record (tag 8), constructs it and inserts it via sub_140ecb200.
#include "types/MemoryManager.h"
#include "types/BPlusTreeCursorState.h"
#include "types/Struct_140ec9c20.h"
#include "types/Struct_140ec8080.h"
#include "archive_index_key12.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec83d0_DAT_14331b4c0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ec83d0_DAT_14331b4c0 {
    unsigned char _pad_0[0x10];
    unsigned char entryTree[0x1C];          // 10  src: GUESS (medium)
    int treeDepth;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec83d0_DAT_14331b4c0) == 0x30, "Struct_140ec83d0_DAT_14331b4c0 layout");
}

namespace {
// Struct_140ec83d0_cachedRec_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec83d0_cachedRec_v {
    unsigned char _pad_0[0x18];
    unsigned char name[0x8];           // 18  src: GUESS (medium)
    void* streamRef;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec83d0_cachedRec_v) == 0x28, "Struct_140ec83d0_cachedRec_v layout");
}

struct BPlusTreeCursorState;

namespace {
// Struct_140ec83d0_slotBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec83d0_slotBlock {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec83d0_slotBlock) == 0x400, "Struct_140ec83d0_slotBlock layout");
}

namespace {
// Struct_140ec83d0_cachedRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec83d0_cachedRec {
    unsigned char _pad_0[0xC];
    int sizeAndFlags;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec83d0_cachedRec) == 0x28, "Struct_140ec83d0_cachedRec layout");
}
extern "C" unsigned char BSResource_BPlusTree_FindWithCursor(void*, BPlusTreeCursorState*, void*);  // 140ecb020
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* BSResourceStreamRequest_ctor(void*, const void*, void*);  // 140ec9cc0
extern "C" char* BSResource_ArchiveStream_dtor_ca520(void*, unsigned int);  // 140eca520
extern "C" unsigned long long BTree_InsertIntoBlockList(void*, void*, void*, void*, unsigned char);  // 140ecb200
extern "C" void sub_140ec7e40(void*);
extern "C" void* BSTSmartPointer_assign_c6ab0(void*, void*);  // 1401c6ab0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct Rec {
    __forceinline Rec(void* a2, void* a3) { BSResourceStreamRequest_ctor(this, a2, a3); }
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    }
    static void operator delete(void* p) { operator_delete_sized(p, 0x28); }
};
struct Holder {
    Rec* p;
    ~Holder() { sub_140ec7e40(this); }
};
}

extern "C" void sub_140ec83d0(Struct_140ec8080* self /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (medium) */, void** stream /* src: GUESS (medium) */) {
    BPlusTreeCursorState* keyPtr = (BPlusTreeCursorState*)&self->unk08[0];  // src: GUESS (medium) key hash slot inside cursor
    if (BSResource_BPlusTree_FindWithCursor(((Struct_140ec83d0_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->entryTree, keyPtr, key)) {
        int depth = ((Struct_140ec83d0_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->treeDepth;  // src: GUESS (medium) tree depth
        if ((self->unkA8) == depth) {
            unsigned lastLevel = depth - 1;  // src: GUESS (medium) deepest slot level
            Struct_140ec83d0_slotBlock* slotBlock = (Struct_140ec83d0_slotBlock*)(F_(char*, (char*)self, 0x10 * (unsigned long long)lastLevel + 8));  // src: GUESS (low)
            unsigned slotIdx = F_(unsigned, (char*)self, 4 * (unsigned long long)lastLevel + 0x88);  // src: GUESS (low)
            if (slotIdx < (slotBlock->entryCount & 0x7fffffffu)) {
                Struct_140ec83d0_cachedRec* rec = (Struct_140ec83d0_cachedRec*)(F_(char*, slotBlock, 8 * (unsigned long long)slotIdx));  // src: GUESS (medium)
                self->currentRecord = rec;
                if (rec->sizeAndFlags < 0) {
                    TagScope tag(8);  // src: GUESS (low) alloc-tag scope guard
                    Struct_140ec83d0_cachedRec_v* cachedRec = (Struct_140ec83d0_cachedRec_v*)((char*)self->currentRecord);  // src: GUESS (medium)
                    volatile long* streamRef = (volatile long*)cachedRec->streamRef;  // src: GUESS (medium) held stream ref
                    if (streamRef && _InterlockedExchangeAdd(streamRef, -1) == 1) BSResource_ArchiveStream_dtor_ca520((void*)streamRef, 1);
                    BSFixedString_Release(cachedRec->name);
                    BSResourceStreamRequest_ctor(self->currentRecord, key, stream);
                    return;
                } else {
                    BSTSmartPointer_assign_c6ab0(&rec->stream, stream);
                    return;
                }
            }
        }
    }
    TagScope tag(8);  // src: GUESS (low) alloc-tag scope guard
    Holder holder;  // src: GUESS (medium) owns the new record until insert
    holder.p = new Rec((void*)key, (void*)stream);
    BTree_InsertIntoBlockList(((Struct_140ec83d0_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->entryTree, keyPtr, &holder, &self->currentRecord, 0);
}
