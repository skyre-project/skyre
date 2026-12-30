// BGSDecalGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDecalGroup.h
#include "types/BGSDecalGroup.h"
#include "types/NiRefObject.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/Struct_1407eb550.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "bst_array_push.h"
#include "game_memory.h"
#include "types/BGSLoadFormBuffer.h"
// sub_1402015f0 (SkyrimSE.exe 1.7.104.0): if (g && count) for each u32 handle in array(+8): f(g, handle, p->+0 byte); then if (array) { release(&array); count = 0 }
namespace {
}
extern "C" unsigned char BGSDecalManager_RemoveDecal(void*, unsigned int, char);  // 1401ff8e0
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void* DAT_1421a3df8;
namespace {
// Struct_140201670_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140201670_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140201670_unk00) == 0x18, "Struct_140201670_unk00 layout");
}
namespace {
}
namespace {
// Struct_140201670_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140201670_ref {
    Struct_140201670_unk00* vtbl;      // 00  src: GUESS (medium)
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0x48];
    char isExcluded;  // 54  src: GUESS (low)
    unsigned char _pad_55[0x3];
};
static_assert(sizeof(Struct_140201670_ref) == 0x58, "Struct_140201670_ref layout");
}
extern "C" unsigned char sub_1404a9b30(void* out, int id, char flag);
extern "C" unsigned char BSTempEffectSimpleDecal_SaveDecal(void* obj, BGSSaveGameBuffer* buf);  // 1404b3e60
extern "C" char DAT_1431ecc20[];
namespace {
// Struct_140201a10_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140201a10_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140201a10_newRef) == 0xC, "Struct_140201a10_newRef layout");
}
namespace {
// Struct_140201a10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140201a10_entry {
    unsigned char _pad_0[0x24];
    unsigned int refHandle;                 // 24  src: GUESS (medium)
    char* ref;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140201a10_entry) == 0x30, "Struct_140201a10_entry layout");
}
typedef unsigned long long u64;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void BGSDecalManager_AddDecal(void* self, void* src, bool force, unsigned long long extra);  // 1401fef30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_14219e55c;
namespace {
struct ScopeGuard {
    char* owner;
    ~ScopeGuard() {}
};
}
struct BGSTextureSet;
struct NiAVObject;
struct NiNode;
struct TESObjectCELL;
extern "C" const clib::NiMatrix3 DAT_1420ced98;
extern "C" const clib::NiPoint3 DAT_14331c458;
// the null handle
// How to make a decal; src: COMMONLIB (name and most members; unk58 to unk7C are a matrix)
struct DECAL_CREATION_DATA {
    clib::NiPoint3 origin = NiPoint3_ZERO;                     // 00
    clib::NiPoint3 direction = NiPoint3_ZERO;                  // 0C
    clib::NiPoint3 surfaceNormal = NiPoint3_ZERO;              // 18
    unsigned int objRef = BSUntypedPointerHandle_16_10_hNull;  // 24
    NiAVObject* avObj = nullptr;                               // 28
    NiNode* clone = nullptr;                                   // 30
    BGSTextureSet* texSet = nullptr;                           // 38
    BGSTextureSet* texSet2 = nullptr;                          // 40
    int unk48 = -1;                                            // 48
    float width = 0.0f;                                        // 4C  // src: GUESS (confidence: medium) (Explosion sets it to the size of the decal)
    float height = 0.0f;                                       // 50  // src: GUESS (confidence: medium) (Explosion sets it to the size of the decal)
    float depth = 0.0f;                                        // 54  // src: GUESS (confidence: medium) (Explosion sets it to the depth of the impact data's decal)
    clib::NiMatrix3 rotation = NiMatrix3_IDENTITY;             // 58  // src: GUESS (confidence: medium) (the identity matrix)
    unsigned int _pad_7C;
    TESObjectCELL* parentCell = nullptr;  // 80
    unsigned int unk88 = 0;               // 88
    unsigned int _pad_8C;
    unsigned long long unk90 = 0;                       // 90
    float unk98 = 4.0f;                                 // 98
    float unk9C = 15.0f;                                // 9C
    float unkA0 = 16.0f;                                // A0
    float unkA4[3] = {1.0f, 1.0f, 1.0f};                // A4
    unsigned int unkB0 = 0;                             // B0
    unsigned char unkB4[4] = {0, 0, 1, 0};              // B4
    unsigned char unkB8[8] = {1, 0, 0, 0, 0, 0, 0, 0};  // B8
    unsigned int unkC0 = 0;                             // C0
    unsigned int _pad_C4;

