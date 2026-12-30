// name: hkpWorld::activateRegion  // src: HAVOK_SDK (similar code, object vote 0.963, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::activateRegion(hkAabb const &))
// sub_140b56b50: queue Havok operation or process broadphase overlaps immediately
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkAabb.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b56b50_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b56b50_data {
    unsigned char _pad_0[0x8];
    char* broadPhaseHandle;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b56b50_coll: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b56b50_coll {
    unsigned char _pad_0[0x5];
    unsigned char ownerOffset[0x3];  // 05  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b56b50_coll) == 0x8, "Struct_140b56b50_coll layout");
}

namespace {
// Struct_140b56b50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b56b50_owner {
    unsigned char _pad_0[0x20];
    unsigned char bodyOffset[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ownerType[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b56b50_owner) == 0x30, "Struct_140b56b50_owner layout");
}

namespace {
// Struct_140b56b50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b56b50_a1 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
    unsigned char _pad_90[0x68];
    int unkF8;  // F8
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_140b56b50_a1) == 0x100, "Struct_140b56b50_a1 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char* DAT_1420bce08;

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkpWorld_queueOperation(char* a, __int64 aw2);  // 140b5c280
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0

namespace {
struct Command {
    char type;
    char pad[7];
    char* payload;
};

struct TempArray {
    char* data;
    int size;
    int capacityAndFlags;
};
}  // namespace

extern "C" void sub_140b56b50(hkpWorld* world /* src: GUESS (medium) */, hkAabb* aabb /* src: GUESS (medium) */) {
    if (world->criticalOperationsLockCount != 0) {
        Command cmd;
        cmd.type = 0x21;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        char* mem = (*reinterpret_cast<char* (**)(void*, int)>(*reinterpret_cast<char**>(alloc) + 0x8))(alloc, 0x20);
        cmd.payload = mem;
        hkString_memCpy(mem, (char*)aabb, reinterpret_cast<char*>(0x20));
        hkpWorld_queueOperation((char*)world, reinterpret_cast<__int64>(&cmd));
    } else {
        char* broadphase = (char*)world->broadPhase;
        TempArray arr;
        arr.data = nullptr;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000u;

        (*reinterpret_cast<void (**)(char*, char*, TempArray*)>(*reinterpret_cast<char**>(broadphase) + 0x90))(
            broadphase, (char*)aabb, &arr);

        int count = arr.size;
        int i = 0;
        if (count > 0) {
            intptr_t offset = 0;
            do {
                Struct_140b56b50_coll* coll = (Struct_140b56b50_coll*)((Struct_140b56b50_data*)((char*)arr.data + offset))->broadPhaseHandle;
                Struct_140b56b50_owner* owner = (Struct_140b56b50_owner*)((char*)coll + *(int8_t*)&coll->ownerOffset);
                if (*(uint8_t*)&owner->ownerType == 1) {
                    char* body = (char*)owner + *(int8_t*)&owner->bodyOffset;
                    if (body != nullptr) {
                        hkpEntity_Activate(body);
                        count = arr.size;
                    }
                }
                ++i;
                offset += 0x10;
            } while (i < count);
        }

        int cap = arr.capacityAndFlags;
        arr.size = 0;
        if (cap >= 0) {
            (*reinterpret_cast<void (**)(char**, char*, unsigned int)>(hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc, arr.data, static_cast<unsigned int>(cap & 0x3fffffff) << 4);
        }
    }
}
