// name: CreateMessageQueue  // src: GUESS (confidence: low) (allocates 0x10E0-byte object, initializes embedded list heads and vtables, then runs two registratio)
// sub_1411f2e50: allocates and initialises a 0x10E0-byte message-queue object into *a1, runs two checks, returns success.
#include "types/Struct_1411f2e50.h"
#include "types/MemoryManager.h"
#include "types/BSWin32TaskletManager.h"

namespace {
// Struct_1411f2e50_headEmbed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f2e50_headEmbed {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f2e50_headEmbed) == 0x18, "Struct_1411f2e50_headEmbed layout");
}

namespace {
// Struct_1411f2e50_tailEmbed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f2e50_tailEmbed {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f2e50_tailEmbed) == 0x18, "Struct_1411f2e50_tailEmbed layout");
}

namespace {
// Struct_1411f2e50_queue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f2e50_queue {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char unk10[0x18];          // 10
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    void* vtableVtbl;                        // 50  src: GUESS (medium)
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x804];
    unsigned long long unk860;          // 860
    unsigned int unk868;                // 868
    unsigned char _pad_86C[0x4];
    void* unk870;                       // 870
    unsigned int unk878;                // 878
    unsigned char _pad_87C[0x804];
    unsigned long long unk1080;         // 1080
    unsigned int unk1088;               // 1088
    unsigned char _pad_108C[0x4];
    unsigned int lock;  // 1090  src: GUESS (medium)
    unsigned char _pad_1094[0x10];
    unsigned char unk10A4[0x8];         // 10A4
    unsigned int unk10AC;               // 10AC
    void* unk10B0;                      // 10B0
    unsigned char _pad_10B8[0x8];
    unsigned long long unk10C0;         // 10C0
    unsigned char unk10C8[0x1];         // 10C8 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1411f2e50_queue) == 0x10D0, "Struct_1411f2e50_queue layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141ac11a0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTaskletManager;
struct MemoryManager;
extern "C" char DAT_1420d4090[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" char BSTaskletManager_CreateTaskGroup(BSTaskletManager* self, void* out);  // 140ec39f0
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a30

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope {
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    explicit TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" char sub_1411f2e50(Struct_1411f2e50* outQueue /* src: GUESS (medium) */) {
    TagScope tag(0x4E);  // src: GUESS (low) (RAII guard for the TLS alloc tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1411f2e50_queue* queue = (Struct_1411f2e50_queue*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10E0, 0, false);  // src: GUESS (medium)
    if (queue) {
        queue->unk00 = 0;
        queue->unk08 = 0;
        Struct_1411f2e50_headEmbed* headEmbed = (Struct_1411f2e50_headEmbed*)&queue->unk10;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(headEmbed);
        BSTArrayBase_ctor(&headEmbed->count);
        queue->unk28 = 0;
        queue->unk30 = 0;
        queue->unk38 = 0;
        queue->unk3C = 0;
        queue->unk40 = 0;
        queue->unk48 = 0;
        queue->unk58 = 0;
        char* vtable = BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_vftable;  // src: GUESS (medium)
        queue->vtableVtbl = vtable;
        queue->unk860 = 0;
        queue->unk868 = 0;
        queue->unk878 = 0;
        queue->unk870 = vtable;
        queue->unk1080 = 0;
        queue->unk1088 = 0;
        BSReadWriteLock_ctor(&queue->lock);
        (*(unsigned long long*)&queue->unk10A4) = 0;
        queue->unk10AC = 0;
        queue->unk10B0 = g_CreateMessageQueue_data;
        queue->unk10C0 = 0;
        Struct_1411f2e50_tailEmbed* tailEmbed = (Struct_1411f2e50_tailEmbed*)&queue->unk10C8;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(tailEmbed);
        BSTArrayBase_ctor(&tailEmbed->count);
    }
    *(void**)&outQueue->impl = queue;
    char result = 0;  // src: GUESS (medium)
    if (BSTaskletManager_CreateTaskGroup(BSTaskletManager_QInstance(), queue)) {
        if (BSTaskletManager_OpenTaskGroup(BSTaskletManager_QInstance(), queue)) {
            queue->unk28 = 0;
            queue->unk38 = 0;
            queue->unk3C = 0;
            queue->unk48 = 0;
            result = 1;
        }
    }
    return result;
}
