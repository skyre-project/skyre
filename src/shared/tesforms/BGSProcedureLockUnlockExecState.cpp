// BGSProcedureLockUnlockExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureLockUnlockExecState.h
#include "types/IAIWorldLocation.h"
#include "types/BSTDerivedCreator.h"
#include "types/Struct_140476e90.h"
#include "types/BGSProcedureLockUnlockExecState.h"
#include <windows.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"

// Opaque_140476ec0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476ec0_key;

// Opaque_140476ec0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476ec0_manager;

// Opaque_140476f50_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476f50_key;

// Opaque_140476f50_lookupRoot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476f50_lookupRoot;

// Opaque_140477940_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140477940_key;

// Opaque_140477940_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140477940_mgr;

namespace {
// Struct_1404772c0_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404772c0_name {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404772c0_name) == 0x8, "Struct_1404772c0_name layout");
}

namespace {
// Struct_140477380_factoryMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140477380_factoryMgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* endNode;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x180];
    void* bucketTable;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140477380_factoryMgr) == 0x1A8, "Struct_140477380_factoryMgr layout");
}
extern "C" char DAT_1418cdf28[];
extern "C" char DAT_1418c6910[];
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* BSTSingletonImplicit_QInstance(void) throw(...);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, u64* keyPtr) throw(...);  // 140461a70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {

struct FixedStrGuard {
    char* data;
    __forceinline FixedStrGuard() : data(nullptr) {}
    __forceinline ~FixedStrGuard() { BSFixedString_Release((clib::BSFixedString*)&data); }
};

struct FactoryEntry {
    char* key;
    void* factory;
    FactoryEntry* next;
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140476e90  name: BGSProcedureLockUnlockExecState::BGSProcedureLockUnlockExecState  // src: FO4_PDB (BGSProcedureLockUnlockExecState::BGSProcedureLockUnlockExecState, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140476e90: ctor for BGSProcedureLockUnlockExecState (vtable 0x1418cdf28).
BGSProcedureLockUnlockExecState* BGSProcedureLockUnlockExecState::Construct() {
    SKD_FN(140476e90);
    BGSProcedureLockUnlockExecState* self = this;
    self->location = 0;
    ((void**)self)[0] = BGSProcedureLockUnlockExecState_vftable;
    (*(uint16_t*)&self->lock) = 1;
    ((Struct_140476e90*)self)->_pad_12[0] = 1;  // byte at offset 0x12
    return self;
}

// sub_140476ec0  name: BGSProcedureLockUnlockExecState::~BGSProcedureLockUnlockExecState  // src: GUESS (confidence: high) (resets vtable to derived then base, releases the held lock object, clears the member, matching a dto)
// BGSProcedureLockUnlockExecState dtor: release lock, reset to IProcedureTreeExecState vtable
void** BGSProcedureLockUnlockExecState::Destruct() {
    SKD_FN(140476ec0);
    *((void**)this) = BGSProcedureLockUnlockExecState_vftable;
    IAIWorldLocation* heldLock = (IAIWorldLocation*)((void**)this)[1];  // src: GUESS (medium)
    if (heldLock) {
        // key is produced by the lock's virtual getter (slot 0x98)
        Opaque_140476ec0_key* key = (Opaque_140476ec0_key*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)heldLock)->QType)(heldLock);  // src: GUESS (medium)
        Opaque_140476ec0_manager* manager = (Opaque_140476ec0_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long handle = BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low)
        if (handle)
            (*(void (**)(void*, void*))(*(char**)handle + 0x10))((void*)handle, heldLock);
    }
    ((void**)this)[1] = 0;
    *((void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140476f50  name: BGSProcedureLockUnlockExecState::RecycleChildren  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 23 of 23 other sourced functions in this slot have the name)
// sub_140476f50: if this->+8 is set, look up a keyed object and invoke its vslot 0x10, then clear this->+8.
void BGSProcedureLockUnlockExecState::RecycleChildren() {
    SKD_FN(140476f50);
    IAIWorldLocation* obj = (IAIWorldLocation*)this->location;  // src: GUESS (medium) object stored at +8
    if (obj) {
        Opaque_140476f50_key* key = (Opaque_140476f50_key*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->QType)(obj);  // src: GUESS (medium) key from obj vslot 0x98
        Opaque_140476f50_lookupRoot* lookupRoot = (Opaque_140476f50_lookupRoot*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) lookup container
        unsigned long long keyed = BSTFactoryManager_GetFactory((char*)lookupRoot, (unsigned long long*)key);  // src: GUESS (medium) object found by key
        if (keyed)
            (*(void (**)(void*, void*))(*(char**)keyed + 0x10))((void*)keyed, obj);
        this->location = nullptr;
    } else {
        this->location = nullptr;
    }
}

// sub_1404772c0  name: BGSProcedureLockUnlockExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureLockUnlockExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureLockUnlockExecState)
// sub_1404772c0: flag = (a1->obj != 0); emit flag; if flag { emit vcall98(obj)->vtbl; obj->vcall A0(a2) }; emit a1+0x10, a1+0x11
void BGSProcedureLockUnlockExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1404772c0);
    bool flag = this->location != 0;  // src: GUESS (high) -- emitted as the first byte
    buf->SaveDataEndian(&flag, 1);
    if (flag) {
        IAIWorldLocation* obj = (IAIWorldLocation*)this->location;  // src: GUESS (medium)
        Struct_1404772c0_name* name = (Struct_1404772c0_name*)((char* (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->QType)(obj);  // src: GUESS (low)
        buf->SaveString((char*)name->name);
        obj = (IAIWorldLocation*)this->location;
        ((void (*)(void*, void*))(*(IAIWorldLocation_vtbl**)obj)->SaveGame)(obj, buf);
    }
    buf->SaveDataEndian(&this->lock[0], 1);
    buf->SaveDataEndian(&this->done, 1);
}

// sub_140477380  name: BGSProcedureLockUnlockExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureLockUnlockExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureLockUnlockExecState)
// sub_140477380: deserializes optional factory object and two byte fields from stream
void BGSProcedureLockUnlockExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140477380);
    char bhasLocation /* name src: FO4_PDB */;  // name was: hasFactory (GUESS medium) (flag byte read first, gates the factory block)
    stream->LoadDataEndian(&bhasLocation, 1);
    if (bhasLocation) {
        IAIWorldLocation* factoryObj = nullptr;  // src: GUESS (medium) (result of factory lookup)
        FixedStrGuard keyName;  // src: GUESS (medium) (string read from stream, freed by guard)
        stream->LoadStringA_140637c30(&keyName.data);
        Struct_140477380_factoryMgr* factoryMgr = (Struct_140477380_factoryMgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium) (manager singleton)
        unsigned hashOut;  // src: GUESS (medium) (hash of key)
        BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)keyName.data);
        FactoryEntry* bucketTable = (FactoryEntry*)factoryMgr->bucketTable;  // src: GUESS (medium) (hash bucket array)
        if (bucketTable) {
            unsigned bucketMask = factoryMgr->capacity - 1;  // src: GUESS (medium) (power-of-two mask)
            FactoryEntry* node = &bucketTable[hashOut & bucketMask];  // src: GUESS (medium) (bucket head)
            if (node->next != nullptr) {
                FactoryEntry* endNode = (FactoryEntry*)factoryMgr->endNode;  // src: GUESS (medium) (chain sentinel)
                while (node->key != keyName.data) {
                    node = node->next;
                    if (node == endNode)
                        goto label_done;
                }
                void* factory = node->factory;  // src: GUESS (medium) (matched entry payload)
                if (factory) {
                    factoryObj = (IAIWorldLocation*)(*(void* (**)(void*))(*(uintptr_t*)factory + 0x8))(factory);
                }
            }
        }
    label_done:
        // key not found in chain: factoryObj keeps its nullptr initialiser
        ((void (*)(void*, char*))(*(IAIWorldLocation_vtbl**)factoryObj)->LoadGame)(factoryObj, (char*)stream);
        this->location = factoryObj;
    }
    stream->LoadDataEndian(&this->lock[0], 1);
    stream->LoadDataEndian(&this->done, 1);
}

