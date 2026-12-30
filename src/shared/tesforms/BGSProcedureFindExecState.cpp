// BGSProcedureFindExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFindExecState.h
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureFindExecState.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1404690f0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404690f0_key;

// Opaque_1404690f0_lookupRoot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404690f0_lookupRoot;

// Opaque_140469180_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469180_key;

// Opaque_140469180_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469180_table;

namespace {
// Struct_140469200_nameSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469200_nameSlot {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140469200_nameSlot) == 0x8, "Struct_140469200_nameSlot layout");
}

namespace {
// Struct_1404692a0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404692a0_owner {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    unsigned long long bucketsPtr;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1404692a0_owner) == 0x1A8, "Struct_1404692a0_owner layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* BSTSingletonImplicit_QInstance(void) throw(...);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(void* self, unsigned long long key) throw(...);  // 140461a70
extern "C" char DAT_1418c7510[];
extern "C" char DAT_1418c6910[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct HNode {
    unsigned long long key;
    void* val;
    HNode* next;
};

// releases the child state through its creator; the item is taken by reference, as in the original
inline void Release_1404690f0(BSTDerivedCreator* creator, BGSAIWorldLocationRefRadius*& item) {
    creator->Destroy(item);
}
}

// sub_140458d70  name: BGSProcedureFindExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFindExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFindExecState)
// sub_140458d70: calls sub_1404690f0(this); if (flag & 1) sub_1415a743c(this, 0x18); returns this.
BGSProcedureFindExecState* BGSProcedureFindExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458d70);
    this->Destruct();
    // bit 0 of flags selects the extra call with size 0x18
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x18);
    return this;
}

// sub_1404690f0  name: BGSProcedureFindExecState::~BGSProcedureFindExecState  // src: LE_MAP (??1BGSProcedureFindExecState@@UAE@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1404690f0: BGSProcedureFindExecState teardown; releases child exec state and rebinds vtable to IProcedureTreeExecState.
// body: MUDCRAB (skyrim/ai/BGSProcedureFindExecState.cpp)
void** BGSProcedureFindExecState::Destruct() noexcept {
    SKD_FN(1404690f0);
    *((void**)this) = BGSProcedureFindExecState_vftable;
    BGSAIWorldLocationRefRadius* childState = (BGSAIWorldLocationRefRadius*)this->location;  // src: GUESS (medium)
    if (childState) {
        Opaque_1404690f0_key* key = (Opaque_1404690f0_key*)((void* (*)(void*))(*(BGSAIWorldLocationRefRadius_vtbl**)childState)->QType)(childState);  // src: GUESS (low)
        BSTDerivedCreator* execState = (BSTDerivedCreator*)BSTFactoryManager_GetFactory(BSTSingletonImplicit_QInstance(), (unsigned long long)key);  // src: GUESS (medium)
        if (execState)
            Release_1404690f0(execState, childState);
    }
    this->location = nullptr;
    *((void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140469180  name: BGSProcedureFindExecState::RecycleChildren  // src: FO4_PDB (BGSProcedureFindExecState::RecycleChildren, vtable sim 1.00)
// sub_140469180: if a1->+8 is set, resolve a key via vfunc 0x98 and lookup, dispatch vfunc 0x10 on the hit, then clear a1->+8.
void BGSProcedureFindExecState::RecycleChildren() {
    SKD_FN(140469180);
    BGSAIWorldLocationRefRadius* radius = this->location;  // src: GUESS (medium)
    if (radius) {
        Opaque_140469180_key* key = (Opaque_140469180_key*)((void* (*)(void*))(*(BGSAIWorldLocationRefRadius_vtbl**)(radius))->QType)(radius);  // src: GUESS (medium) // vfunc 0x98 yields the lookup key
        Opaque_140469180_table* table = (Opaque_140469180_table*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long hit = BSTFactoryManager_GetFactory(table, (unsigned long long)key);  // src: GUESS (medium)
        if (hit)
            (*(void (**)(void*, void*))(*(char**)hit + 0x10))((void*)hit, radius);
        this->location = nullptr;
    } else {
        this->location = nullptr;
    }
}

// sub_140469200  name: BGSProcedureFindExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureFindExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureFindExecState)
// sub_140469200: conditional vtable dispatch on self->+8, then serialize self->+0x10 (4 bytes) into buf
void BGSProcedureFindExecState::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(140469200);
    // Write a presence flag before the optional sub-object payload
    bool hasUnk08 = this->location != nullptr;  // src: GUESS (medium)
    buf->SaveDataEndian(&hasUnk08, 1);
    if (hasUnk08) {
        // Sub-object's name is fetched through its vtable, then written as a string
        BGSAIWorldLocationRefRadius* target = this->location;  // src: GUESS (medium)
        Struct_140469200_nameSlot* nameSlot = (Struct_140469200_nameSlot*)((void* (*)(void*))(*(BGSAIWorldLocationRefRadius_vtbl**)(target))->QType)(target);  // src: GUESS (low)
        buf->SaveString((const char*)nameSlot->name);
        target = this->location;
        ((void (*)(void*, void*))(*(BGSAIWorldLocationRefRadius_vtbl**)(target))->SaveGame)(target, buf);
    }
    buf->SaveDataEndian(&this->unk10[0], 4);
}

// sub_1404692a0  name: BGSProcedureFindExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureFindExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureFindExecState)
// sub_1404692a0: flag-gated hash lookup of a keyed object, virtual call on it, store result into a1+8, then emit a1+0x10 (4 bytes).
void BGSProcedureFindExecState::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1404692a0);
    unsigned long long keyArr[5];  // src: GUESS (medium)
    unsigned hashIdx;  // src: GUESS (medium)
    char bhasLocation /* name src: FO4_PDB */;  // name was: flag (GUESS high)
    Struct_1404692a0_owner* owner;  // src: GUESS (medium)
    unsigned long long bucketsPtr;  // src: GUESS (medium)
    HNode* node;  // src: GUESS (medium)
    BSTDerivedCreator* entry;  // src: GUESS (medium)
    BGSAIWorldLocationRefRadius* found;  // src: GUESS (medium)

    keyArr[1] = 0xFFFFFFFFFFFFFFFEull;
    loadBuffer->LoadDataEndian(&bhasLocation, 1);
    if (bhasLocation) {
        found = 0;
        keyArr[0] = 0;
        loadBuffer->LoadStringA_140637c30(keyArr);
        owner = (Struct_1404692a0_owner*)BSTSingletonImplicit_QInstance();
        BSCRC32_CRC_8Bytes(&hashIdx, keyArr[0]);
        bucketsPtr = owner->bucketsPtr;
        if (bucketsPtr) {
            node = (HNode*)(bucketsPtr + 0x18ull * ((unsigned long long)(owner->capacity - 1) & (unsigned long long)hashIdx));
            if (node->next) {
                while (node->key != keyArr[0]) {
                    node = node->next;
                    if (node == (HNode*)owner->sentinel)
                        goto LABEL_9;
                }
                entry = (BSTDerivedCreator*)node->val;
                if (entry)
                    found = (BGSAIWorldLocationRefRadius*)entry->CreateImpl();
            }
        }
    LABEL_9:
        ((void (*)(void*, char*))(*(BGSAIWorldLocationRefRadius_vtbl**)found)->vf15)(found, (char*)loadBuffer);
        this->location = found;  // run-time type is BGSAIWorldLocationRefRadius
        BSFixedString_Release((clib::BSFixedString*)keyArr);
    }
    loadBuffer->LoadDataEndian(&this->unk10[0], 4);
}
