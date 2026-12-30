// name: ScaleformTaskManager::CreateTask  // src: GUESS (confidence: low) (slot 3 of the unnamed class whose vtable is vtbl_141ab7768 in middleware/scaleform; allocates a request object under the owner's lock and links the owner into it)
// sub_141189b30: under the owner's critical section, allocates a 0xE0-byte request object from the global allocator, initialises it
// and stores the owner pointer in it; returns the new object, or null when the allocation fails.

#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_141189b30_owner: the object this method belongs to, as far as this function uses it (unk<offset>); src: SHAPE (class not known)
struct Struct_141189b30_owner {
    unsigned char _pad_0[0x620];
    unsigned char textureList[0x20];         // 620  // src: SHAPE (a subobject whose address is passed on); name src: GUESS (low)
    unsigned char lock[0x28];         // 640  // src: SHAPE (a CRITICAL_SECTION, entered around the allocation); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141189b30_owner) == 0x668, "Struct_141189b30_owner layout");
static_assert(offsetof(Struct_141189b30_owner, lock) == 0x640, "Struct_141189b30_owner.unk640");

// Struct_141189b30_created: the 0xE0-byte request object this function allocates and initialises; src: SHAPE (class not known)
struct Struct_141189b30_created {
    void* vtbl;  // 00  // src: SHAPE (vtbl_141ab76a0)
    unsigned char _pad_08[0x30];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned int _pad_64;
    Struct_141189b30_owner* renderer;      // 68  // src: GUESS (high) (the owner that was passed in); name src: GUESS (medium)
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned int unkA8;                 // A8
    unsigned int _pad_AC;
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
};
static_assert(sizeof(Struct_141189b30_created) == 0xE0, "Struct_141189b30_created layout");
static_assert(offsetof(Struct_141189b30_created, renderer) == 0x68, "Struct_141189b30_created.unk68");
static_assert(offsetof(Struct_141189b30_created, unkA8) == 0xA8, "Struct_141189b30_created.unkA8");

typedef void* (*AllocFn)(void* allocator, unsigned int size, unsigned int flags);

__forceinline void** VTable(void* object) { return *(void***)object; }
}

extern "C" void GRendererD3D1xImpl_ReleaseQueuedResources(void* self);  // 14118eaf0
extern "C" void GRendererNode_LinkIntoList(void* self, void* p);  // 1411a3d60

// Import slots for the critical section functions; src: GUESS (high) (IAT slots, the names come from the Hex-Rays call shape)
extern "C" void (*DAT_1417c8258)(void* criticalSection);  // EnterCriticalSection
extern "C" void (*DAT_1417c8250)(void* criticalSection);  // LeaveCriticalSection

// The global allocator object, its vtable slot 10 allocates; src: GUESS (medium) (name from the address)
extern "C" void* DAT_143275ae0;

// The vtable the new request object is given; src: GUESS (high) (address name)
extern "C" char vtbl_141ab76a0;

extern "C" Struct_141189b30_created* sub_141189b30(Struct_141189b30_owner* owner /* src: GUESS (high) */) {
    GRendererD3D1xImpl_ReleaseQueuedResources(owner);
    DAT_1417c8258(owner->lock);

    void* allocator = GMemory_pGlobalHeap;
    Struct_141189b30_created* request =
        (Struct_141189b30_created*)((AllocFn)VTable(allocator)[0x50 / 8])(allocator, 0xE0u, 0u);
    if (request) {
        GRendererNode_LinkIntoList(request, owner->textureList);
        request->renderer = owner;
        request->unk70 = 0;
        request->unk78 = 0;
        request->unk38 = 0;
        request->unk40 = 0;
        request->unk48 = 0;
        request->unk50 = 0;
        request->unk58 = 0;
        request->unk60 = 0;
        request->vtbl = &vtbl_141ab76a0;
        request->unkC0 = 0;
        request->unkB8 = 0;
        request->unkB0 = 0;
        request->unkD8 = 0;
        request->unkD0 = 0;
        request->unkC8 = 0;
        request->unk80 = 0;
        request->unk88 = 0;
        request->unk90 = 0;
        request->unk98 = 0;
        request->unkA0 = 0;
        request->unkA8 = 0;
    }

    DAT_1417c8250(owner->lock);
    return request;
}