    static __forceinline void* operator new(size_t size) noexcept { return game::Allocate(size); }
};
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA layout");
extern "C" void BSTempEffectSimpleDecal_LoadDecal(BGSLoadFormBuffer* buffer, DECAL_CREATION_DATA* decal);
// 1404b4240: reads a decal
namespace {
// src: SHAPE (CommonLib has BGSDecalGroup without members)
struct Struct_140201780_decalGroup {
    unsigned char unk00[0x20];
    clib::BSTArray<DECAL_CREATION_DATA*> orders;  // 20  // src: GUESS (confidence: medium) (decals that are still to be made)
};
static_assert(sizeof(Struct_140201780_decalGroup) == 0x38, "Struct_140201780_decalGroup layout");
}

// sub_1402015f0  name: BGSDecalGroup::RemoveAllDecals  // src: FO4_PDB (?RemoveAllDecals@BGSDecalGroup@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 13.3)
// sub_1402015f0 (SkyrimSE.exe 1.7.104.0): if (g && count) for each u32 handle in array(+8): f(g, handle, p->+0 byte); then if (array) { release(&array); count = 0 }
void BGSDecalGroup::RemoveAllDecals() {
    SKD_FN(1402015f0);
    BGSDecalGroup* proj /* src: GUESS (medium) */ = this;
    // Only dispatch when the global is set and there are handles to process.
    if (BGSDecalManager_pInstance != 0 && proj->decalGroups.size != 0) {
        unsigned int index = 0;  // src: GUESS (high)
        do {
            BGSDecalManager_RemoveDecal(BGSDecalManager_pInstance, ((unsigned int*)proj->decalGroups.data)[index], proj->permanentGroup);
            index++;
        } while (index < proj->decalGroups.size);
    }
    // Release the handle array and reset its count.
    if (proj->decalGroups.data != 0) {
        BSTArrayHeapAllocator_Deallocate(&proj->decalGroups);
        proj->decalGroups.size = 0;
    }
}

// sub_140201670  name: BGSDecalGroup::SaveDecalGroup  // src: LE_MAP (?SaveDecalGroup@BGSDecalGroup@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.5)
void BGSDecalGroup::SaveDecalGroup(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */) {
    SKD_FN(140201670);
    BGSDecalGroup* formList /* src: GUESS (medium) */ = this;
    unsigned writeOffset = saveBuf->StartVariableSizedValue();  // src: GUESS (low) result is passed on as the final argument
    unsigned matchCount = 0;  // src: GUESS (high)
    if ((*(long long*)&BGSDecalManager_pInstance)) {
        for (unsigned idx = 0; idx < formList->decalGroups.size; ++idx) {  // src: GUESS (medium)
            unsigned formId = *(unsigned*)((char*)formList->decalGroups.data + 4 * idx);  // src: GUESS (medium)
            Struct_140201670_ref* ref = 0;  // out-parameter of sub_1404a9b30; src: GUESS (medium)
            Struct_140201670_ref* heldRef;  // src: GUESS (low)
            if (sub_1404a9b30(&ref, formId, formList->permanentGroup)) {
                heldRef = ref;
                if (!ref)
                    goto LABEL_11;
                if ((char*)(*(void* (**)(void*))(ref->vtbl)->unk10)(ref) == BSTempEffectSimpleDecal_ms_RTTI) {
                    heldRef = ref;
                    if (!ref || ref->isExcluded)
                        goto LABEL_11;
                    if (BSTempEffectSimpleDecal_SaveDecal(ref, saveBuf))
                        ++matchCount;
                }
            }
            heldRef = ref;
        LABEL_11:
            // release the reference taken on 'heldRef' if it is the last one
            if (heldRef && _InterlockedExchangeAdd(&heldRef->refCount, -1) == 1)
                ((NiRefObject*)heldRef)->DeleteThis();
        }
    }
    saveBuf->WriteVariableSizedInt(matchCount, writeOffset);
}

