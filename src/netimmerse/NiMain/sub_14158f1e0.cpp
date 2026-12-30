// name: BSNiTriShapeConstructor::CreateGeometry  // src: LE_MAP (matched by reading the code, confidence: high: copies vertices, colours and indices, creates the tri shape, attaches it to the parent node, resets; LE map name)
// sub_14158f1e0: guarded heap-buffer build (3 allocs + copies), vtable dispatch on a1[+0x20], frees; returns dispatch result.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14158f1e0_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158f1e0_req {
    unsigned char _pad_0[0x8];
    void* positions;                        // 08  src: GUESS (medium)
    void* colors;                        // 10  src: GUESS (medium)
    void* indices;                        // 18  src: GUESS (medium)
    char* targetGeometry;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14158f1e0_req) == 0x28, "Struct_14158f1e0_req layout");
}

// Opaque_14158f1e0_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158f1e0_entries;

// Opaque_14158f1e0_indices: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158f1e0_indices;

// Opaque_14158f1e0_pairs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158f1e0_pairs;
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14331d7c0;

extern "C" u64 sub_14158f1e0(Struct_14158f1e0_req* req /* src: GUESS (low) */) {
    if (!((unsigned int*)req)[0] || !((unsigned int*)req)[1])
        return 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    Opaque_14158f1e0_entries* entries = (Opaque_14158f1e0_entries*)heap->Allocate(((unsigned int*)req)[0] * 12u, 8);  // src: GUESS (medium)
    Opaque_14158f1e0_pairs* pairs = (Opaque_14158f1e0_pairs*)heap->Allocate((u64)((unsigned int*)req)[0] * 16u, 8);  // src: GUESS (medium)
    Opaque_14158f1e0_indices* indices = (Opaque_14158f1e0_indices*)heap->Allocate((u64)((unsigned int*)req)[1] * 2u, 8);  // src: GUESS (medium)
    crt_memcpy(entries, req->positions, (u64)((unsigned int*)req)[0] * 12u);
    crt_memcpy(pairs, req->colors, (u64)((unsigned int*)req)[0] * 16u);
    crt_memcpy(indices, req->indices, (u64)((unsigned int*)req)[1] * 2u);
    u64 dispatchResult = (*(u64(**)(char*, unsigned, unsigned, void*, u64, void*, void*))(*(char**)IRendererResourceManager_pInstance + 8))(  // src: GUESS (low)
        IRendererResourceManager_pInstance, ((unsigned int*)req)[1] / 3, ((unsigned int*)req)[0], entries, 0, pairs, indices);  // src: GUESS (medium)
    char* obj = req->targetGeometry;  // src: GUESS (medium)
    (*(void (**)(void*, u64, bool))(*(char**)obj + 0x1a8))(obj, dispatchResult, true);
    *(u64*)req = 0;
    heap->Deallocate((u64)indices);
    heap->Deallocate((u64)pairs);
    heap->Deallocate((u64)entries);
    return dispatchResult;  // src: GUESS (low)
}
