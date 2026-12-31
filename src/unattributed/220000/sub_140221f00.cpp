// name: ProcessLockedNodeList  // src: GUESS (confidence: low) (spin-lock at head+0x10, walks linked nodes, fills owner arrays via ReserveSlot, sets TLS tag 0x6d)
// Spin-lock guarded walk over linked BSTArray-style nodes; sets TLS tag 0x6d for the duration.
#include "mem_context.h"
#include "mem_context.h"
#include "module_tls.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140221f00_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140221f00_head {
    unsigned char _pad_0[0x10];
    int lock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140221f00_head) == 0x14, "Struct_140221f00_head layout");
}

namespace {
// Struct_140221f00_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140221f00_req {
    unsigned char _pad_0[0x8];
    unsigned char cloneMap[0x4];  // +08  src: GUESS (medium)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned char unk38[0x4];  // +38
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned int unk44;                 // 44
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    long long unk58;                    // 58
    unsigned int unk60;                 // 60
    unsigned char unk64;                // 64
    unsigned char _pad_65[0x3];
    unsigned int scaleX;                 // 68  src: GUESS (low)
    unsigned int scaleY;                 // 6C  src: GUESS (low)
    unsigned int scaleZ;                 // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140221f00_req) == 0x78, "Struct_140221f00_req layout");
}

namespace {
// Struct_140221f00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140221f00_node {
    void* owner;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140221f00_node) == 0x10, "Struct_140221f00_node layout");
}

namespace {
// Struct_140221f00_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140221f00_owner {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* source;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int targetCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140221f00_owner) == 0x48, "Struct_140221f00_owner layout");
}

struct IAllocatorFunctor;

extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" NiAVObject* NiObject_Clone_dc920(void* self, void* x);  // 140edc920

extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct TagScope {
    char* tls;  // src: GUESS (medium) thread-local block
    unsigned saved;  // src: GUESS (medium) previous tag value
    TagScope() {
        tls = (char*)((void**)__readgsqword(0x58))[g_tls_index];
        saved = tls_memContext;
        tls_memContext = MC_GAME_PROJECTILE;
    }
    ~TagScope() {
        tls_memContext = saved;
    }
};
}

extern "C" unsigned sub_140221f00(Struct_140221f00_head* head /* src: GUESS (medium) list head holding lock at +0x10 */) {
    TagScope tagScope;  // src: GUESS (medium) RAII tag guard
    volatile long* lock = (volatile long*)&head->lock;  // src: GUESS (medium) spin lock word
    while (_InterlockedCompareExchange(lock, 1, 0))
        Sleep(0);
    _mm_mfence();
    Struct_140221f00_node* node = (Struct_140221f00_node*)head;  // src: GUESS (medium) current list node
    char** nextSlot = 0;  // src: GUESS (medium) slot holding next pointer
    if (node) {
        do {
            nextSlot = (char**)&node->next;
            char** nextSlotKeep = nextSlot;  // src: GUESS (low) preserved slot pointer
            if (!node->next && !node->owner)
                break;
            Struct_140221f00_owner* owner = (Struct_140221f00_owner*)node->owner;  // src: GUESS (medium) owning container
            unsigned index = owner->unk28 + owner->count;  // src: GUESS (low) running index
            if (index < owner->targetCount) {
                do {
                    char req[0x80];  // src: GUESS (low) request/param block
                    *(long long*)((Struct_140221f00_req*)req)->unk0C = 0;
                    ((Struct_140221f00_req*)req)->unk14 = 0;
                    ((Struct_140221f00_req*)req)->unk18 = g_TESBoundObject_Clone3D_77e20_data_2;
                    ((Struct_140221f00_req*)req)->unk28 = 0;
                    *(long long*)((Struct_140221f00_req*)req)->unk3C = 0;
                    ((Struct_140221f00_req*)req)->unk44 = 0;
                    ((Struct_140221f00_req*)req)->unk48 = g_TESBoundObject_Clone3D_77e20_data;
                    ((Struct_140221f00_req*)req)->unk58 = 0;
                    ((Struct_140221f00_req*)req)->unk60 = g_TES_ctor_int_3;
                    ((Struct_140221f00_req*)req)->unk64 = g_TESBoundObject_Clone3D_77e20_flag;
                    ((Struct_140221f00_req*)req)->scaleZ = 0x3f800000;
                    ((Struct_140221f00_req*)req)->scaleY = 0x3f800000;
                    ((Struct_140221f00_req*)req)->scaleX = 0x3f800000;
                    NiAVObject* obj = NiObject_Clone_dc920(owner->source, req);  // src: GUESS (low) object returned by lookup
                    void* allocArgs[2];  // src: GUESS (low) allocator functor args
                    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    allocArgs[1] = owner;
                    // BSTArrayBase::ReserveSlot
                    unsigned slot = BSTArrayBase_AddUninitialized(&owner->count, (IAllocatorFunctor*)allocArgs,  // src: GUESS (low)
                                                                  owner->capacity, 8);  // src: GUESS (low) allocated slot index
                    allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (slot != 0xFFFFFFFFu) {
                        ((void**)owner->entries)[(size_t)slot] = obj;
                        if (obj)
                            _InterlockedIncrement((volatile long*)(&obj->_refCount));
                    }
                    ++index;
                    // BSTArrayBase::ClearAndDeallocate
                    BSTArrayBase_ClearAndDeallocate((char*)&((Struct_140221f00_req*)req)->unk38[0]);
                    // ElementArray::ClearStorage
                    NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)&((Struct_140221f00_req*)req)->cloneMap[0]);
                } while (index < owner->targetCount);
                nextSlot = nextSlotKeep;
            }
            node = (Struct_140221f00_node*)*nextSlot;
        } while (*nextSlot);
    }
    if (lock) {
        *lock = 0;
        _mm_mfence();
    }
    return tagScope.saved;
}
