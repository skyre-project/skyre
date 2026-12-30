// BGSOverridePackCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSOverridePackCollection.h
#include "types/TESFile.h"
#include "types/BaseFormComponent.h"
#include "types/BGSOverridePackCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401dab00_castResult: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401dab00_castResult {
    unsigned char _pad_0[0x8];
    void* spectatorOverRidePackList;                        // 08  src: GUESS (medium)
    void* observeCorpseOverRidePackList;                        // 10  src: GUESS (medium)
    void* guardWarnOverRidePackList;                        // 18  src: GUESS (medium)
    void* enterCombatOverRidePackList;                        // 20  src: GUESS (low) (field of BGSOverridePackCollection)
};
static_assert(sizeof(Struct_1401dab00_castResult) == 0x28, "Struct_1401dab00_castResult layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dfd88[];
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417df548[];

// sub_1401dab00  name: BGSOverridePackCollection::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401dab00: RTTI-checked cast of a2 to BGSOverridePackCollection; on success copies 4 qwords into a1.
void BGSOverridePackCollection::CopyComponent(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 parameter a_rhs) */) {
    SKD_FN(1401dab00);
    // RTTI-checked cast of rhs; the result holds the source's override pack pointers
    Struct_1401dab00_castResult* castResult = (Struct_1401dab00_castResult*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, BGSOverridePackCollection_TypeDescriptor, 0);  // src: GUESS (medium)
    if (castResult) {
        this->spectatorOverRidePackList = (BGSListForm*)castResult->spectatorOverRidePackList;
        this->observeCorpseOverRidePackList = (BGSListForm*)castResult->observeCorpseOverRidePackList;
        this->guardWarnOverRidePackList = (BGSListForm*)castResult->guardWarnOverRidePackList;
        castResult = (Struct_1401dab00_castResult*)castResult->enterCombatOverRidePackList;
        this->enterCombatOverRidePackList = (BGSListForm*)castResult;
    }
    return;  // src: GUESS (low)
}

// sub_1401dab60  name: BGSOverridePackCollection::LoadOverridePack  // src: FO4_PDB (BGSOverridePackCollection::LoadOverridePack, Diaphora partial match (Same rare constant, ratio 0.323) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_1401dab60: TLS-tag-guarded 4-byte record field reader; stores (optionally byteswapped) values into out[1..4].
unsigned __int64 BGSOverridePackCollection::LoadOverridePack(TESFile* file__p /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    TESFile* file = file__p;
    SKD_FN(1401dab60);
    // Per-thread tag slot (TLS block at +0x768); held at 0x65 for the duration of the read.
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    unsigned* tagSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned __int64)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagGuard(tagSlot, 0x65);  // src: GUESS (low)
    if (file) {
        // Dispatch on the subrecord tag returned by GetCurrentSubRecordType.
        unsigned diff0 = file->GetCurrentSubRecordType() - 0x524F4345;  // src: GUESS (low)
        if (diff0) {
            unsigned diff1 = diff0 - 0xA;  // src: GUESS (low)
            if (diff1) {
                unsigned diff2 = diff1 - 0xD04;  // src: GUESS (low)
                if (diff2) {
                    if (diff2 == 0x6F4) {
                        unsigned fieldValue = 0;  // src: GUESS (medium)
                        file->ReadData(&fieldValue, 4u);
                        // File flag at +0x2E9 selects byte order of the field.
                        if (file->isBigEndian)
                            fieldValue = _byteswap_ulong(fieldValue);
                        *(unsigned __int64*)&this->guardWarnOverRidePackList = fieldValue;
                    }
                } else {
                    unsigned fieldValue1 = 0;  // src: GUESS (medium)
                    file->ReadData(&fieldValue1, 4u);
                    if (file->isBigEndian)
                        fieldValue1 = _byteswap_ulong(fieldValue1);
                    *(unsigned __int64*)&this->spectatorOverRidePackList = fieldValue1;
                }
            } else {
                unsigned fieldValue2 = 0;  // src: GUESS (medium)
                file->ReadData(&fieldValue2, 4u);
                if (file->isBigEndian)
                    fieldValue2 = _byteswap_ulong(fieldValue2);
                *(unsigned __int64*)&this->observeCorpseOverRidePackList = fieldValue2;
            }
        } else {
            unsigned fieldValue4 = 0;  // src: GUESS (medium)
            file->ReadData(&fieldValue4, 4u);
            if (file->isBigEndian)
                fieldValue4 = _byteswap_ulong(fieldValue4);
            *(unsigned __int64*)&this->enterCombatOverRidePackList = fieldValue4;
        }
    }
    // Returns the previous tag value; the guard restores the slot on scope exit.
    return tagGuard.old;
}

// sub_1401db070  name: BGSOverridePackCollection::~BGSOverridePackCollection  // src: COMMONLIB (vtable slot 0x0: ~BGSOverridePackCollection() override)
// sub_1401db070: BaseFormComponent scalar deleting dtor (sets vtable, frees with size 0x28 if bit0 of flags)
BGSOverridePackCollection* BGSOverridePackCollection::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401db070);
    *(void**)this = BaseFormComponent_vftable;
    // bit0 of flags is the delete-this flag of the scalar deleting destructor
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
