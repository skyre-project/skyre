// name: hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>::`scalar deleting destructor'  // src: FO4_PDB (order: between 141150de0 and 141151040; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 127, here 160)
#include "types/Struct_141150fa0.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141150fa0(Struct_141150fa0* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    Struct_141150fa0* p = self;
    int capFlags = p->unk0C;
    p->unk08 = 0;
    if (capFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->unk00, (unsigned int)(((unsigned)capFlags & 0x3fffffffu) << 3));
    }
    p->unk00 = 0;
    p->unk0C = 0x80000000u;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = value->heap;
            obj->blockFree(self, 0x20);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
    }
    return self;
}
