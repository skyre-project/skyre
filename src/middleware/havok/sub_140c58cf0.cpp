// name: hkPackfileWriter::~hkPackfileWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.690, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkPackfileWriter::~hkPackfileWriter(void))
// sub_140c58cf0: hkPackfileWriter::~hkPackfileWriter
#include "types/hkMemoryRouter.h"
#include "types/hkPackfileWriter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Alloc140aa66b0;

extern "C" void* vtbl_141a16f70[];
extern "C" void* vtbl_141820b98[];
extern "C" void* DAT_1420bce08;
extern "C" DWORD DAT_14325a844;

extern "C" void hkMemoryAllocator_SizedHeaderFree(void* self, void* text);  // 140aa3a70
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkMapBase_dtor(void* a1);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0

namespace {

__forceinline void hkDeallocateChunk(void* ptr, int capAndFlags, unsigned int elemSize) {
    if (capAndFlags >= 0) {
        void* alloc = &hkContainerHeapAllocator_s_alloc;
        void** vtbl = *(void***)alloc;
        typedef void(__fastcall * DeallocFn)(void*, void*, unsigned int);
        ((DeallocFn)vtbl[4])(alloc, ptr, (unsigned int)(capAndFlags & 0x3FFFFFFF) * elemSize);
    }
}

__forceinline void clearPointerMap(char* p) {
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)p, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(p);
}

}  // namespace

extern "C" void sub_140c58cf0(hkPackfileWriter* self) {
    *(void***)self = vtbl_141a16f70;

    int i = 0;
    if (self->knownSections.size > 0) {
        size_t offset = 0;
        do {
            void* ptr = *(void**)((char*)self->knownSections.data + offset);
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(tls->heap, ptr);
            ++i;
            offset += 8;
        } while (i < self->knownSections.size);
    }

    clearPointerMap((char*)&self->pwIndexesFromReferencedPointer.unk10);

    int cap10c = self->pwIndexesFromReferencedPointer.unk0C;
    self->pwIndexesFromReferencedPointer.unk08 = 0;
    hkDeallocateChunk(self->pwIndexesFromReferencedPointer.unk00, cap10c, 8);
    self->pwIndexesFromReferencedPointer.unk00 = nullptr;
    self->pwIndexesFromReferencedPointer.unk0C = 0x80000000;

    hkCachedHashMap_dtor_b55b0((char*)&self->sectionOverrideByType);

    clearPointerMap((char*)&self->sectionOverrideByPointer);

    int capc4 = self->objectsWithUnregisteredClass.capacityAndFlags;
    self->objectsWithUnregisteredClass.size = 0;
    hkDeallocateChunk(self->objectsWithUnregisteredClass.data, capc4, 16);
    self->objectsWithUnregisteredClass.data = nullptr;
    self->objectsWithUnregisteredClass.capacityAndFlags = 0x80000000;

    hkCachedHashMap_dtor_b55b0((char*)&self->sectionTagToIndex);

    int cap9c = self->knownSections.capacityAndFlags;
    self->knownSections.size = 0;
    hkDeallocateChunk(self->knownSections.data, cap9c, 8);
    self->knownSections.data = nullptr;
    self->knownSections.capacityAndFlags = 0x80000000;

    clearPointerMap((char*)&self->replacements);

    hkCachedHashMap_dtor_b55b0((char*)&self->knownEnums);
    hkCachedHashMap_dtor_b55b0((char*)&self->knownClasses);

    clearPointerMap((char*)&self->exports);
    clearPointerMap((char*)&self->imports);
    clearPointerMap((char*)&self->knownObjects);

    int cap1c = self->pendingWrites.capacityAndFlags;
    self->pendingWrites.size = 0;
    hkDeallocateChunk(self->pendingWrites.data, cap1c, 40);
    self->pendingWrites.data = nullptr;
    self->pendingWrites.capacityAndFlags = 0x80000000;

    *(void***)self = vtbl_141820b98;
}
