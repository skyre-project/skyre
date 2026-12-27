// IntSeenData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IntSeenData.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/Struct_140666870.h"
#include "types/IntSeenData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
}

namespace {
}
extern "C" char vtbl_141914f90[];
extern "C" char DAT_141914f90[];
extern "C" char DAT_141914f70[];
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct IntSeenData_1406669c0 {
    void* vftable;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint16_t f28;
    uint16_t pad2a;
    uint32_t pad2c;
    IntSeenData_1406669c0* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    __forceinline IntSeenData_1406669c0()
        : f08(0), f10(0), f18(0), f20(0), vftable(vtbl_141914f90), f28(0), next(nullptr) {}
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140666870  name: IntSeenData::IntSeenData  // src: FO4_PDB (IntSeenData::IntSeenData, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140666870: IntSeenData constructor (vtable, 4 zeroed qwords, two flag bytes, zeroed +0x30).
IntSeenData* IntSeenData::Construct(char flag0 /* src: GUESS (low) */, char flag1 /* src: GUESS (low) */) {
    SKD_FN(140666870);
    Struct_140666870* self = (Struct_140666870*)this;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk00 = vtbl_141914f90;  // vtable pointer lives at offset 0
    self->sectionX = flag0;
    self->sectionY = flag1;
    self->unk30 = 0;
    return (IntSeenData*)self;
}

// sub_1406668b0  name: IntSeenData::~IntSeenData  // src: FO4_PDB (IntSeenData::~IntSeenData, tufill sim 1.00)
// sub_1406668b0: IntSeenData dtor - set vptr, release member at +0x30 via vslot0(1), set SeenData vptr.
void** IntSeenData::Destruct() {
    SKD_FN(1406668b0);
    *((void**)this) = IntSeenData_vftable;
    // Member at +0x30 is an owned sub-object; release it before resetting the vptr.
    void** owned = (void**)((void**)this)[6];  // src: GUESS (medium)
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    *((void**)this) = SeenData_vftable;
    return (void**)SeenData_vftable;
}

// sub_1406668f0  name: IntSeenData::SaveGame  // src: LE_MAP (?SaveGame@IntSeenData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x1 of IntSeenData)
// sub_1406668f0: walk node list (next at +0x30), emit 3 records per node via sub_140639f00, then tail-call sub_140639de0.
void IntSeenData::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1406668f0);
    typedef void (*Emit5)(char*, const void*, unsigned, unsigned, unsigned);
    unsigned recordCount = 0;  // src: GUESS (medium)
    // buffer position marker taken before the records are written
    unsigned bufOffset = apSaveGameBuffer->StartVariableSizedValue();  // src: GUESS (low)
    // each node emits two 1-byte fields (+0x28, +0x29) and one 32-byte block (+0x8)
    for (IntSeenData* node = this; node; ++recordCount, node = (IntSeenData*)node->nextSection) {  // src: GUESS (medium)
        ((Emit5)&BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &node->sectionX, 1u, 1u, 0u);
        ((Emit5)&BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &node->sectionY, 1u, 1u, 0u);
        ((Emit5)&BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &node->seenBits, 0x20u, 4u, 0u);
    }
    return apSaveGameBuffer->WriteVariableSizedInt(recordCount, bufOffset);
}

// sub_1406669c0  name: IntSeenData::LoadGame  // src: LE_MAP (?LoadGame@IntSeenData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x2 of IntSeenData)
// Deserializes IntSeenData chain from stream
void IntSeenData::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1406669c0);
    IntSeenData* list /* src: GUESS (medium) */ = this;
    unsigned count = apLoadGameBuffer->ReadVarCount();  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (count) {
        unsigned last = count - 1;  // src: GUESS (high) last valid index
        do {
            apLoadGameBuffer->LoadDataEndian(&list->sectionX, 1u);
            apLoadGameBuffer->LoadDataEndian(&list->sectionY, 1u);
            apLoadGameBuffer->LoadDataEndian(&list->seenBits, 0x20u);
            if (i < last) {
                // Allocate a new node for every entry except the last one
                IntSeenData_1406669c0* node = new IntSeenData_1406669c0();  // src: GUESS (medium)
                list->nextSection = node;
                list = (IntSeenData*)node;
            } else {
                list = (IntSeenData*)list->nextSection;
            }
            ++i;
        } while (i < count);
    }
}

// sub_140666ae0  name: IntSeenData::`scalar deleting destructor'  // src: LE_MAP (??_GIntSeenData@@UAEPAXI@Z, matched by vtable slot 0x0 of IntSeenData)
// Deleting destructor for IntSeenData (SeenData-derived): releases member at +0x30, optionally frees (size 0x38).
IntSeenData* IntSeenData::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140666ae0);
    (*(void**)(this)) = IntSeenData_vftable;
    void** member = (void**)this->nextSection;  // src: GUESS (medium) owned sub-object at +0x30
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    (*(void**)(this)) = SeenData_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}
