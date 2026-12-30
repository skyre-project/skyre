// name: NodeList::DrainAndFreeTls  // src: GUESS (confidence: low) (drains per-object node lists, then TlsFree)
// Drains per-object node lists under the TLS tag word, then releases the TLS slot.
#include "types/SynchronizedMap.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fc41e0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc41e0_unk08_el {
    unsigned char _pad_0[0x8];
    char* cache;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140fc41e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc41e0_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fc41e0_unk00) == 0x50, "Struct_140fc41e0_unk00 layout");
}

// Opaque_140fc41e0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc41e0_p;

namespace {
// Struct_140fc41e0_nodeTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc41e0_nodeTable {
    unsigned int count;                 // 00  src: GUESS (medium)
    unsigned int tlsIndex;                 // 04  src: GUESS (medium)
    char* entries;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc41e0_nodeTable) == 0x10, "Struct_140fc41e0_nodeTable layout");
}

namespace {
// Struct_140fc41e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc41e0_node {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc41e0_node) == 0x10, "Struct_140fc41e0_node layout");
}

namespace {
// Struct_140fc41e0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc41e0_owner {
    Struct_140fc41e0_unk00* unk00;      // 00
    void* hazards;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* threadCount;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc41e0_owner) == 0x30, "Struct_140fc41e0_owner layout");
}

namespace {
// Struct_140fc41e0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc41e0_obj {
    Struct_140fc41e0_owner* owner;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* freeHead;                        // 38  src: GUESS (low)
    unsigned int freedCount;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140fc41e0_obj) == 0x48, "Struct_140fc41e0_obj layout");
}

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
// Sets the tag word to 4 for the scope and restores the previous value on exit.
struct TagScope {
    unsigned int* p;
    unsigned int old;
    explicit TagScope(unsigned int* q) : p(q), old(*q) { *q = 4; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140fc41e0(Struct_140fc41e0_nodeTable* nodeTable /* src: GUESS (high) */) {
    unsigned int index = 0;  // src: GUESS (medium)
    int prevIndex = 0;  // src: GUESS (medium)
    if (nodeTable->count) {
        unsigned long long* tlsSlot = (unsigned long long*)((char*)__readgsqword(0x58) + 8ULL * g_tls_index);  // src: GUESS (medium)
        unsigned long long* savedSlot = tlsSlot;  // src: GUESS (medium)
        do {
            Struct_140fc41e0_obj* obj = (Struct_140fc41e0_obj*)((Struct_140fc41e0_unk08_el*)nodeTable->entries)[index].cache;  // src: GUESS (medium)
            if (obj) {
                if (obj->freedCount) {
                    unsigned int* tagWord = (unsigned int*)(*tlsSlot + 0x768);  // src: GUESS (medium)
                    do {
                        TagScope scope(tagWord);  // src: GUESS (medium)
                        Struct_140fc41e0_owner* owner = obj->owner;  // src: GUESS (medium)
                        unsigned int count = 3 * *(unsigned int*)owner->threadCount;  // src: GUESS (medium)
                        u64 bytes = 8ULL * count;  // src: GUESS (medium)
                        unsigned long long* buf = 0;  // src: GUESS (medium)
                        MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&buf, bytes, 8);
                        crt_memcpy(buf, owner->hazards, bytes);
                        char* freeHead = nullptr;  // src: GUESS (medium)
                        int freedCount = 0;  // src: GUESS (medium)
                        for (Struct_140fc41e0_node* node = (Struct_140fc41e0_node*)obj->freeHead; node; node = (Struct_140fc41e0_node*)obj->freeHead) {  // src: GUESS (medium)
                            obj->freeHead = node->next;
                            unsigned int k = 0;  // src: GUESS (medium)
                            if (count) {
                                unsigned long long* cursor = buf;  // src: GUESS (medium)
                                // Look for this node in the snapshot taken above.
                                while ((unsigned long long)node != *cursor) {
                                    ++k;
                                    ++cursor;
                                    if (k >= count)
                                        goto LABEL_11;
                                }
                                node->next = freeHead;
                                freeHead = (char*)node;
                                ++freedCount;
                            } else {
                            LABEL_11:
                                // Node not in the snapshot: release its owned reference.
                                node->next = nullptr;
                                ((void (*)(void*, void*))(*(const SynchronizedMap_vtbl**)owner)->ReleaseItem)(owner, node->item);  // class: RECORDED (receiver seen in the original game)
                                Struct_140fc41e0_node* ref = (Struct_140fc41e0_node*)node->next;  // src: GUESS (medium)
                                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->next, -1) == 1)
                                    ((PolymorphicObject*)ref)->DeletingDtor(1);
                                operator_delete_sized(node, 0x18);
                            }
                        }
                        obj->freeHead = freeHead;
                        obj->freedCount = freedCount;
                        MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&buf);
                    } while (obj->freedCount);
                    index = prevIndex;
                }
                operator_delete_sized(obj, 0x48);
                tlsSlot = savedSlot;
            }
            prevIndex = ++index;
        } while (index < nodeTable->count);
    }
    Opaque_140fc41e0_p* p = (Opaque_140fc41e0_p*)nodeTable->entries;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
    return TlsFree(nodeTable->tlsIndex);
}
