// name: hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>::`scalar deleting destructor'  // src: FO4_PDB (order: between 141150de0 and 141151040; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 127, here 160)
#include "types/Struct_141150fa0.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_141150fa0(Struct_141150fa0* a1, unsigned char a2) {
    Struct_141150fa0* p = a1;
    int v2 = p->unk0C;
    p->unk08 = 0;
    if (v2 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->unk00, (unsigned int)(((unsigned)v2 & 0x3fffffffu) << 3));
    }
    p->unk00 = 0;
    p->unk0C = 0x80000000u;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = value->heap;
            obj->blockFree(a1, 0x20);
            return a1;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x20);
    }
    return a1;
}
