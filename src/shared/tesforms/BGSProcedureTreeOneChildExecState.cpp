// BGSProcedureTreeOneChildExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeOneChildExecState.h
#include "types/IProcedureTreeExecState.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureTreeOneChildExecState.h"
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14048b140_arContext: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14048b140_arContext {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
}

// Opaque_14048b140_keyPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048b140_keyPtr;

// Opaque_14048b140_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048b140_manager;

namespace {
// Struct_14048b1e0_childNameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048b1e0_childNameRef {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048b1e0_childNameRef) == 0x8, "Struct_14048b1e0_childNameRef layout");
}

namespace {
// Struct_14048b260_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048b260_owner {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1800];
    void* entries;  // 1820  src: GUESS (low)
};
static_assert(sizeof(Struct_14048b260_owner) == 0x1828, "Struct_14048b260_owner layout");
}
extern "C" void BGSProcedureTreeExecStateFactory_DestroySafe(void* p) throw(...);  // 14045ab50
extern "C" char DAT_1418c6bb8[];
extern "C" char DAT_1418c6910[];
namespace {
struct ChildRelease {
    void** s;
    ~ChildRelease() { BGSProcedureTreeExecStateFactory_DestroySafe(s[1]); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
// BGSSaveGameBuffer::SaveString at 140639b90: (buffer, text, flags)
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* self, const char* text, unsigned int flags);  // 140639b90
// Sets this->+8 to a new value, first releasing the old object via vtable calls and a lookup (sub_14045d070).
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void) throw(...);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" char DAT_141b58020[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key) throw(...);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct HNode {
    unsigned long long key;
    char* val;
    HNode* next;
};
struct KeyGuard {
    unsigned long long k;
    ~KeyGuard() { BSFixedString_Release((clib::BSFixedString*)&k); }
};
}
namespace {
}
namespace {
}

