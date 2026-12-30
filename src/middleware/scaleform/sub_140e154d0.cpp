// name: GFxResourceBinding::SetBindData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.651, 3 matched callees agree; declared void GFxResourceBinding::SetBindData(unsigned int,GFxResourceBindData const &))
// sub_140e154d0: lock self->cs, grow/reallocate refcounted 16-byte entry table if needed, store a2 slot = *a3 (addref/release), unlock.
#include "types/GFxResourceBindData.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e154d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e154d0_a3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140e154d0_a3) == 0x10, "Struct_140e154d0_a3 layout");
}

extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" GMemoryHeap* DAT_143275ae0;

struct Ent {
    void* a;
    void* b;
};

namespace {
struct Obj {
    void** alloc;                       // +0x00
    unsigned count;                     // +0x08
    unsigned pad;                       // +0x0c
    Ent* arr;                           // +0x10
    CRITICAL_SECTION cs;                // +0x18
};

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e154d0(Obj* self, unsigned index /* src: GUESS (low) */, GFxResourceBindData* resource /* src: GUESS (low) */) {
    EnterCriticalSection(&self->cs);
    unsigned newCapacity = (index + 0x10) & 0xFFFFFFF0u;
    if (newCapacity > self->count) {
        void** al = self->alloc;
        unsigned remaining = newCapacity;
        unsigned long long size = (unsigned long long)newCapacity << 4;
        if (self->arr) {
            unsigned copyIndex = 0;
            Ent* nw = (Ent*)(*(void* (**)(void**, unsigned long long, int))(*(char**)al + 0x50))(al, size, 0);
            Ent* z = nw;
            if (newCapacity) {
                do {
                    z->a = 0;
                    z->b = 0;
                    z++;
                    --remaining;
                } while (remaining);
            }
            if (self->count) {
                do {
                    Ent* o = &self->arr[copyIndex];
                    Ent* n = &nw[copyIndex];
                    if (o->a) GFxResource_AddRef_077d0(o->a);
                    if (n->a) GFxResource_Release_07fb0((void**)n->a);
                    ++copyIndex;
                    n->a = o->a;
                    n->b = o->b;
                } while (copyIndex < self->count);
            }
            unsigned oldCount = self->count;
            Ent* old = self->arr;
            if (oldCount) {
                do {
                    if (old->a) GFxResource_Release_07fb0((void**)old->a);
                    old++;
                    --oldCount;
                } while (oldCount);
            }
            void* oldarr = self->arr;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldarr);
            self->arr = nw;
        } else {
            Ent* nw = (Ent*)(*(void* (**)(void**, unsigned long long, int))(*(char**)al + 0x50))(al, size, 0);
            self->arr = nw;
            Ent* z = self->arr;
            if (newCapacity) {
                do {
                    z->a = 0;
                    z->b = 0;
                    z++;
                    --remaining;
                } while (remaining);
            }
        }
        self->count = newCapacity;
    }
    Ent* slot = &self->arr[index];
    if (resource->pResource) GFxResource_AddRef_077d0(resource->pResource);
    if (slot->a) GFxResource_Release_07fb0((void**)slot->a);
    slot->a = resource->pResource;
    slot->b = resource->pBinding;
    LeaveCriticalSection(&self->cs);
}
