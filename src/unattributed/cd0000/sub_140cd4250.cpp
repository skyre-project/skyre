// name: BSTHashMap::EraseIterator  // src: GUESS (confidence: medium) (unlinks bucket node, releases refcounted owner, bumps erase count, then advances to next occupied sl)
// Erase-and-advance helper for a bucketed hash-map iterator (refcounted nodes, 0x18-byte stride).
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140cd4250_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd4250_node {
    unsigned char _pad_0[0x8];
    void* ref;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4250_node) == 0x18, "Struct_140cd4250_node layout");
}

namespace {
// Struct_140cd4250_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4250_bucketHead {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4250_bucketHead) == 0x18, "Struct_140cd4250_bucketHead layout");
}

namespace {
// Struct_140cd4250_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4250_cur {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4250_cur) == 0x18, "Struct_140cd4250_cur layout");
}

namespace {
// Struct_140cd4250_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4250_next {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4250_next) == 0x18, "Struct_140cd4250_next layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" unsigned int** sub_140cd4250(clib::BSTScatterTableBody* self, unsigned int** out, unsigned int** in) {
    Struct_140cd4250_node* node = (Struct_140cd4250_node*)*in;  // src: GUESS (high) (current node, *in)
    Struct_140cd4250_next* next;  // src: GUESS (high) (node successor)
    char stop;  // src: GUESS (medium) (scan-loop exit flag)
    if (!node)
        goto L27;
    next = (Struct_140cd4250_next*)*(unsigned int**)&node->next;
    if (next) {
        if ((unsigned int*)next == (unsigned int*)self->sentinel) {
            unsigned hash;  // src: GUESS (medium) (bucket hash of node key)
            BSCRC32_CRC_4Bytes(&hash, *(unsigned int*)node);  // CRC32Calculator::Hash32 of the node key
            Struct_140cd4250_bucketHead* bucketHead = &((Struct_140cd4250_bucketHead*)self->entries)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium) (first node in bucket)
            if ((unsigned int*)bucketHead != (unsigned int*)node) {
                Struct_140cd4250_cur* cur;  // src: GUESS (medium) (walks bucket chain)
                for (cur = (Struct_140cd4250_cur*)bucketHead->sentinel; (unsigned int*)cur != (unsigned int*)node; cur = (Struct_140cd4250_cur*)cur->next)
                    bucketHead = (Struct_140cd4250_bucketHead*)cur;
                bucketHead->sentinel = (char*)self->sentinel;
            }
            next = (Struct_140cd4250_next*)node;
        } else {
            *(unsigned int*)node = next->key;
            volatile signed __int32* oldRef = *(volatile signed __int32**)&node->ref;  // src: GUESS (medium) (refcounted owner before copy)
            volatile signed __int32* newRef = (volatile int*)next->ref;  // src: GUESS (medium) (refcounted owner of next)
            if (oldRef != newRef) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)(newRef + 2));
                *(volatile signed __int32**)&node->ref = newRef;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)(oldRef + 2), 0xFFFFFFFF) == 1)
                    ((void(__fastcall*)(volatile signed __int32*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);  // class: GUESS (confidence: high) (read, not recorded)
            }
            node->next = next->next;
            if ((unsigned int*)next >= (unsigned int*)node)
                goto L17;
        }
        ++node;
    L17:
        next->next = 0;
        {
            volatile signed __int32* ref = (volatile int*)next->ref;  // src: GUESS (medium) (release the erased node's owner)
            if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 2), 0xFFFFFFFF) == 1)
                ((void(__fastcall*)(volatile signed __int32*))(*(const NiRefObject_vtbl**)ref)->DeleteThis)(ref);  // class: GUESS (confidence: high) (read, not recorded)
        }
        ++*(int*)&self->free;
    }
    stop = 0;
    do {
        if ((unsigned int*)node >= (unsigned int*)in[1])
            break;
        if (node->next)
            stop = 1;
        else
            ++node;
    } while (!stop);
L27:
    *out = (unsigned int*)node;
    out[1] = in[1];
    return out;
}
