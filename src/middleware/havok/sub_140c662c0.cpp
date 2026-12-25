// name: Copier::~Copier  // src: HAVOK_SDK (between matched neighbours of the same object 0.932, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared Copier::~Copier(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c662c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c662c0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned int unk1C;                 // 1C
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    void* unk48;                        // 48
    int unk50;                          // 50
    int unk54;                          // 54
    void* unk58;                        // 58
    int unk60;                          // 60
    int unk64;                          // 64
    void* unk68;                        // 68
    void* unk70;                        // 70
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
    void* unk70 = copier->unk70;
    if (unk70)
        hkReferencedObject_RemoveReference((RefObj*)unk70);
    copier->unk70 = 0;
    void* unk68 = copier->unk68;
    if (unk68)
        hkReferencedObject_RemoveReference((RefObj*)unk68);
    copier->unk68 = 0;
    int unk64 = copier->unk64;
    copier->unk60 = 0;
    if (unk64 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copier->unk58, ((unsigned)unk64 & 0x3fffffffu) << 4);
    copier->unk58 = 0;
    copier->unk64 = 0x80000000;
    int unk54 = copier->unk54;
    copier->unk50 = 0;
    if (unk54 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copier->unk48, ((unsigned)unk54 & 0x3fffffffu) << 4);
    copier->unk48 = 0;
    copier->unk54 = 0x80000000;
    hkMapBase_clearAndDeallocate_666c0(&copier->unk38, hkContainerHeapAllocator_s_alloc);
    hkMapBase_clearAndDeallocate_66620(&copier->unk20, hkContainerHeapAllocator_s_alloc);
    long long result = copier->unk1C;
    copier->unk18 = 0;
    if ((int)result >= 0)
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, copier->unk10,
                                                                                                                                                    ((unsigned)result & 0x3fffffffu) * 24);
    copier->unk10 = 0;
    *(int*)&copier->unk1C = (int)0x80000000;
    int unk0C = copier->unk0C;
    copier->unk08 = 0;
    if (unk0C >= 0)
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, copier->unk00, ((unsigned)unk0C & 0x3fffffffu) << 4);
    copier->unk0C = 0x80000000;
    copier->unk00 = 0;
    return result;
}
