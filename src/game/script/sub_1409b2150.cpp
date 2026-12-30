// name: BSTHashMap::erase  // src: GUESS (confidence: medium) (hash-map erase by key, unlink node, release refcounted value)
#include "polymorphic_object.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409b2150_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409b2150_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409b2150_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2150_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    char* item;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2150_node) == 0x18, "Struct_1409b2150_node layout");
}

namespace {
// Struct_1409b2150_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2150_prev {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* item;                        // 08  src: GUESS (medium)
    void* endNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b2150_prev) == 0x18, "Struct_1409b2150_prev layout");
}

namespace {
// Struct_1409b2150_successor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2150_successor {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long item;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2150_successor) == 0x18, "Struct_1409b2150_successor layout");
}
// sub_1409b2150: hash-map erase by key (unlink node, release refcounted value, free node, ++count)
struct BSStringPool__Entry;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" void BSFixedString_Release(void* str);  // 140ce25f0
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" __int64 sub_1409b2150(clib::BSTScatterTable* self /* src: GUESS (medium) map object as byte base */, BSAnimationGraphEvent* keyPtr /* src: GUESS (medium) key pointer */) {
    unsigned int hash;  // src: GUESS (high) hash of key, bucket index source
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)keyPtr->tag.data);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array
    unsigned char result = 0;  // src: GUESS (medium) found flag returned to caller
    if (!buckets)
        return 0;
    Struct_1409b2150_node* node = &((Struct_1409b2150_node*)buckets)[((unsigned long long)hash & (unsigned int)((int)self->capacity - 1))];  // src: GUESS (medium) current chain node
    if (node->next) {
        Struct_1409b2150_prev* prev = 0;  // src: GUESS (medium) node before current in chain
        char** link;  // src: GUESS (medium) slot pointing at current node
        for (;;) {
            link = (char**)&node->next;
            if (node->key == (unsigned long long)keyPtr->tag.data)
                break;
            prev = (Struct_1409b2150_prev*)node;
            node = (Struct_1409b2150_node*)*link;
            if ((char*)node == (char*)self->sentinel)
                return result;
        }
        Struct_1409b2150_successor* successor = (Struct_1409b2150_successor*)*link;  // src: GUESS (medium) next node in chain
        result = 1;
        char* endNode = (char*)self->sentinel;  // src: GUESS (low) sentinel end node
        if (*link == endNode) {
            if (prev)
                prev->endNode = endNode;
            char* value = node->item;  // src: GUESS (low) refcounted value
            *link = 0;
            if (value) {
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_1409b2150_unk08*)value)->refCount[0], -1) == 1)
                    ((PolymorphicObject*)value)->DeletingDtor(1);
            }
            BSFixedString_Release(node);
        } else {
            char* value = node->item;  // src: GUESS (low) refcounted value
            *link = 0;
            if (value) {
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_1409b2150_unk08*)value)->refCount[0], -1) == 1)
                    ((PolymorphicObject*)value)->DeletingDtor(1);
            }
            BSFixedString_Release(node);
            if (successor) {
                node->key = successor->key;
                *(unsigned long long*)&node->item = successor->item;
                node->next = successor->next;
            } else {
                node->key = 0;
                node->item = 0;
                node->next = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            successor->next = 0;
        }
        ++*(int*)&self->free;
    }
    return result;
}
