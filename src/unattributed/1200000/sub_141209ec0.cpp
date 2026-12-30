// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<unsigned int,BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<unsigned int,BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@V?$BSTScatterTableScrapAllocator@U?$BSTScatterTableEntry@IV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 11.6, 10.3 above the next one)
// sub_141209ec0: free a map's node array (this+0x20, count u32 +4, 0x18-byte nodes {key, ref-counted value, next}):
// each used node (next != 0) has its value released (vtbl slot 0 scalar-deleting dtor with flag 1 on the last ref),
// then the array is returned to the heap at this+0x18 (sub_140cdfc60) and the header (+4..+0xc) reset.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
struct ScrapHeap;

namespace {
// Struct_141209ec0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141209ec0_value {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141209ec0_value) == 0xC, "Struct_141209ec0_value layout");
}

namespace {
// Struct_141209ec0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141209ec0_node {
    unsigned char _pad_0[0x8];
    char* entryValue;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141209ec0_node) == 0x18, "Struct_141209ec0_node layout");
}

namespace {
// Struct_141209ec0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141209ec0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141209ec0_self) == 0x8, "Struct_141209ec0_self layout");
}

typedef unsigned long long u64;

extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void EmptyFunction_0a5b0(char* a, char* b);  // 14120a5b0

extern "C" void sub_141209ec0(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    Struct_141209ec0_node* node = (Struct_141209ec0_node*)self->entries;  // src: GUESS (medium) (node array start)
    if (node) {
        int remaining = self->capacity;  // src: GUESS (high) (loop counter over node count)
        if (remaining) {
            do {
                --remaining;
                if (node->next) {
                    EmptyFunction_0a5b0((char*)node, (char*)&node->entryValue);
                    node->next = 0;
                    Struct_141209ec0_value* value = (Struct_141209ec0_value*)node->entryValue;  // src: GUESS (medium) (ref-counted value of this node)
                    if (value) {
                        // Last reference releases the object via its scalar-deleting destructor.
                        if (_InterlockedExchangeAdd((volatile long*)&value->refCount, -1) == 1)
                            ((PolymorphicObject*)value)->DeletingDtor(1);
                    }
                }
                ++node;
            } while (remaining);
            node = (Struct_141209ec0_node*)self->entries;
        }
        ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, node);
        *(u64*)((Struct_141209ec0_self*)self)->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(u64*)((Struct_141209ec0_self*)self)->capacity = 0;
        self->good = 0;
    }
}
