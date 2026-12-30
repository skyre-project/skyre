// name: GFxLoadQueueEntryMT_LoadMovie::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadQueueEntryMT_LoadMovie's vtable 141a2ad40 in the GFx 3.3.94 library)
// sub_140d40e00: scalar deleting dtor for a two-vtable object; releases members at +0x40/+0x30/+0x28/+0x20, then frees (flag&4 ? sized delete : MM vtbl+0x60 dealloc) when flag&1.
#include "types/GFxLoadQueueEntryMT_LoadMovie.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d40e00_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40e00_v7;
// Opaque_140d40e00_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40e00_v6;
// Opaque_140d40e00_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40e00_v5;
// Opaque_140d40e00_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40e00_v4;

extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GFxLoadStates_delete_40be0(void*, int);  // 140d40be0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a2ad40[];
extern "C" char DAT_141a2ad10[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d40e00(GFxLoadQueueEntryMT_LoadMovie* loadEntry /* src: GUESS (high) */, char flags) {
    GFxLoadQueueEntryMT_LoadMovie* self = loadEntry;
    (*(void**)self) = DAT_141a2ad40;
    Opaque_140d40e00_v4* unk40 = (Opaque_140d40e00_v4*)((void*)self->pOldChar);
    if (unk40)
        GRefCountNTSImpl_Release(unk40);
    Opaque_140d40e00_v5* unk30 = (Opaque_140d40e00_v5*)((void*)self->pNewChar);
    if (unk30)
        GRefCountNTSImpl_Release(unk30);
    Opaque_140d40e00_v6* unk28 = (Opaque_140d40e00_v6*)((void*)self->pPreloadTask);
    if (unk28)
        RefCountImpl_Release(unk28);
    Opaque_140d40e00_v7* unk20 = (Opaque_140d40e00_v7*)((void*)self->pQueueEntry);
    (*(void**)self) = GFxLoadQueueEntryMT_vftable;
    if (unk20)
        GFxLoadStates_delete_40be0(unk20, 1);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, loadEntry);
            return loadEntry;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(loadEntry, 0x58);
    }
    return loadEntry;
}
