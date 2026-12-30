// BGSProcedureHoverExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureHoverExecState.h
#include "polymorphic_object.h"
#include "types/Struct_140495d10.h"
#include "types/BGSProcedureHoverExecState.h"
#include <intrin.h>
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140475820_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140475820_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140475820_held) == 0x10, "Struct_140475820_held layout");
}

namespace {
// Struct_140475950_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140475950_src {
    unsigned char _pad_0[0x48];
    unsigned char flags;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140475950_src) == 0x49, "Struct_140475950_src layout");
}

namespace {
// Struct_140475b60_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140475b60_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140475b60_refObj) == 0x10, "Struct_140475b60_refObj layout");
}

// Opaque_140475630_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140475630_key;

// Opaque_140475630_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140475630_mgr;

// Opaque_1404756f0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404756f0_key;

// Opaque_1404756f0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404756f0_manager;

// Opaque_140475b60_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140475b60_manager;

// Opaque_140475b60_procKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140475b60_procKey;

namespace {
// Struct_140475770_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140475770_name {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140475770_name) == 0x8, "Struct_140475770_name layout");
}

namespace {
// Struct_140475820_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140475820_mgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    void* table;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140475820_mgr) == 0x1A8, "Struct_140475820_mgr layout");
}

namespace {
// Struct_140475820_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140475820_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* ref;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140475820_entry) == 0x18, "Struct_140475820_entry layout");
}
extern "C" char DAT_1418cd490[];
extern "C" char DAT_1418c6910[];
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
namespace {
struct RcSlot {
    void** s;
    ~RcSlot() {
        char* rc = (char*)s[2];  // src: GUESS (medium) refcounted object at +0x10
        if (rc && _InterlockedExchangeAdd((volatile long*)(rc + 8), -1) == 1)
            ((PolymorphicObject*)rc)->DeletingDtor(1);
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
typedef void (*Fn3)(char*, const char*, unsigned);
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, char* n);  // 140467bc0
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        char* c = p;
        if (c) {
            if (_InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
                (*(void(__fastcall**)(char*, unsigned int))(*(uintptr_t*)c))(c, 1);
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140475630  name: BGSProcedureHoverExecState::~BGSProcedureHoverExecState  // src: GUESS (confidence: high) (sets vptr, releases +0x8 child and +0x10 refcounted member, resets vptr to base)
void** BGSProcedureHoverExecState::Destruct() {
    SKD_FN(140475630);
    ((void**)this)[0] = BGSProcedureHoverExecState_vftable;
    {
        RcSlot slotGuard{((void**)this)};  // src: GUESS (medium) scope guard releasing +0x10 on exit
        char* child = (char*)((void**)this)[1];  // src: GUESS (medium) object at +0x8, released below
        if (child) {
            Opaque_140475630_key* key = (Opaque_140475630_key*)(*(void* (**)(void*))(*(char**)child + 0x98))(child);  // src: GUESS (low) key from child vcall
            Opaque_140475630_mgr* mgr = (Opaque_140475630_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) manager singleton lookup
            char* ref = (char*)BSTFactoryManager_GetFactory((char*)mgr, (unsigned long long*)key);  // src: GUESS (low) resolved ref
            if (ref)
                (*(void (**)(void*, void*))(*(char**)ref + 0x10))(ref, child);
        }
        ((void**)this)[1] = 0;
    }
    Struct_140495d10* base = (Struct_140495d10*)IProcedureTreeExecState_vftable;  // src: GUESS (medium) base class vtable address
    ((void**)this)[0] = base;
    return (void**)base;
}

// sub_1404756f0  name: BGSProcedureHoverExecState::RecycleChildren  // src: FO4_PDB (BGSProcedureHoverExecState::RecycleChildren, vtable sim 1.00)
// Clears self->unk08 (the held hover object) after releasing it via vfunc +0x10 on the looked-up handler.
void BGSProcedureHoverExecState::RecycleChildren() {
    SKD_FN(1404756f0);
    char* hoverObj = (char*)this->targetLocation;  // src: GUESS (medium)
    if (hoverObj) {
        Opaque_1404756f0_key* key = (Opaque_1404756f0_key*)(*(void* (**)(void*))(*(char**)hoverObj + 0x98))(hoverObj);  // src: GUESS (low)
        Opaque_1404756f0_manager* manager = (Opaque_1404756f0_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        char* handler = (char*)BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low)
        if (handler)
            (*(void (**)(void*, void*))(*(char**)handler + 0x10))(handler, hoverObj);
        this->targetLocation = 0;
    } else {
        this->targetLocation = 0;
    }
}

// sub_140475770  name: BGSProcedureHoverExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureHoverExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureHoverExecState)
// sub_140475770: conditional callback dispatch on a1+8 / a1+0x10 flags, writes bool to a1+0x18
void BGSProcedureHoverExecState::SaveGame(char* buf /* src: GUESS (medium) */) {
    SKD_FN(140475770);
    // flag: whether the optional object at unk08 is set
    bool hasObj = this->targetLocation != nullptr;  // src: GUESS (medium)
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, &hasObj, 1, 1, 0);
    if (hasObj) {
        char* obj = (char*)this->targetLocation;
        Struct_140475770_name* name = (Struct_140475770_name*)(*(void* (**)(void*))(*(char**)obj + 0x98))(obj);  // src: GUESS (low)
        ((Fn3)BGSSaveGameBuffer_SaveString)(buf, (const char*)name->name, 0);
        (*(void (**)(void*, void*))(*(char**)obj + 0xa0))(obj, buf);
    }
    // second flag: whether unk10 is set, stored in unk18
    this->hasPathingRequest = this->pathRequest != nullptr;
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(buf, &this->hasPathingRequest, 1, 1, 0);
}

// sub_140475820  name: BGSProcedureHoverExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureHoverExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureHoverExecState)
// sub_140475820: conditional lookup-and-cache of a component pointer into a[1], then release of a[2] refcounted slot.
void BGSProcedureHoverExecState::LoadGame(BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    SKD_FN(140475820);
    unsigned long long keyStr[5];  // src: GUESS (medium) (BSFixedString-like key buffer)
    char bhasTargetLocation /* name src: FO4_PDB */;  // name was: flag (GUESS medium) (read as a bool gate)
    unsigned hash;  // src: GUESS (low) (hash of key, feeds bucket index)
    keyStr[1] = 0xFFFFFFFFFFFFFFFEull;
    src->LoadDataEndian(&bhasTargetLocation, 1);
    if (bhasTargetLocation) {
        keyStr[0] = 0;
        src->LoadStringA_140637c30(keyStr);
        void* component = 0;  // src: GUESS (medium) (result cached into this->unk08)
        Struct_140475820_mgr* mgr = (Struct_140475820_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) (global manager, offsets unknown)
        BSCRC32_CRC_8Bytes(&hash, keyStr[0]);
        char* table = (char*)mgr->table;  // src: GUESS (low) (hash table base)
        if (table) {
            Struct_140475820_entry* entry = (Struct_140475820_entry*)(table + 0x18 * ((unsigned long long)hash & (unsigned)(mgr->capacity - 1)));  // src: GUESS (low) (bucket entry)
            if (entry->next) {
                while (entry->key != keyStr[0]) {
                    entry = (Struct_140475820_entry*)entry->next;
                    if ((char*)entry == (char*)mgr->sentinel)
                        goto label9;
                }
                char* ref = (char*)entry->ref;  // src: GUESS (low) (refcounted entry value)
                if (ref)
                    component = (*(void* (**)(void*))(*(char**)ref + 8))(ref);
            }
        }
    label9:
        (*(void (**)(void*, char*))(*(char**)component + 0xa8))(component, (char*)src);
        this->targetLocation = component;
        BSFixedString_Release((clib::BSFixedString*)keyStr);  // retail 0x1404758ee: rcx = &keyStr[0] (rsp+0x20), the key string
    }
    src->LoadDataEndian(&this->hasPathingRequest, 1);
    Struct_140475820_held* held = (Struct_140475820_held*)this->pathRequest;  // src: GUESS (low) (refcounted slot released below)
    if (held) {
        this->pathRequest = 0;
        if (_InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
}

// sub_140475950  name: BGSProcedureHoverExecState::InitLoadGame  // src: LE_MAP (?InitLoadGame@BGSProcedureHoverExecState@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x8 of BGSProcedureHoverExecState)
// Updates ref-counted member at a1+0x10 from a2+0x28 when enabled
void BGSProcedureHoverExecState::InitLoadGame(char* src /* src: GUESS (low) */) {
    SKD_FN(140475950);
    unsigned char flags = ((Struct_140475950_src*)src)->flags;  // src: GUESS (medium)
    // bit 5 gates the update; the state byte at 0x18 must be set as well
    if (!((flags >> 5) & 1) && this->hasPathingRequest != 0) {
        Actor* target = (Actor*)BGSLoadFormData_GetActor(src + 0x28);  // src: GUESS (low)
        if (target) {
            RefPtr held;  // src: GUESS (low)
            Actor_GetCurrentPathingRequest(target, &held.p);
            BSTSmartPointer_PathingRequest_assign((char**)&this->pathRequest, held.p);
        }
    }
}

// sub_140475b60  name: BGSProcedureHoverExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureHoverExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureHoverExecState)
BGSProcedureHoverExecState* BGSProcedureHoverExecState::DeletingDtor(unsigned int flags /* src: GUESS (high) bit 0 requests sized delete */) {
    SKD_FN(140475b60);
    (*(void**)this) = BGSProcedureHoverExecState_vftable;
    void* owner = this->targetLocation;  // src: GUESS (medium) object at +8 with vtable slot 0x98
    if (owner) {
        Opaque_140475b60_procKey* procKey = (Opaque_140475b60_procKey*)(*(void* (**)(void*))(*(char**)owner + 0x98))(owner);  // src: GUESS (medium) key returned by owner
        Opaque_140475b60_manager* manager = (Opaque_140475b60_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) global lookup result
        unsigned long long handle = BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)procKey);  // src: GUESS (low) registry handle
        if (handle)
            (*(void (**)(void*, void*))(*(char**)handle + 0x10))((void*)handle, owner);
    }
    this->targetLocation = 0;
    Struct_140475b60_refObj* refObj = (Struct_140475b60_refObj*)this->pathRequest;  // src: GUESS (medium) refcounted object at +0x10
    // Drop the reference; the last holder destroys the object.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
