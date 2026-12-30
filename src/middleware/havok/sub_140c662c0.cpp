// name: Copier::~Copier  // src: HAVOK_SDK (between matched neighbours of the same object 0.932, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared Copier::~Copier(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c662c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c662c0_a1 {
    void* entries;                        // 00  src: GUESS (low)
    int entryCount;                          // 08  src: GUESS (low)
    int entryCapacity;                          // 0C  src: GUESS (low)
    void* items;                        // 10  src: GUESS (low)
    int itemCount;                          // 18  src: GUESS (low)
    unsigned int itemCapacity;                 // 1C  src: GUESS (low)
    unsigned char objectMap[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char classMap[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* pointers;                        // 48  src: GUESS (low)
    int pointerCount;                          // 50  src: GUESS (low)
    int pointerCapacity;                          // 54  src: GUESS (low)
    void* links;                        // 58  src: GUESS (low)
    int linkCount;                          // 60  src: GUESS (low)
    int linkCapacity;                          // 64  src: GUESS (low)
    void* heldReference;                        // 68  src: GUESS (low)
    void* heldResource;                        // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140c662c0_a1) == 0x78, "Struct_140c662c0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMapBase_clearAndDeallocate_666c0(void* a, void* b);  // 140c666c0
extern "C" void hkMapBase_clearAndDeallocate_66620(void* a, void* b);  // 140c66620
extern "C" char DAT_1420bce08[];

// Releases the dynamic arrays and resets the sized-buffer headers of an object (sub_140c662c0).
extern "C" long long sub_140c662c0(Struct_140c662c0_a1* self) {
    Struct_140c662c0_a1* copier = self;
    void* unk70 = copier->heldResource;
    if (unk70)
        hkReferencedObject_RemoveReference((RefObj*)unk70);
    copier->heldResource = 0;
    void* unk68 = copier->heldReference;
    if (unk68)
        hkReferencedObject_RemoveReference((RefObj*)unk68);
    copier->heldReference = 0;
    int unk64 = copier->linkCapacity;
    copier->linkCount = 0;
    if (unk64 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copier->links, ((unsigned)unk64 & 0x3fffffffu) << 4);
    copier->links = 0;
    copier->linkCapacity = 0x80000000;
    int unk54 = copier->pointerCapacity;
    copier->pointerCount = 0;
    if (unk54 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copier->pointers, ((unsigned)unk54 & 0x3fffffffu) << 4);
    copier->pointers = 0;
    copier->pointerCapacity = 0x80000000;
    hkMapBase_clearAndDeallocate_666c0(&copier->classMap, hkContainerHeapAllocator_s_alloc);
    hkMapBase_clearAndDeallocate_66620(&copier->objectMap, hkContainerHeapAllocator_s_alloc);
    long long result = copier->itemCapacity;
    copier->itemCount = 0;
    if ((int)result >= 0)
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, copier->items,
                                                                                                                                                    ((unsigned)result & 0x3fffffffu) * 24);
    copier->items = 0;
    *(int*)&copier->itemCapacity = (int)0x80000000;
    int unk0C = copier->entryCapacity;
    copier->entryCount = 0;
    if (unk0C >= 0)
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, copier->entries, ((unsigned)unk0C & 0x3fffffffu) << 4);
    copier->entryCapacity = 0x80000000;
    copier->entries = 0;
    return result;
}
