// name: HandleMap::ProcessPendingRefs  // src: GUESS (confidence: low) (queues an update task per live ref, erases dead handles)
// sub_1401d5130 -- walk every entry of the handle->uint NiTMap global (DAT_1421a37a0, the sub_1401d6d50 singleton): resolve
// the ref handle (sub_14017ebe0); if the ref is live and not flagged 0x820 queue its task (sub_140667f90 with
// count * DAT_143275608), otherwise erase the handle from the map. The magic-static getter body is inlined at each use
// (alloc tag 0x59 held around it). Iteration is NiTMap-style: the chain, then the next non-empty bucket found with the
// map's own hash (vtable slot 0x8); erase uses slots 0x10 (equal), 0x20 (destroy value), 0x30 (free node).
#include "types/NiRefObject.h"
#include "engine_slots.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401d5130_buckets_DAT_1421a37a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d5130_buckets_DAT_1421a37a0 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1401d5130_buckets_DAT_1421a37a0) == 0x18, "Struct_1401d5130_buckets_DAT_1421a37a0 layout");
}

namespace {
// Struct_1401d5130_ensureMap_DAT_1421a37a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1401d5130_ensureMap_DAT_1421a37a0 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    int unk18;                          // 18
};
static_assert(sizeof(Struct_1401d5130_ensureMap_DAT_1421a37a0) == 0x20, "Struct_1401d5130_ensureMap_DAT_1421a37a0 layout");
}

namespace {
// Struct_1401d5130_nbuckets_DAT_1421a37a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d5130_nbuckets_DAT_1421a37a0 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1401d5130_nbuckets_DAT_1421a37a0) == 0xC, "Struct_1401d5130_nbuckets_DAT_1421a37a0 layout");
}

namespace {
// Struct_1401d5130_nitems_DAT_1421a37a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d5130_nitems_DAT_1421a37a0 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_1401d5130_nitems_DAT_1421a37a0) == 0x1C, "Struct_1401d5130_nitems_DAT_1421a37a0 layout");
}

namespace {
// Struct_1401d5130_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d5130_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d5130_unk20) == 0x10, "Struct_1401d5130_unk20 layout");
}

namespace {
// Struct_1401d5130_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5130_node {
    unsigned char _pad_0[0x8];
    unsigned int refHandle;                 // 08  src: GUESS (low)
    unsigned int amount;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d5130_node) == 0x10, "Struct_1401d5130_node layout");
}

namespace {
// Struct_1401d5130_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5130_cur {
    Struct_1401d5130_cur* next;        // 00  src: GUESS (medium)
    unsigned int key;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401d5130_cur) == 0x10, "Struct_1401d5130_cur layout");
}

namespace {
// Struct_1401d5130_handleMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5130_handleMap {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* bucketArr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d5130_handleMap) == 0x18, "Struct_1401d5130_handleMap layout");
}

namespace {
// Struct_1401d5130_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5130_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0xC];
    Struct_1401d5130_unk20* handleRefBase;      // 20  src: GUESS (medium)
    long refCount;                         // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d5130_ref) == 0x30, "Struct_1401d5130_ref layout");
}

extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1421a37a0[];
extern "C" int DAT_1421a37c0;
extern "C" char vtbl_1417f7c78[];
extern "C" char vtbl_1417f7cb8[];
extern "C" float DAT_143275608;
extern "C" char* DAT_143242650;

extern "C" void* Destructible_QDestructibleObjects(void);  // 1401d6d50
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void* crt_NiMalloc(unsigned long long size);  // 140eac790
extern "C" void sub_1417408e0();
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void TaskQueueInterface_QueueUpdateDestructibleObject(char* self, void* ref, float amount, char flag, void* a5);  // 140667f90

namespace {
typedef unsigned (*HashF)(void* map, void* key);
typedef char (*EqF)(void* map, void* a, void* b);
typedef void (*NodeF)(void* map, void* node);

inline void** mvt() { return *(void***)g_NiTMapBase_20_6_int; }
inline char*& buckets() { return ((Struct_1401d5130_buckets_DAT_1421a37a0*)g_NiTMapBase_20_6_int)->unk10; }
inline unsigned& nbuckets() { return ((Struct_1401d5130_nbuckets_DAT_1421a37a0*)g_NiTMapBase_20_6_int)->unk08; }
inline int& nitems() { return ((Struct_1401d5130_nitems_DAT_1421a37a0*)g_NiTMapBase_20_6_int)->unk18; }

struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope() { tls_memContext = old; }
};

