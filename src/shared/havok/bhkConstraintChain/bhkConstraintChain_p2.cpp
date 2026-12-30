// bhkConstraintChain: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConstraintChain.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkConstraintChain.cpp.
#include "types/bhkConstraintChain.h"
#include "types/bhkConstraint.h"
#include "types/bhkSerializable.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct NiCloningProcess;
namespace {
// Struct_1410ed080_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ed080_obj {
    unsigned char _pad_0[0x28];
    unsigned char entities[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410ed080_obj) == 0x30, "Struct_1410ed080_obj layout");
}
namespace {
// Struct_1410ed080_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ed080_found {
    unsigned char _pad_0[0x10];
    void* referencedObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ed080_found) == 0x18, "Struct_1410ed080_found layout");
}
// Opaque_1410ed080_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ed080_dummy;
// Opaque_1410ed080_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ed080_key;
namespace {
// Struct_1410ed080_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ed080_elem {
    unsigned char _pad_0[0x18];
    void* wrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ed080_elem) == 0x20, "Struct_1410ed080_elem layout");
}
namespace {
// Struct_1410ed080_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ed080_node {
    void* key;                        // 00  src: GUESS (medium)
    void* clone;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ed080_node) == 0x18, "Struct_1410ed080_node layout");
}
namespace {
struct ArrData {
    void** data;
    int size;
    int capAndFlags;
};
}
using ::ArrData;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* self, bhkConstraint* a2, NiCloningProcess* a3);  // 141091ca0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct LocalArray : ArrData {
    __forceinline LocalArray() {
        data = nullptr;
        size = 0;
        capAndFlags = 0x80000000;
    }
    __forceinline ~LocalArray() {
        size = 0;
        if (capAndFlags >= 0) {
            (*(void(__fastcall**)(void*, void**, unsigned int))((char*)hkContainerHeapAllocator_s_alloc[0] + 0x20))(
                hkContainerHeapAllocator_s_alloc,
                data,
                (capAndFlags & 0x3FFFFFFF) * 8);
        }
    }
};
}

// sub_1410ed080  name: bhkConstraintChain::CloneWithPointerMap  // src: GUESS (confidence: low) (remaps hkArray entries via cloneMap hash lookup, clones misses through vtable, then tail-calls base )
// sub_1410ed080: Remap or clone object references in hkArray via pointer map
void bhkConstraintChain::CloneWithPointerMap(bhkConstraint* cloning /* src: GUESS (medium) */, clib::BSTScatterTable* cloneMap /* src: GUESS (medium) */) {
    SKD_FN(1410ed080);
    bhkSerializable* self = (bhkSerializable*)this;
    TagScope scope(0x32);  // src: GUESS (low) restores the alloc tag on exit
    Opaque_1410ed080_dummy* dummy;  // src: GUESS (low) out-param for the Unk_2F call
    char* res = (char*)self->CreateCinfo((bool*)&dummy);
    Struct_1410ed080_obj* obj = (Struct_1410ed080_obj*)(res ? (res - 8) : nullptr);  // src: GUESS (low) object header before res
    ArrData* objArr = (ArrData*)&obj->entities;  // src: GUESS (low) hkArray of references

    LocalArray keys;  // src: GUESS (medium) collected referenced-object keys
    int count = objArr->size;  // src: GUESS (medium) element count of objArr
    if (count > 0) {
        int req = count < 0 ? 0 : count;  // src: GUESS (low) clamped allocation size
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &keys, req, 8);
    }
    keys.size = count;

    for (int i = 0; i < objArr->size; ++i)  // src: GUESS (high) loop index
    {
        Struct_1410ed080_elem* elem = (Struct_1410ed080_elem*)objArr->data[i];  // src: GUESS (medium) array element
        keys.data[i] = elem ? elem->wrapper : nullptr;
    }

    objArr->size = 0;
    int newCount = keys.size;  // src: GUESS (medium) number of collected keys
    int cap = objArr->capAndFlags & 0x3FFFFFFF;  // src: GUESS (medium) current capacity
    if (cap < newCount) {
        int doubleCap = 2 * cap;  // src: GUESS (low) growth candidate
        int req = newCount;  // src: GUESS (low) requested capacity
        if (newCount < doubleCap)
            req = doubleCap;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, objArr, req, 8);
    }
    objArr->size = newCount;

    // Look up each key in cloneMap's hash table; on a miss, ask the key object to clone itself.
    for (int i = 0; i < keys.size; ++i)  // src: GUESS (high) loop index
    {
        Opaque_1410ed080_key* key = (Opaque_1410ed080_key*)keys.data[i];  // src: GUESS (medium) referenced object to remap
        unsigned hash;  // src: GUESS (low) hash of key
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
        char* table = (char*)cloneMap->entries;  // src: GUESS (low) hash bucket array
        Struct_1410ed080_found* found = nullptr;  // src: GUESS (medium) mapped replacement object
        if (table) {
            unsigned mask = cloneMap->capacity - 1;  // src: GUESS (low) bucket mask
            Struct_1410ed080_node* node = (Struct_1410ed080_node*)(table + 0x18ULL * (hash & mask));  // src: GUESS (low) bucket node
            if (node->next != nullptr) {
                for (;;) {
                    if (node->key == key) {
                        found = (Struct_1410ed080_found*)node->clone;
                        break;
                    }
                    node = (Struct_1410ed080_node*)node->next;
                    if ((char*)node == (char*)cloneMap->sentinel)
                        break;
                }
            }
        }
        if (!found) {
            void* k = keys.data[i];  // src: GUESS (low) object to clone
            found = (Struct_1410ed080_found*)(*(char*(__fastcall**)(void*, char*))(*(char**)k + 0xB8))(k, (char*)cloneMap);
        }
        objArr->data[i] = found->referencedObject;
    }

    bhkConstraint_CopyMembers(self, cloning, (NiCloningProcess*)cloneMap);
}