// sub_140201a10  name: BGSDecalGroup::FlushPendingDecals  // src: LE_MAP (?FlushPendingDecals@BGSDecalGroup@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.0)
// Refreshes each entry's refcounted handle, dispatches it to sub_1401fef30, then releases entries and resets the holder.
void BGSDecalGroup::FlushPendingDecals() {
    SKD_FN(140201a10);
    Struct_1407eb550* self = (Struct_1407eb550*)this;
    ScopeGuard guard = {(char*)self};  // src: GUESS (low) scope guard, no effect beyond its destructor
    TESObjectREFR* resolved = 0;  // src: GUESS (medium) out-param filled by sub_14017ebe0
    for (unsigned i = 0; i < self->pendingDecalCount; ++i) {  // src: GUESS (high) loop index over entry array
        Struct_140201a10_entry* entry = (Struct_140201a10_entry*)((char**)self->pendingDecals)[i];  // src: GUESS (medium) entry from array at +0x20
        if (!entry)
            continue;
        if (!entry->ref && entry->refHandle != BSUntypedPointerHandle_16_10_hNull) {
            resolved = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&entry->refHandle, &resolved);
            TESObjectREFR* handle = resolved;  // src: GUESS (medium) resolved refcounted handle
            if (handle) {
                if (handle->Get3D2()) {
                    Struct_140201a10_newRef* newRef = (Struct_140201a10_newRef*)handle->Get3D2();  // src: GUESS (medium) new refcounted target
                    char* oldRef = entry->ref;  // src: GUESS (medium) previously held target
                    if (oldRef != (char*)newRef) {
                        if (newRef)
                            _InterlockedIncrement((volatile long*)&newRef->refCount);
                        entry->ref = (char*)newRef;
                        if (oldRef) {
                            // drop the old target's refcount; free it when this was the last ref
                            if (_InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1)
                                ((NiRefObject*)oldRef)->DeleteThis();
                        }
                    }
                }
            }
            handle = resolved;
            if (handle) {
                NiRefObject* subObj = &static_cast<BSHandleRefObject&>(*handle);  // src: GUESS (low) nested refcounted sub-object
                if ((((unsigned)_InterlockedExchangeAdd((volatile long*)&subObj->_refCount, -1)) - 1) & 0x3ff) {
                } else {
                    subObj->DeleteThis();
                }
            }
        }
        // dispatch the entry to the sound system (BSSoundHandle::PlayAtPosition)
        BGSDecalManager_AddDecal(BGSDecalManager_pInstance, entry, true, (u64)self);
    }
    unsigned count = self->pendingDecalCount;  // src: GUESS (medium) entry count
    if (count) {
        char** cursor = (char**)self->pendingDecals;  // src: GUESS (medium) walks the entry array
        char** endPtr = cursor + count;  // src: GUESS (medium) one past the last entry
        if (cursor != endPtr) {
            do {
                Struct_140201a10_entry* entry = (Struct_140201a10_entry*)*cursor;  // src: GUESS (medium) current entry
                if (entry) {
                    char* oldRef = entry->ref;  // src: GUESS (medium) held target to release
                    if (oldRef) {
                        if (_InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1)
                            ((NiRefObject*)oldRef)->DeleteThis();
                    }
                    operator_delete_sized(entry, 0xc8);
                }
                ++cursor;
            } while (cursor != endPtr);
        }
    }
    // free the entry array (BSTArrayBase::FreeBuffer) and reset the count
    if (self->pendingDecals)
        BSTArrayHeapAllocator_Deallocate(&self->pendingDecals);
    self->pendingDecalCount = 0;
}

// sub_140201780  name: BGSDecalGroup::Load  // src: GUESS (confidence: medium) (the other half of sub_140201670, which saves the decals of a projectile's group)
// sub_140201780: reads the decals that a projectile had made when the game was saved, and keeps them as orders for new decals.
void BGSDecalGroup::Load(BGSLoadFormBuffer* buffer /* src: GUESS (high) */) {
    SKD_FN(140201780);
    Struct_140201780_decalGroup* self /* src: GUESS (high) */ = (Struct_140201780_decalGroup*)this;
    for (unsigned int left = buffer->ReadVarCount(); left; --left) {
        DECAL_CREATION_DATA* decal = new DECAL_CREATION_DATA;  // src: GUESS (high)
        BSTempEffectSimpleDecal_LoadDecal(buffer, decal);
        bstarray::PushBack(self->orders, decal);
    }
}
