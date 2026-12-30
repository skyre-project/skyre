// name: hkpCharacterRigidBodyListener::processCollisionEntries  // src: GUESS (confidence: low) (goes through the contact atoms of the character's body and calls the listener for active ones; CharacterCallback calls it)
// sub_1410dfb20: iterates constraint atoms from hkpConstraintData and invokes visitor callback on active entries
#include "types/ahkpWorld.h"
#include "types/hkpCharacterRigidBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkpRigidBody.h"

namespace {
// Struct_1410dfb20_elem: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dfb20_elem {
    unsigned char _pad_0[0x8];
    char* rigidBody;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_1410dfb20_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dfb20_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dfb20_DAT_1420bce08) == 0x28, "Struct_1410dfb20_DAT_1420bce08 layout");
}

namespace {
// Struct_1410dfb20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dfb20_obj {
    unsigned char _pad_0[0x10];
    int shapeKind;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x34];
    int childCount;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dfb20_obj) == 0x4C, "Struct_1410dfb20_obj layout");
}

struct Lifo {
    void* vftable;
    void* unk08;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifoEnd;
};

struct Arr16 {
    char* data;
    int size;
    int capacityAndFlags;
};

extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870

namespace {

struct SmallArr2 {
    void* data;
    int size;
    int capacityAndFlags;
    void* storage;
    int numAllocated;
};

}  // namespace

extern "C" void sub_1410dfb20(void* listener /* src: GUESS (medium) */, ahkpWorld* world /* src: GUESS (medium) */, hkpCharacterRigidBody* charBody /* src: GUESS (medium) */) {
    Arr16 arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000;

    hkpLinkedCollidable_getCollisionEntriesSorted((char*)&charBody->character->collidable.shape, &arr);

    intptr_t count = arr.size;
    if (count > 0) {
        intptr_t offset = 0;
        do {
            char* elem = arr.data + offset;
            Struct_1410dfb20_obj* obj = (Struct_1410dfb20_obj*)((Struct_1410dfb20_elem*)(*(char**)elem))->rigidBody;
            if (obj->shapeKind == 0) {
                int n = obj->childCount;
                SmallArr2 subArr;
                subArr.data = nullptr;
                subArr.size = 0;
                subArr.capacityAndFlags = 0x80000000;
                subArr.numAllocated = n;

                void* p;
                if (n) {
                    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int aligned = (2 * n + 0x7F) & ~0x7F;
                    char* cur = lifo->cur;
                    char* next = cur + aligned;
                    if (aligned > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
                        p = hkLifoAllocator_allocateFromNewSlab(lifo, aligned);
                        subArr.data = p;
                    } else {
                        lifo->cur = next;
                        p = cur;
                        subArr.data = cur;
                    }
                } else {
                    p = nullptr;
                    subArr.data = nullptr;
                }
                subArr.storage = p;
                subArr.capacityAndFlags = n | 0x80000000;

                (*(void(__fastcall**)(char*, SmallArr2*))(*(char**)obj + 0x60))((char*)obj, &subArr);

                int sz = subArr.size;
                if (sz) {
                    (*(void(__fastcall**)(void*, void*, char*, char*, char*, SmallArr2*))(*(char**)listener + 0x20))(
                        listener, world, (char*)charBody, elem, (char*)obj, &subArr);
                    sz = subArr.size;
                }

                char* origStorage = (char*)subArr.storage;
                if (origStorage == (char*)subArr.data) {
                    sz = 0;
                }
                subArr.size = sz;

                int allocBytes = (2 * subArr.numAllocated + 0x7F) & ~0x7F;
                Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                int releaseBytes = (allocBytes + 0xF) & ~0xF;
                if (allocBytes > lifo->slabSize ||
                    origStorage + releaseBytes != lifo->cur ||
                    lifo->firstNonLifoEnd == origStorage) {
                    hkLifoAllocator_slowBlockFree(lifo, origStorage, releaseBytes);
                } else {
                    lifo->cur = origStorage;
                }

                subArr.size = 0;
                if (subArr.capacityAndFlags >= 0) {
                    (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_1410dfb20_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                        &hkContainerHeapAllocator_s_alloc,
                        subArr.data,
                        2u * (subArr.capacityAndFlags & 0x3FFFFFFFu));
                }
            }
            offset += 0x10;
            --count;
        } while (count);
    }

    arr.size = 0;
    if (arr.capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_1410dfb20_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc,
            arr.data,
            (arr.capacityAndFlags & 0x3FFFFFFFu) << 4);
    }
}
