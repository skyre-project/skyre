// BGSProcedureGuardExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureGuardExecState.h
#include "types/IAIWorldLocation.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureGuardExecState.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140473ae0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140473ae0_key;

// Opaque_140473ae0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140473ae0_manager;

// Opaque_140473b70_lookupKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140473b70_lookupKey;

// Opaque_140473b70_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140473b70_manager;

namespace {
// Struct_140473c90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140473c90_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140473c90_entry) == 0x8, "Struct_140473c90_entry layout");
}

namespace {
// Struct_140473c90_manager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140473c90_manager {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    void* table;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140473c90_manager) == 0x1A8, "Struct_140473c90_manager layout");
}

namespace {
// Struct_140473c90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140473c90_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140473c90_node) == 0x18, "Struct_140473c90_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" char DAT_1418c75b0[];
extern "C" char DAT_1418c6910[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
// BSFixedString dtor
namespace {
struct KeyGuard {
    unsigned long long key;
    unsigned long long st;
    ~KeyGuard() { BSFixedString_Release((clib::BSFixedString*)&key); }  // retail 0x140473d6c: rcx = &key (rsp+0x28)
};
}

// sub_140458db0  name: BGSProcedureGuardExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureGuardExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureGuardExecState)
// sub_140458db0: calls sub_140473ae0(); if (a2 & 1) sub_1415a743c(a1, 0x18); returns a1.
BGSProcedureGuardExecState* BGSProcedureGuardExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458db0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x18u);
    return this;
}

// sub_140473ae0  name: BGSProcedureGuardExecState::~BGSProcedureGuardExecState  // src: LE_MAP (??1BGSProcedureGuardExecState@@UAE@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// BGSProcedureGuardExecState dtor-like reset: notify child exec state, then rebase vptr to IProcedureTreeExecState.
void** BGSProcedureGuardExecState::Destruct() {
    SKD_FN(140473ae0);
    try {
        (*(void**)this) = BGSProcedureGuardExecState_vftable;
        IAIWorldLocation* child = this->warnAndAttackArea;  // src: GUESS (medium)
        if (child) {
            // vtbl slot 0x98: returns the key used to look up the notify target
            Opaque_140473ae0_key* key = (Opaque_140473ae0_key*)((unsigned long long (*)(void*))(*(IAIWorldLocation_vtbl**)child)->QType)(child);  // src: GUESS (medium)
            Opaque_140473ae0_manager* manager = (Opaque_140473ae0_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
            BSTDerivedCreator* result = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (medium)
            if (result)
                result->Destroy(child);
        }
        this->warnAndAttackArea = 0;
        (*(void**)this) = IProcedureTreeExecState_vftable;
        return (void**)IProcedureTreeExecState_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140473b70  name: BGSProcedureGuardExecState::RecycleChildren  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 23 of 23 other sourced functions in this slot have the name)
// sub_140473b70: if this->+8 is set, resolve a key via vfunc 0x98 and dispatch vfunc 0x10 on the lookup result; always clear this->+8.
void BGSProcedureGuardExecState::RecycleChildren() {
    SKD_FN(140473b70);
    IAIWorldLocation* execState = this->warnAndAttackArea;  // src: GUESS (medium)
    if (execState) {
        // vfunc 0x98 yields the key used to look up the handler
        Opaque_140473b70_lookupKey* lookupKey = (Opaque_140473b70_lookupKey*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)execState)->QType)(execState);  // src: GUESS (medium)
        Opaque_140473b70_manager* manager = (Opaque_140473b70_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        IAIWorldLocation* handler = (IAIWorldLocation*)BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)lookupKey);  // src: GUESS (medium) handler object (vfunc 2 releases execState)
        if (handler)
            ((void (*)(void*, void*))(*(IAIWorldLocation_vtbl**)handler)->RecycleChildren)(handler, execState);
        this->warnAndAttackArea = 0;
    } else {
        this->warnAndAttackArea = 0;
    }
}

// sub_140473c10  name: BGSProcedureGuardExecState::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 30 of 30 other sourced functions in this slot have the name)
// sub_140473c10: bool-gated virtual dispatch on a1->[8] writing via sub_140639f00/sub_140639b90
long long BGSProcedureGuardExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140473c10);
    bool hasObj = this->warnAndAttackArea != nullptr;  // src: GUESS (medium) -- warnAndAttackArea non-null gates the write
    buf->SaveDataEndian(&hasObj, 1);
    if (hasObj) {
        IAIWorldLocation* obj = this->warnAndAttackArea;  // src: GUESS (medium)
        s64* strRef = (s64*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->QType)(obj);  // src: GUESS (low)
        buf->SaveString((const char*)(*strRef));
        obj = this->warnAndAttackArea;
        return ((long long (*)(void*, char*))(*(IAIWorldLocation_vtbl**)obj)->SaveGame)(obj, (char*)buf);
    }
    return 0;
}

// sub_140473c90  name: BGSProcedureGuardExecState::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 30 of 30 other sourced functions in this slot have the name)
// Looks up a handler by hashed key in a table at this+0x1a0, calls its vfunc 0xA8 on a2, stores it at a1+8.
void BGSProcedureGuardExecState::LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (low) */) {
    SKD_FN(140473c90);
    char readOk;  // src: GUESS (medium)
    reader->LoadDataEndian(&readOk, 1);
    if (readOk) {
        IAIWorldLocation* handler = 0;  // src: GUESS (medium)
        KeyGuard keyGuard;  // src: GUESS (medium)
        keyGuard.st = 0xFFFFFFFFFFFFFFFEULL;
        keyGuard.key = 0;
        reader->LoadStringA_140637c30(&keyGuard.key);
        Struct_140473c90_manager* manager = (Struct_140473c90_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, keyGuard.key);
        char* table = (char*)manager->table;  // src: GUESS (medium)
        if (table) {
            Struct_140473c90_node* node = (Struct_140473c90_node*)(table + 0x18 * (unsigned long long)(hash & (manager->bucketCount - 1)));  // src: GUESS (medium)
            if (node->next) {
                while (node->key != keyGuard.key) {
                    node = (Struct_140473c90_node*)node->next;
                    if ((char*)node == (char*)manager->sentinel)
                        goto L9;
                }
                {
                    Struct_140473c90_entry* entry = (Struct_140473c90_entry*)node->creator;  // src: GUESS (medium)
                    if (entry)
                        handler = (IAIWorldLocation*)((char* (*)(void*))(((void**)entry->unk00))[1])(entry);
                }
            }
        }
    L9:
        ((void (*)(void*, void*))(*(void***)handler)[0x15])(handler, reader);
        this->warnAndAttackArea = handler;
    }
}
