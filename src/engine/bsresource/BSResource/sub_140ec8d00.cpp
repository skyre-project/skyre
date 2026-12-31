// name: BSResource::GlobalTree::OpenRecordStream  // src: GUESS (confidence: medium) (global tree lookup then stream open)
// sub_140ec8d00 -- look up a key in the global tree (lookup cursor: slot ids at +0x80.., depth at +0xa0, cached
// record at +0xa8) and open the record's data stream into *a3.
//   sign bit of rec+0xc clear -> the record's stream object (rec+0x20) is asked directly through its vfunc +0x58
//                                (returns 0 on success -> true).
//   sign bit set (lazy record) -> sub_140ecbb20 tries to fetch the shared archive handle from the stream slot; if
//                                it has none, a 0x38-byte request object is built under alloc-tag scope 8
//                                (sub_140ec9b20: packed size = rec+0xc & 0x3fffffff, raw size = rec+0x10 &
//                                0x7fffffff, owner = (*(rec+0x20))+0x18) and published with sub_140eca3f0.
// The temporary handle ref (count in units of 0x1000 at +0x10, vfunc 0 on last release) is dropped on exit.
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/BSResource__Stream.h"
#include "types/BPlusTreeCursorState.h"
#include "types/Struct_140ec9c20.h"
#include "archive_index_key12.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec8d00_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec8d00_a0 {
    unsigned char _pad_0[0x18];
    void* location;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140ec8d00_DAT_14331b4c0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec8d00_DAT_14331b4c0 {
    unsigned char _pad_0[0x10];
    unsigned char entryTree[0x1C];          // 10  src: GUESS (medium)
    int treeDepth;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8d00_DAT_14331b4c0) == 0x30, "Struct_140ec8d00_DAT_14331b4c0 layout");
}

struct BPlusTreeCursorState;

namespace {
// Struct_140ec8d00_level: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8d00_level {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8d00_level) == 0x400, "Struct_140ec8d00_level layout");
}

namespace {
// Struct_140ec8d00_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec8d00_record {
    unsigned char _pad_0[0xC];
    int sizeAndFlags;                          // 0C  src: GUESS (medium)
    unsigned int rawSize;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* stream;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec8d00_record) == 0x28, "Struct_140ec8d00_record layout");
}
extern "C" unsigned char BSResource_BPlusTree_FindWithCursor(void*, BPlusTreeCursorState*, void*);  // 140ecb020
extern "C" int sub_140ecbb20(void*, void*);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" void* BSResource_AsyncArchiveStream_ctor(void*, void*, unsigned int, int, void*);  // 140ec9b20
extern "C" void* BSTSmartPointer_BSResource_Stream_assign_ca3f0(void*, void*);  // 140eca3f0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct Ref {
    char* p;
    ~Ref() {
        BSResource__StreamBase* v = (BSResource__StreamBase*)p;
        if (v) {
            long o = v->flags, n, x;
            do {
                x = o;
                n = o - 0x1000;
                o = _InterlockedCompareExchange((volatile long*)&v->flags, n, x);
            } while (o != x);
            if ((n & 0xfffff000) == 0) ((PolymorphicObject*)v)->DeletingDtor(1);
        }
    }
};
struct Req {
    __forceinline Req(void* ref, unsigned packed, unsigned size, void* owner) { BSResource_AsyncArchiveStream_ctor(this, ref, packed, size, owner); }
    static void* operator new(size_t) { return MemoryManager_Allocate_0b9f0(0x38); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x38); }
};
}

extern "C" bool sub_140ec8d00(BPlusTreeCursorState* cursor /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (low) */, void* outStream /* src: GUESS (medium) */) {
    bool result = false;  // src: GUESS (high)
    if (BSResource_BPlusTree_FindWithCursor(((Struct_140ec8d00_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->entryTree, cursor, key)) {
        int depth = ((Struct_140ec8d00_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->treeDepth;  // src: GUESS (medium)
        if (cursor->entryIndex == depth) {
            unsigned lastLevel = depth - 1;  // src: GUESS (medium)
            Struct_140ec8d00_level* level = (Struct_140ec8d00_level*)(F_(char*, cursor, 0x10 * (unsigned long long)lastLevel));  // src: GUESS (medium)
            unsigned slotId = F_(unsigned, cursor, 4 * (unsigned long long)lastLevel + 0x80);  // src: GUESS (medium)
            if (slotId < (level->entryCount & 0x7fffffffu)) {
                Struct_140ec8d00_record* record = (Struct_140ec8d00_record*)(F_(char*, level, 8 * (unsigned long long)slotId));  // src: GUESS (medium)
                cursor->currentPage = record;
                if (record->sizeAndFlags < 0) {
                    Ref handleRef;  // src: GUESS (medium)
                    handleRef.p = 0;
                    Req* req = 0;  // src: GUESS (medium)
                    if (!sub_140ecbb20(record->stream, &handleRef.p)) {
                        AutoMemContext tag(MC_FILE_SYSTEM);
                        req = new Req(&handleRef.p, (unsigned int)record->sizeAndFlags & 0x3fffffffu, record->rawSize & 0x7fffffffu,
                                      ((Struct_140ec8d00_a0*)record->stream)->location);
                        BSTSmartPointer_BSResource_Stream_assign_ca3f0(outStream, req);
                        result = true;
                    }
                    return result;
                }
                BSResource__Stream* stream = (BSResource__Stream*)record->stream;  // src: GUESS (medium)
                return ((int (*)(void*, void*))(*(const BSResource__Stream_vtbl**)stream)->DoCreateAsync)(stream, outStream) == 0;
            }
        }
    }
    return result;
}
