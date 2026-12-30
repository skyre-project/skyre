// bhkObstacleDeactivationListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkObstacleDeactivationListener.h
#include "types/NavMeshObstacleManager.h"
#include "types/bhkObstacleDeactivationListener.h"
#include "types/hkpWorldObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404d11e0_arrayHdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d11e0_arrayHdr {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d11e0_arrayHdr) == 0x18, "Struct_1404d11e0_arrayHdr layout");
}
struct IAllocatorFunctor;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char* DAT_1421a05a8;
extern "C" unsigned DAT_14369a278;
extern "C" long DAT_1431ecc90;
extern "C" long DAT_1431ecc94;
namespace {
struct BSTArrayFunctor {
    void* vt;
    char* self;
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x4F; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_1418dbc58[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404d11e0  name: bhkObstacleDeactivationListener::entityDeactivatedCallback  // src: LE_MAP (?entityDeactivatedCallback@bhkObstacleDeactivationListener@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x1 of bhkObstacleDeactivationListener)
// sub_1404d11e0: tagged, lock-guarded append of a2->[0x18] into global array (rbx+0xA0); releases recursive lock.
void bhkObstacleDeactivationListener::entityDeactivatedCallback(hkpWorldObject* worldObj /* src: GUESS (medium) */) {
    SKD_FN(1404d11e0);
    char* item = (char*)worldObj->userData;  // src: GUESS (medium) payload stored at +0x18
    if (item) {
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (high) TLS block base
        unsigned* slot = (unsigned*)(((char**)tls)[(size_t)g_tls_index] + 0x768);  // src: GUESS (medium) per-thread tag slot
        TagScope tag(slot);
        NavMeshObstacleManager* owner = (NavMeshObstacleManager*)NavMeshObstacleManager_pInstance;  // src: GUESS (medium) global object owning the array at +0xA0
        BSRecursiveLock_Lock(&g_TESForm_AppendToArray_lock, 0);
        Struct_1404d11e0_arrayHdr* arrayHdr = (Struct_1404d11e0_arrayHdr*)&owner->obstaclesToRemoveFromUpdates;  // src: GUESS (high) BST array header
        BSTArrayFunctor allocFunctor;  // src: GUESS (medium) allocator passed to growth routine
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)arrayHdr;
        unsigned index = BSTArrayBase_AddUninitialized(&arrayHdr->count, &allocFunctor, arrayHdr->capacity, 8);  // src: GUESS (medium) new element index
        if (index != 0xFFFFFFFFu)
            ((void**)(arrayHdr->entries))[index] = item;
        _mm_lfence();
        if (g_TESForm_AppendToArray_lock == (long)GetCurrentThreadId()) {
            if (g_TESForm_AppendToArray_int == 1) {
                g_TESForm_AppendToArray_lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_TESForm_AppendToArray_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_TESForm_AppendToArray_int);
            }
        }
    }
}

// sub_1404d3940  name: bhkObstacleDeactivationListener::`scalar deleting destructor'  // src: LE_MAP (??_GbhkObstacleDeactivationListener@@UAEPAXI@Z, matched by vtable slot 0x0 of bhkObstacleDeactivationListener)
// sub_1404d3940: hkpEntityActivationListener scalar deleting dtor (vptr set, optional sized free of 8 bytes).
bhkObstacleDeactivationListener* bhkObstacleDeactivationListener::DeletingDtor(unsigned int flags) {
    SKD_FN(1404d3940);
    *((void**)this) = hkpEntityActivationListener_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
