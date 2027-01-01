// name: GASArrayObject::SetElement  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.652, 1 matched callees agree; declared void GASArrayObject::SetElement(int,GASValue const &))
// Bounds-checked indexed slot lazy-alloc (0x20-byte object via MM vtbl+0x70), then sub_140d0be80(slot, src).
#include "types/GASValue.h"
#include "types/GASArrayObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d6d860(GASArrayObject* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, GASValue* src /* src: GUESS (medium) */) {
    if (index < 0 || index >= *(int*)&self->elementCount)
        return;
    self->hasOwnLength = 0;
    long long idx = index;
    long long off = idx * 8;
    if (*(void**)((char*)self->elements + off) == 0) {
        int flag = 0x143;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        typedef void* (*AllocFn)(void*, void*, int, int*);
        unsigned char* p = (unsigned char*)(*(AllocFn*)(*(char**)mm + 0x70))(mm, self, 0x20, &flag);
        if (p)
            *p = 0;
        else
            p = 0;
        *(void**)((char*)self->elements + off) = p;
    }
    void* d = *(void**)((char*)self->elements + off);
    GASValue_assign((unsigned char*)d, (unsigned char*)src);
}
