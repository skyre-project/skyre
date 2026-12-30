// name: ReleaseDetachedNodes  // src: GUESS (confidence: low) (drains list[7], skips nodes found in a snapshot, releases the rest with refcount and TLS tag scope)
// sub_140fc4420: drains the a1[7] node list, releasing nodes that match the snapshot array; TLS tag scope per pass.
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fc4420_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc4420_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fc4420_unk00) == 0x50, "Struct_140fc4420_unk00 layout");
}

namespace {
// Struct_140fc4420_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc4420_node {
    void* releasedObject;                        // 00  src: GUESS (low)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc4420_node) == 0x10, "Struct_140fc4420_node layout");
}

namespace {
// Struct_140fc4420_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc4420_owner {
    Struct_140fc4420_unk00* vtbl;      // 00  src: GUESS (medium)
    void* pointerArray;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* countPtr;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc4420_owner) == 0x30, "Struct_140fc4420_owner layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct TlsRestore {
    unsigned* p;
    unsigned v;
    ~TlsRestore() { *p = v; }
};
}

extern "C" void sub_140fc4420(unsigned long long* list /* src: GUESS (medium) node list; list[7] is the head */) {
    unsigned* tlsSlot;  // src: GUESS (medium) TLS tag word, saved and restored per pass
    unsigned savedTls;  // src: GUESS (medium) value of tlsSlot before the pass
    unsigned count;  // src: GUESS (medium) element count of the snapshot
    unsigned long long* snapshot;  // src: GUESS (medium) copied snapshot array
    unsigned long long* keepHead;  // src: GUESS (medium) head of nodes kept for the next pass
    unsigned keptCount;  // src: GUESS (medium) number of nodes kept
    Struct_140fc4420_node* node;  // src: GUESS (high) current node popped from list[7]
    unsigned idx;  // src: GUESS (medium) index into the snapshot
    unsigned long long* cursor;  // src: GUESS (medium) scan pointer into the snapshot
    unsigned long long* buf;  // src: GUESS (medium) allocation output
    if (*((int*)list + 0x10)) {
        char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (low) TEB thread-local storage pointer
        tlsSlot = (unsigned*)(*(char**)(tlsBlock + (unsigned long long)g_tls_index * 8) + 0x768);
        savedTls = *tlsSlot;
        do {
            TlsRestore restore = {tlsSlot, savedTls};  // src: GUESS (low) restores the TLS word on scope exit
            *tlsSlot = 4;
            Struct_140fc4420_owner* owner = (Struct_140fc4420_owner*)list[0];  // src: GUESS (low)
            unsigned* countPtr = (unsigned int*)owner->countPtr;  // src: GUESS (low)
            count = 3 * *countPtr;
            u64 bytes = (unsigned long long)count * 8;
            MemoryManager_AutoScrapBuffer_ctor(&buf, bytes, 8);
            snapshot = buf;
            memcpy(buf, owner->pointerArray, bytes);  // copy so the scan is stable while nodes are released
            keepHead = nullptr;
            keptCount = 0;
            for (node = (Struct_140fc4420_node*)list[7]; node; node = (Struct_140fc4420_node*)list[7]) {
                list[7] = node->next;
                idx = 0;
                if (count) {
                    cursor = snapshot;
                    while ((unsigned long long)node != *cursor) {
                        ++idx;
                        ++cursor;
                        if (idx >= count)
                            goto LABEL_8;
                    }
                    node->next = (unsigned long long)keepHead;  // node is in the snapshot: keep it for the next pass
                    keepHead = (unsigned long long*)node;
                    ++keptCount;
                } else {
                LABEL_8:
                    node->next = 0;
                    (*(void (**)(void*, void*))(owner->vtbl)->unk48)(owner, node->releasedObject);
                    Struct_140fc4420_node* next = (Struct_140fc4420_node*)node->next;
                    if (next) {
                        if (_InterlockedExchangeAdd((volatile long*)&next->next, -1) == 1)
                            ((PolymorphicObject*)next)->DeletingDtor(1);
                    }
                    operator_delete_sized(node, 0x18);
                }
            }
            list[7] = (unsigned long long)keepHead;
            *((int*)list + 0x10) = keptCount;
            MemoryManager_AutoScrapBuffer_dtor(&buf);
        } while (*((int*)list + 0x10));
    }
}
