// name: GAutoPtr<GFxDrawTextImpl::UserRendererData>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778; declared GAutoPtr<GFxDrawTextImpl::UserRendererData> & GAutoPtr<GFxDrawTextImpl::UserRendererData>::operator=(GFxDrawTextImpl::UserRendererData *))
#include "types/GString__DataDesc.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_141180990_ull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141180990_ull {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141180990_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141180990_dst {
    void* string;                        // 00  src: GUESS (medium)
    char isOwner;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141180990_dst) == 0x10, "Struct_141180990_dst layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char* sub_141180990(Struct_141180990_dst* dst /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    char* oldPtr = (char*)dst->string;  // src: GUESS (medium)
    if (oldPtr != src) {
        // dst[8] is an ownership flag: set when dst holds a counted reference
        if (oldPtr && dst->isOwner) {
            dst->isOwner = 0;
            // low 2 bits of the stored pointer are tag bits; mask them to reach the refcount
            if (_InterlockedExchangeAdd(&((GString__DataDesc*)(*(unsigned __int64*)oldPtr & ~3ull))->RefCount, -1) == 1) {
                // last reference dropped: release through the manager's vtable slot 0x60
                GMemoryHeap* mgr = GMemory_pGlobalHeap;  // src: GUESS (low)
                mgr->vtbl->Free(mgr, (void*)(*(unsigned __int64*)oldPtr & ~3ull));
            }
            GMemoryHeap* mgr2 = GMemory_pGlobalHeap;  // src: GUESS (low)
            mgr2->vtbl->Free(mgr2, oldPtr);
        }
        dst->string = src;
    }
    dst->isOwner = src != 0;
    return (char*)dst;  // src: GUESS (low)
}