// sub_140456b10  name: BGSProcedureTreeOneChildExecState::~BGSProcedureTreeOneChildExecState  // src: GUESS (confidence: high) (dtor comment in file)
void** BGSProcedureTreeOneChildExecState::Destruct_140456b10() {
    SKD_FN(140456b10);
    *((void**)this) = BGSProcedureTreeOneChildExecState_vftable;
    {
        ChildRelease r{((void**)this)};
    }
    ((void**)this)[1] = 0;
    *((void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140456f90  name: BGSProcedureTreeOneChildExecState::~BGSProcedureTreeOneChildExecState  // src: GUESS (confidence: medium) (resets vptr twice, destroys child at +8, nulls it; matches the dtor comment)
// BGSProcedureTreeOneChildExecState dtor: reset vptr, destroy child at +8, set base vptr.
void** BGSProcedureTreeOneChildExecState::Destruct_140456f90() {
    SKD_FN(140456f90);
    *(void**)this = BGSProcedureTreeOneChildExecState_vftable;
    BGSProcedureTreeExecStateFactory_DestroySafe(this->childState);
    this->childState = 0;
    *(void**)this = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140458f40  name: BGSProcedureTreeOneChildExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureTreeOneChildExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureTreeOneChildExecState)
// body: MUDCRAB (unmapped/support/Obj458f40.cpp)
BGSProcedureTreeOneChildExecState* BGSProcedureTreeOneChildExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140458f40);
    // vtable is swapped to the base class around the child release
    *(void**)this = BGSProcedureTreeOneChildExecState_vftable;
    {
        // the child is released by the scope object when this block ends
        ChildRelease r{(void**)this};
    }
    this->childState = 0;
    *(void**)this = IProcedureTreeExecState_vftable;
    // bit 0 set: the object was heap-allocated, so free it
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_14045b070  name: BGSProcedureTreeOneChildExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureTreeOneChildExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureTreeOneChildExecState +6 more)
// sub_14045b070: call sub_14045ab50 on this->field_8, then null that field.
void BGSProcedureTreeOneChildExecState::ResetChild() {
    SKD_FN(14045b070);
    BGSProcedureTreeExecStateFactory_DestroySafe(this->childState);
    this->childState = 0;
}

// sub_14048b140  name: BGSProcedureTreeOneChildExecState::SetChildState  // src: FO4_PDB (BGSProcedureTreeOneChildExecState::SetChildState, tufill sim 0.92)
// Sets this->+8 to a new value, first releasing the old object via vtable calls and a lookup (sub_14045d070).
void BGSProcedureTreeOneChildExecState::SetChildState(unsigned long long apChildState /* name src: FO4_PDB */, unsigned long long** arContext /* name src: FO4_PDB */) {
    SKD_FN(14048b140);
    u64 key[2];  // src: GUESS (medium)
    IProcedureTreeExecState* oldObject = this->childState;  // src: GUESS (medium)
    if ((u64)oldObject != apChildState) {
        if (oldObject) {
            u64* srcKeys = *arContext;  // src: GUESS (low)
            key[0] = srcKeys[0];
            key[1] = ((Struct_14048b140_arContext*)srcKeys)->unk18;
            // Release the old object through its vtable slot 1 with the copied key.
            ((void (*)(char*, u64*))(*(IProcedureTreeExecState_vtbl**)oldObject)->CleanUp)((char*)oldObject, key);
            IProcedureTreeExecState* current = this->childState;  // src: GUESS (medium)
            if (current) {
                Opaque_14048b140_keyPtr* keyPtr = (Opaque_14048b140_keyPtr*)((void* (*)(char*))(*(IProcedureTreeExecState_vtbl**)current)->QType)((char*)current);  // src: GUESS (low)
                Opaque_14048b140_manager* manager = (Opaque_14048b140_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
                u64 lookupResult = BSTScatterTable_Lookup_5d070((char*)manager, (u64*)keyPtr);  // src: GUESS (low)
                BSTDerivedCreator* released = (BSTDerivedCreator*)lookupResult;  // src: GUESS (low)
                if (released) {
                    released->Destroy(current);
                }
            }
        }
        *(u64*)&this->childState = apChildState;
    }
}

// sub_14048b1e0  name: BGSProcedureTreeOneChildExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureTreeOneChildExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureTreeOneChildExecState +3 more)
// Null-checked member dispatch: forwards to sub_140639b90 then tail-calls vfunc +0x30 on this->[8].
// body: MUDCRAB (unmapped/support/Obj48b1e0.cpp)
void BGSProcedureTreeOneChildExecState::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */) {
    SKD_FN(14048b1e0);
    IProcedureTreeExecState* child = this->childState;  // src: GUESS (medium)
    if (child) {
        // slot 5 returns a pointer to the child's name string slot
        Struct_14048b1e0_childNameRef* childNameRef = (Struct_14048b1e0_childNameRef*)((char* (*)(void*))(*(IProcedureTreeExecState_vtbl**)child)->QType)(child);  // src: GUESS (low)
        BGSSaveGameBuffer_SaveString(apSaveGameBuffer, (char*)childNameRef->typeName, 0);
        IProcedureTreeExecState* child2 = this->childState;  // src: GUESS (medium)
        ((void (*)(void*, char*, char*))(*(IProcedureTreeExecState_vtbl**)child2)->SaveGame)(child2, (char*)apSaveGameBuffer, (char*)apCustomData);
        return;
    }
    BGSSaveGameBuffer_SaveString(apSaveGameBuffer, str_Empty_19, 0);
}

// sub_14048b260  name: BGSProcedureTreeOneChildExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureTreeOneChildExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureTreeOneChildExecState +3 more)
// Hash-table lookup of key (via sub_140637c30), store found object at a1+8, invoke its vfunc +0x38, release key.
// body: MUDCRAB (unmapped/support/BGSProcedureTreeOneChildExecState_48b260.cpp)
void BGSProcedureTreeOneChildExecState::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* extra /* src: GUESS (low) */) {
    SKD_FN(14048b260);
    BSTDerivedCreator* created = nullptr;
    KeyGuard typeName;
    typeName.k = 0;
    buf->LoadStringA_140637c30(&typeName.k);
    Struct_14048b260_owner* map = (Struct_14048b260_owner*)BGSProcedureTreeExecStateFactory_QInstance();
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, typeName.k);
    HNode* entries = (HNode*)map->entries;
    if (entries) {
        const HNode* entry = &entries[hash & (map->capacity - 1)];
        if (entry->next) {
            BSTDerivedCreator* factory = nullptr;
            bool found = false;
            do {
                if (entry->key == typeName.k) {
                    factory = (BSTDerivedCreator*)entry->val;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != map->sentinel);
            if (factory)
                created = (BSTDerivedCreator*)factory->CreateImpl();
        }
    }
    *(BSTDerivedCreator**)&this->childState = created;
    if (created)
        (*(void (**)(char*, char*, void*))(*(char**)created + 0x38))((char*)created, (char*)buf, (void*)extra);
}

// sub_14045ac20  name: BGSProcedureTreeOneChildExecState::GetDialogueTopicSelection  // src: LE_MAP (?GetDialogueTopicSelection@BGSProcedureTreeOneChildExecState@@UBEPBVBGSTopicSubtypeUnion@@XZ, matched by vtable slot 0x3 of BGSProcedureTreeOneChildExecState +6 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14045ac20: forwards virtual call +0x18 to member at +0x8 if non-null
void* BGSProcedureTreeOneChildExecState::GetDialogueTopicSelection_14045ac20() {
    SKD_FN(14045ac20);
    BGSProcedureTreeOneChildExecState* procedureState = this;
    void* p = procedureState->childState;
    if (p)
        return (*(void* (**)(void*))(*(char**)p + 0x18))(p);
    return 0;
}

// sub_14045ace0  name: BGSProcedureTreeOneChildExecState::GetHoldPositionLocation  // src: LE_MAP (?GetHoldPositionLocation@BGSProcedureTreeOneChildExecState@@UBEPBVIAIWorldLocation@@XZ, matched by vtable slot 0x4 of BGSProcedureTreeOneChildExecState +6 more)
// sub_14045ace0: virtual dispatch through member pointer at +0x8 (vfunc +0x20), or return 0
uint64_t BGSProcedureTreeOneChildExecState::GetHoldPositionLocation_14045ace0() {
    SKD_FN(14045ace0);
    BGSProcedureTreeOneChildExecState* self = this;
    void* p = self->childState;
    if (p)
        return (*(uint64_t (**)(void*))(*(char**)p + 0x20))(p);
    return 0;
}
