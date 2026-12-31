// name: CombatPathT::PopulatePathNodes  // src: GUESS (confidence: low) (appends 0x40-byte records into a BSTArray at obj+0x118 from 0x20-byte items, then sets a dirty flag )
// sub_1408db980: iterate 0x20-byte items, append 0x40-byte records into BSTArray at obj+0x118, set obj+0x82 |= 2.
#include "types/BSPathingLocation.h"
#include "types/BSPathingLocation.h"
#include "types/CombatPathT.h"
#include "global_names.h"  // global names
struct Pathing;

namespace {
// Struct_1408db980_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db980_list {
    void* goals;                        // 00  src: GUESS (medium)
    unsigned int goalCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char goalCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408db980_list) == 0x18, "Struct_1408db980_list layout");
}

namespace {
// Struct_1408db980_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db980_rec {
    unsigned char _pad_0[0x30];
    float weight;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1408db980_rec) == 0x40, "Struct_1408db980_rec layout");
}

namespace {
// Struct_1408db980_input: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db980_input {
    void* destinations;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int destinationCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408db980_input) == 0x18, "Struct_1408db980_input layout");
}

namespace {
// Struct_1408db980_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db980_owner {
    unsigned char _pad_0[0x82];
    unsigned char statusFlags;  // 82  src: GUESS (medium)
    unsigned char _pad_83[0x81];
    unsigned char requestFlags;  // 104  src: GUESS (medium)
    unsigned char _pad_105[0x3];
    unsigned char _pad_108[0x10];
    unsigned char goals[0x1];  // 118 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408db980_owner) == 0x119, "Struct_1408db980_owner layout");
}
extern "C" void* Pathing_MakePathingLocation_d7630(void* a, void* b, void* c);  // 1404d7630
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);
extern "C" void* BSPathingLocation_dtor_b6ab0(BSPathingLocation* p);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" Pathing* DAT_1431df208;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" void* sub_1408db980(Struct_1408db980_input* self /* src: GUESS (low) */, CombatPathT* provider /* src: GUESS (low) */) {
    Struct_1408db980_input* input = self;  // src: GUESS (medium) items array owner
    void* allocCtx[3];  // src: GUESS (low) scratch for array grow call
    char keyBuf[48];  // src: GUESS (low) temp key storage
    char refBuf[48];  // src: GUESS (low) temp ref storage
    char tmpBuf[56];  // src: GUESS (low) temp storage
    allocCtx[2] = (void*)0xFFFFFFFFFFFFFFFEull;
    void* result = provider->GetRequest();
    Struct_1408db980_owner* owner = (Struct_1408db980_owner*)result;  // src: GUESS (medium) object whose list is extended
    // flag bit 0 at +0x104 gates the whole append pass
    if ((owner->requestFlags & 1) == 0) {
        unsigned index = 0;  // src: GUESS (high) loop counter over input items
        if (input->destinationCount) {
            Struct_1408db980_list* list = (Struct_1408db980_list*)&owner->goals;  // src: GUESS (medium) BSTArray of 0x40-byte records
            do {
                size_t byteOff = (size_t)index << 5;  // src: GUESS (high) item stride 0x20
                void* keyPtr = Pathing_MakePathingLocation_d7630(Pathing_pInstance, tmpBuf, (char*)input->destinations + byteOff);  // src: GUESS (low)
                float weight = *(float*)((char*)input->destinations + byteOff + 0x18);  // src: GUESS (medium) item weight
                BSPathingLocation* keyRef = (BSPathingLocation*)BSPathingLocation_ctor_b6600(keyBuf, keyPtr);  // src: GUESS (low)
                allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocCtx[1] = list;
                unsigned newIdx = BSTArrayBase_AddUninitialized(&list->goalCount, allocCtx, list->goalCapacity, 0x40);  // src: GUESS (medium) append index
                size_t slot = newIdx;  // src: GUESS (medium) record slot index
                allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (newIdx != 0xFFFFFFFFu) {
                    BSPathingLocation* tmpRef = (BSPathingLocation*)BSPathingLocation_ctor_b6600(refBuf, keyRef);  // src: GUESS (low)
                    Struct_1408db980_rec* rec = (Struct_1408db980_rec*)((char*)list->goals + (slot << 6));  // src: GUESS (medium) new 0x40-byte record
                    BSPathingLocation_ctor_b6600(rec, tmpRef);
                    rec->weight = weight;
                    rec->unk38 = 0;
                    BSPathingLocation_dtor_b6ab0(tmpRef);
                }
                BSPathingLocation_dtor_b6ab0(keyRef);
                result = BSPathingLocation_dtor_b6ab0((BSPathingLocation*)tmpBuf);
                ++index;
            } while (index < input->destinationCount);
        }
        owner->statusFlags |= 2;
    }
    return result;
}
