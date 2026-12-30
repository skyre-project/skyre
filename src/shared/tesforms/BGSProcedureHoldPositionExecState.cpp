// BGSProcedureHoldPositionExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureHoldPositionExecState.h
#include "types/IAIWorldLocation.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureHoldPositionExecState.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140474240_childKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140474240_childKey;

// Opaque_140474240_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140474240_mgr;

// Opaque_140474300_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140474300_manager;

namespace {
// Struct_140474400_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140474400_mgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    unsigned long long bucketBase;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140474400_mgr) == 0x1A8, "Struct_140474400_mgr layout");
}

namespace {
// Struct_140474400_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140474400_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140474400_node) == 0x18, "Struct_140474400_node layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* BSTSingletonImplicit_QInstance(void) throw(...);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey) throw(...);  // 140461a70
extern "C" char DAT_1418c7650[];
extern "C" char DAT_1418c6910[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct Guard {
    unsigned long long key;
    unsigned long long st;
    ~Guard() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}



// sub_140458df0  name: BGSProcedureHoldPositionExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureHoldPositionExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureHoldPositionExecState)
// sub_140458df0: call sub_140474240; if (a2 & 1) call sub_1415a743c(a1, 0x10); return a1.
BGSProcedureHoldPositionExecState* BGSProcedureHoldPositionExecState::DeletingDtor(unsigned int releaseStorage /* src: GUESS (medium) */) {
    SKD_FN(140458df0);
    this->Destruct();
    // bit 0 of the flag requests freeing the 0x10-byte object block
    if ((releaseStorage & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x10);
    return this;
}

// sub_140474240  name: BGSProcedureHoldPositionExecState::~BGSProcedureHoldPositionExecState  // src: LE_MAP (??1BGSProcedureHoldPositionExecState@@UAE@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Teardown: resets vptrs of BGSProcedureHoldPositionExecState to IProcedureTreeExecState, releasing child at +8.
// body: MUDCRAB (skyrim/ai/Owner474240.cpp)
void BGSProcedureHoldPositionExecState::Destruct() noexcept {
    SKD_FN(140474240);
    (*(void**)this) = BGSProcedureHoldPositionExecState_vftable;
    IAIWorldLocation* child = this->holdLocation;  // src: GUESS (medium) child object at +8
    if (child) {
        Opaque_140474240_childKey* childKey = (Opaque_140474240_childKey*)((unsigned long long (*)(char*))(*(IAIWorldLocation_vtbl**)child)->QType)((char*)child);  // src: GUESS (low) key returned by child vfunc +0x98
        // handler lookup by key; the global manager is passed straight in as the first argument
        BSTDerivedCreator* handler = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)BSTSingletonImplicit_QInstance(), (unsigned long long*)childKey);  // src: GUESS (low)
        if (handler)
            handler->Destroy(child);
    }
    this->holdLocation = nullptr;
    (*(void**)this) = IProcedureTreeExecState_vftable;
}

// sub_140474300  name: BGSProcedureHoldPositionExecState::RecycleChildren  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 23 of 23 other sourced functions in this slot have the name)
// sub_140474300: if self->+8 non-null, resolve key via vcall+0x98, lookup, call vcall+0x10 on result; always clear self->+8.
void BGSProcedureHoldPositionExecState::RecycleChildren() {
    SKD_FN(140474300);
    // Object held in this->holdLocation; it is cleared on both paths below.
    IAIWorldLocation* obj = this->holdLocation;  // src: GUESS (medium)
    if (obj) {
        // Virtual slot 0x98 yields the lookup key for the held object.
        unsigned long long key = ((unsigned long long (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->QType)(obj);  // src: GUESS (low)
        Opaque_140474300_manager* manager = (Opaque_140474300_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long found = BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low)
        if (found)
            (*(void (**)(void*, void*))(*(char**)found + 0x10))((void*)found, obj);
        this->holdLocation = nullptr;
    } else {
        this->holdLocation = nullptr;
    }
}

// sub_140474380  name: BGSProcedureHoldPositionExecState::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 30 of 30 other sourced functions in this slot have the name)
// sub_140474380: sets flag from a1->+8, calls sub_140639f00; if set, vcall +0x98 -> sub_140639b90 -> vcall +0xa0.
__int64 BGSProcedureHoldPositionExecState::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(140474380);
    s64 retval;  // src: GUESS (low)
    // flag is non-zero when holdLocation is set; it is serialised first
    bool hasUnk08 = this->holdLocation != nullptr;  // src: GUESS (medium)
    buffer->SaveDataEndian(&hasUnk08, 1);
    if (hasUnk08) {
        IAIWorldLocation* obj = this->holdLocation;  // src: GUESS (low)
        s64* name = (s64*)((__int64 (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->QType)(obj);  // src: GUESS (low)
        buffer->SaveString((char*)(*name));
        obj = this->holdLocation;
        return ((__int64 (*)(void*, char*))(*(IAIWorldLocation_vtbl**)obj)->SaveGame)(obj, (char*)buffer);
    }
    return retval;  // src: GUESS (low)
}

// sub_140474400  name: BGSProcedureHoldPositionExecState::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 30 of 30 other sourced functions in this slot have the name)
// Looks up a handler by 64-bit key in a hash table, calls its vtable methods, stores the result at self+8.
void BGSProcedureHoldPositionExecState::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(140474400);
    unsigned char flag;  // src: GUESS (medium) read from buffer
    unsigned hash;  // src: GUESS (medium) hash of the lookup key
    buffer->LoadDataEndian(&flag, 1u);
    if (flag) {
        Guard guard;  // src: GUESS (medium) holds the 64-bit key
        guard.st = 0xFFFFFFFFFFFFFFFEULL;
        IAIWorldLocation* handler = 0;  // src: GUESS (medium) result stored into this->holdLocation
        guard.key = 0;
        buffer->LoadStringA_140637c30(&guard.key);
        Struct_140474400_mgr* mgr = (Struct_140474400_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium) hash table owner
        BSCRC32_CRC_8Bytes(&hash, guard.key);
        unsigned long long bucketBase = mgr->bucketBase;  // src: GUESS (medium) bucket array
        if (bucketBase) {
            // bucket count is a power of two, so the hash is masked with (count - 1)
            Struct_140474400_node* node = (Struct_140474400_node*)(bucketBase + 0x18ULL * (unsigned long long)(hash & (mgr->capacity - 1)));  // src: GUESS (medium) bucket head
            if (node->next) {
                while (node->key != guard.key) {
                    node = (Struct_140474400_node*)node->next;
                    if ((unsigned long long*)node == (unsigned long long*)mgr->sentinel)
                        goto LABEL_9;
                }
                {
                    BSTDerivedCreator* entry = (BSTDerivedCreator*)node->creator;  // src: GUESS (low) matching entry
                    if (entry)
                        handler = (IAIWorldLocation*)entry->CreateImpl();
                }
            }
        }
    LABEL_9:
        ((void (*)(void*, void*))(*(IAIWorldLocation_vtbl**)handler)->LoadGame)(handler, buffer);
        this->holdLocation = handler;
    }
}

// sub_14045acd0  name: BGSProcedureHoldPositionExecState::GetHoldPositionLocation  // src: FO4_PDB (order: between 14045ac40 and 14045ace0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
IAIWorldLocation* BGSProcedureHoldPositionExecState::GetHoldPositionLocation() {
    SKD_FN(14045acd0);
    return this->holdLocation;
}