// inlined sub_1401d6d50 body
inline void ensureMap() {
    TagScope tag(0x59);
    if (Destructible_QDestructibleObjects_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Destructible_QDestructibleObjects_guard);
        if (Destructible_QDestructibleObjects_guard == -1) {
            *(void**)g_NiTMapBase_20_6_int = vtbl_1417f7c78;
            ((Struct_1401d5130_ensureMap_DAT_1421a37a0*)g_NiTMapBase_20_6_int)->unk08 = 0x25;
            ((Struct_1401d5130_ensureMap_DAT_1421a37a0*)g_NiTMapBase_20_6_int)->unk18 = 0;
            void* p = crt_NiMalloc(0x128);
            ((Struct_1401d5130_ensureMap_DAT_1421a37a0*)g_NiTMapBase_20_6_int)->unk10 = p;
            memset(p, 0, (unsigned long long)((Struct_1401d5130_ensureMap_DAT_1421a37a0*)g_NiTMapBase_20_6_int)->unk08 * 8);
            *(void**)g_NiTMapBase_20_6_int = vtbl_1417f7cb8;
            crt_atexit(sub_1417408e0);
            crt_Init_thread_footer(&Destructible_QDestructibleObjects_guard);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1401d5130() {
    Struct_1401d5130_handleMap* handleMap = (Struct_1401d5130_handleMap*)Destructible_QDestructibleObjects();  // src: GUESS (medium)
    unsigned bucketCount = handleMap->bucketCount;  // src: GUESS (medium)
    if (!bucketCount) return;
    char** bucketArr = (char**)handleMap->bucketArr;  // src: GUESS (medium)
    Struct_1401d5130_node* node = 0;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    for (; i < bucketCount; ++i) {
        node = (Struct_1401d5130_node*)bucketArr[i];
        if (node) break;
    }
    if (!node) return;
    do {
        ensureMap();
        unsigned refHandle = node->refHandle;  // src: GUESS (medium)
        unsigned amount = node->amount;  // src: GUESS (medium)
        node = (Struct_1401d5130_node*)*(char**)node;
        if (!node) {
            // chain exhausted: advance to the next non-empty bucket
            unsigned hashKey = refHandle;  // src: GUESS (medium)
            unsigned idx = ((HashF)((const NiTMapBase_vtbl*)(mvt()))->KeyToHashIndex)(g_NiTMapBase_20_6_int, &hashKey) + 1;  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            unsigned numBuckets = nbuckets();  // src: GUESS (medium)
            if (idx < numBuckets) {
                char** b = (char**)buckets();  // src: GUESS (medium)
                for (;;) {
                    node = (Struct_1401d5130_node*)b[idx];
                    if (node) break;
                    ++idx;
                    if (idx >= numBuckets) {
                        node = 0;
                        break;
                    }
                }
            } else {
                node = 0;
            }
        }
        Struct_1401d5130_ref* ref = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&refHandle, (char**)&ref);
        if (ref && !(ref->formFlags & 0x820)) {
            TaskQueueInterface_QueueUpdateDestructibleObject(TaskQueueInterface_pInstance, ref, (float)(long long)(unsigned long long)amount * appTimer_2, 1, 0);
        } else {
            // dead or flagged handle: erase it from the map
            ensureMap();
            unsigned eraseHash = refHandle;  // src: GUESS (medium)
            unsigned idx = ((HashF)((const NiTMapBase_vtbl*)(mvt()))->KeyToHashIndex)(g_NiTMapBase_20_6_int, &eraseHash);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            Struct_1401d5130_cur* headCell = (Struct_1401d5130_cur*)((char***)(buckets()))[(unsigned long long)idx];  // src: GUESS (medium)
            if (headCell) {
                unsigned headKey = headCell->key;  // src: GUESS (medium)
                unsigned headQuery = refHandle;  // src: GUESS (medium)
                if (((EqF)((const NiTMapBase_vtbl*)(mvt()))->IsKeysEqual)(g_NiTMapBase_20_6_int, &headQuery, &headKey)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    ((char**)(buckets()))[(unsigned long long)idx] = (char*)headCell->next;
                    ((NodeF)((const NiTMapBase_vtbl*)(mvt()))->ClearValue)(g_NiTMapBase_20_6_int, headCell);  // class: GUESS (confidence: medium) (read, not recorded)
                    ((NodeF)((const NiTMapBase_vtbl*)(mvt()))->DeleteItem)(g_NiTMapBase_20_6_int, headCell);  // class: GUESS (confidence: medium) (read, not recorded)
                    --nitems();
                } else {
                    Struct_1401d5130_cur* cur = headCell->next;  // src: GUESS (medium)
                    char** prev = (char**)headCell;  // src: GUESS (medium)
                    while (cur) {
                        unsigned chainKey = cur->key;  // src: GUESS (medium)
                        unsigned chainQuery = refHandle;  // src: GUESS (medium)
                        if (((EqF)((const NiTMapBase_vtbl*)(mvt()))->IsKeysEqual)(g_NiTMapBase_20_6_int, &chainQuery, &chainKey)) {  // class: GUESS (confidence: medium) (read, not recorded)
                            *prev = (char*)cur->next;
                            ((NodeF)((const NiTMapBase_vtbl*)(mvt()))->ClearValue)(g_NiTMapBase_20_6_int, cur);  // class: GUESS (confidence: medium) (read, not recorded)
                            ((NodeF)((const NiTMapBase_vtbl*)(mvt()))->DeleteItem)(g_NiTMapBase_20_6_int, cur);  // class: GUESS (confidence: medium) (read, not recorded)
                            --nitems();
                            break;
                        }
                        prev = (char**)cur;
                        cur = cur->next;
                    }
                }
            }
        }
        // release the reference taken by the handle lookup
        if (ref && (_InterlockedDecrement(&ref->refCount) & 0x3ff) == 0)
            ((NiRefObject*)&ref->handleRefBase)->DeleteThis();
    } while (node);
}
