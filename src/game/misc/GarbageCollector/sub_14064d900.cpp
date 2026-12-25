// name: GarbageCollector::GarbageCollector  // src: LE_MAP (??0GarbageCollector@@QAE@XZ, rv5 re-pair (was GarbageCollector::~GarbageCollector))
// Ctor: sets self-link global and vtable, TLS tag guard, MM table init, fills 8 handler pointers.
#include "types/MemoryManager.h"
#include "types/GarbageCollector.h"
#include <intrin.h>

extern "C" char DAT_14190efa0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" void (*DAT_143230360)();
extern "C" void (*DAT_143230368)();
extern "C" void (*DAT_143230370)();
extern "C" void (*DAT_143230378)();
extern "C" void (*DAT_143230380)();
extern "C" void (*DAT_143230388)();
extern "C" void (*DAT_143230390)();
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void (*DAT_143230398)();

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void GarbageCollector_PopLastRef();  // 14064f3d0
extern "C" void GarbageCollector_PopBack();  // 14064f500
extern "C" void GarbageCollector_ReleaseLastQueuedEntry();  // 14064f600
extern "C" void GarbageCollector_DeleteLastPendingObject();  // 14064f6f0
extern "C" void GarbageCollector_CollectInvalidRefHandles();  // 14064f7d0
extern "C" void CleanupNavMeshes();  // 14064fa90
extern "C" void GarbageCollector_ReleaseNextEntry();  // 14064fc10
extern "C" void GarbageCollector_ReleaseFirstEntry();  // 14064fcc0

namespace {
struct TagScope {
    unsigned* p;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope() {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
        char* tlsBlock = ((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
        p = (unsigned*)(tlsBlock + 0x768);
        old = *p;
        *p = 0x59;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" GarbageCollector* sub_14064d900(GarbageCollector* self /* src: GUESS (high) */) {
    void* handle = 0;  // src: GUESS (low)
    char* selfLink = (char*)&static_cast<BSTSingletonSDM&>(*self);  // src: GUESS (medium)
    if (selfLink)
        *(long long*)&g_pGarbageCollector = (long long)(selfLink - 8);
    else
        g_pGarbageCollector = 0;
    *(char**)self = GarbageCollector_vftable;
    TagScope ts;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    GarbageCollector* block = (GarbageCollector*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xe8, 0, false);  // src: GUESS (medium)
    if (block)
        handle = block->Construct();
    *(void**)&self->garbageCollection = handle;
    g_GarbageCollector_data = GarbageCollector_PopLastRef;
    g_GarbageCollector_ctor_4d900_ptr = GarbageCollector_PopBack;
    g_GarbageCollector_ctor_4d900_ptr_2 = GarbageCollector_ReleaseLastQueuedEntry;
    g_GarbageCollector_ctor_4d900_ptr_3 = GarbageCollector_DeleteLastPendingObject;
    g_GarbageCollector_ctor_4d900_ptr_4 = GarbageCollector_CollectInvalidRefHandles;
    g_GarbageCollector_ctor_4d900_ptr_5 = CleanupNavMeshes;
    g_GarbageCollector_ctor_4d900_ptr_6 = GarbageCollector_ReleaseNextEntry;
    g_GarbageCollector_ctor_4d900_ptr_7 = GarbageCollector_ReleaseFirstEntry;
    return self;
}
