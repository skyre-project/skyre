// name: GraphTraverser::Next  // src: GUESS (confidence: medium) (takes the next node from the queue and adds its children to it)
// sub_140be0960 -- pop the next pending item from the intrusive FIFO at this+0x48 (tail ptr at
//   +0x50), ask it (vfunc +0x40, key this+0x58) how many 16-byte entries it has, collect them into
//   a Havok hkLocalArray (LIFO stack allocator via TLS slot DAT_14325a844) through vfunc +0x48,
//   and enqueue every entry key not already present in the 512-bucket hash at this+0x40 (new
//   nodes from sub_140be4290; linked into both the bucket chain and the FIFO). Returns the item.
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be0960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be0960_self {
    unsigned char _pad_0[0x40];
    void* buckets;                        // 40  src: GUESS (medium)
    unsigned char head;                // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    void* tail;                        // 50  src: GUESS (medium)
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140be0960_self) == 0x60, "Struct_140be0960_self layout");
}

extern "C" {
extern unsigned long DAT_14325a844;  // hkLifoAllocator TLS index
extern char DAT_1420bce08[];  // hkContainerHeapAllocator::s_alloc
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
void* hkLifoAllocator_allocateFromNewSlab(void*, int);  // hkLifoAllocator::allocateFromNewSlab
void hkLifoAllocator_slowBlockFree(void*, void*, int);  // hkLifoAllocator::slowBlockFree
void BSCRC32_CRC_8Bytes(unsigned*, void*);  // hash
char* BSTScrapBlockPool_Record0x18_Allocate(char*);  // allocate queue node
}

namespace {
struct Lifo {
    char pad[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifoEnd;
};

struct Entry {
    void* key;
    void* val;
};

static __forceinline void* LifoAlloc(int bytes) {
    Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sz = (bytes + 0x7f) & ~0x7f;
    char* cur = l->cur;
    char* e = cur + sz;
    if (sz > l->slabSize || e > l->end) return hkLifoAllocator_allocateFromNewSlab(l, sz);
    l->cur = e;
    return cur;
}
static __forceinline void LifoFree(void* p, int bytes) {
    Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sz = (bytes + 0x7f) & ~0x7f;
    int al = (sz + 15) & ~15;
    if (sz > l->slabSize || (char*)p + al != l->cur || l->firstNonLifoEnd == (char*)p)
        hkLifoAllocator_slowBlockFree(l, p, al);
    else
        l->cur = (char*)p;
}

struct HkArray {
    Entry* data;
    int size;
    int capFlags;
    __forceinline HkArray() : data(0), size(0), capFlags((int)0x80000000) {}
    __forceinline ~HkArray() {
        size = 0;
        if (capFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, (capFlags & 0x3fffffff) << 4);
    }
};
struct HkLocalArray : HkArray {
    Entry* localMem;
    int initCap;
    __forceinline HkLocalArray(int n) {
        initCap = n;
        Entry* p = n ? (Entry*)LifoAlloc(n * 16) : 0;
        data = p;
        capFlags = n | (int)0x80000000;
        localMem = p;
    }
    __forceinline ~HkLocalArray() {
        if (localMem == data) size = 0;
        LifoFree(localMem, initCap * 16);
    }
};
struct Out {
    HkArray* arr;
    int idx;
};
struct QNode {
    QNode* next;
    QNode* chain;
    void* key;
};
}

extern "C" char* sub_140be0960(Struct_140be0960_self* self) {
    QNode** head = (QNode**)(&self->head);
    QNode* n = *head;
    if (!n) return 0;
    char* item = (char*)n->key;
    *head = n->next;
    if (!*head) self->tail = head;
    int cnt = (*(int (**)(char*, int))(*(char**)item + 0x40))(item, self->unk58);
    HkLocalArray arr(cnt);
    Out out;
    out.arr = &arr;
    out.idx = 0;
    (*(void (**)(char*, int, Out*))(*(char**)item + 0x48))(item, self->unk58, &out);
    for (int i = 0; i < out.arr->size; ++i) {
        void* key = out.arr->data[i].key;
        unsigned h;
        BSCRC32_CRC_8Bytes(&h, key);
        QNode** b = (QNode**)(self->buckets) + (h & 0x1ff);
        QNode* c;
        for (c = *b; c; c = c->chain)
            if (c->key == key) goto next;
        c = (QNode*)BSTScrapBlockPool_Record0x18_Allocate((char*)self);
        c->chain = *b;
        c->key = key;
        (((QNode*)self->tail))->next = c;
        *b = c;
        self->tail = c;
    next:;
    }
    return item;
}