namespace {
// the base part of the destructor, run when the scope of the held state ends: the held pointer is cleared and the vtable becomes the base's
struct HeldStateScope_140477940 {
    BGSProcedureLockUnlockExecState* owner;
    explicit HeldStateScope_140477940(BGSProcedureLockUnlockExecState* o) : owner(o) {}
    ~HeldStateScope_140477940() {
        owner->location = nullptr;
        *(char**)owner = IProcedureTreeExecState_vftable;
    }
};
}

// sub_140477940  name: BGSProcedureLockUnlockExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureLockUnlockExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureLockUnlockExecState)
// sub_140477940: BGSProcedureLockUnlockExecState dtor (vtable reset, optional sized free when a2&1)
// body: MUDCRAB (skyrim/ai/BGSProcedureLockUnlockExecState_477940.cpp)
unsigned long long* BGSProcedureLockUnlockExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140477940);
    *(char**)this = BGSProcedureLockUnlockExecState_vftable;
    {
        // the held state is given back while this scope is open; its end clears the pointer and sets the base vtable
        HeldStateScope_140477940 scope(this);
        IAIWorldLocation* held = (IAIWorldLocation*)this->location;  // src: GUESS (medium) pointer at +8
        if (held) {
            Opaque_140477940_key* key = (Opaque_140477940_key*)((unsigned long long (*)(void*))(*(IAIWorldLocation_vtbl**)held)->QType)(held);  // src: GUESS (low) vtable slot 0x98 result
            BSTDerivedCreator* entry = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)(Opaque_140477940_mgr*)BSTSingletonImplicit_QInstance(), (unsigned long long*)key);  // src: GUESS (low) manager lookup, then lookup by key
            if (entry)
                entry->Destroy(held);
        }
    }
    if (flags & 1)
        operator_delete_sized(this, 0x18u);
    return ((unsigned long long*)this);
}
