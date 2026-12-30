// BGSProcedureEscortExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureEscortExecState.h
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "types/IAIWorldLocation.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureEscortExecState.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/Actor.h"
#include <stdint.h>
#include "types/AIProcess.h"
#include <windows.h>
#include "skd_ints.h"
#include <new>
#include <stddef.h>
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140467540_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140467540_this {
    unsigned char _pad_0[0x35];
    unsigned char unk35[0x7];           // 35  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140467540_this) == 0x40, "Struct_140467540_this layout");
}

namespace {
// Struct_140467540_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140467540_vt {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140467540_vt) == 0x70, "Struct_140467540_vt layout");
}

namespace {
// Struct_1404678e0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404678e0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of Actor)
    unsigned char _pad_14[0xE4];
    char* refExtra;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1404678e0_ref) == 0x100, "Struct_1404678e0_ref layout");
}

// Opaque_140467290_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140467290_key;

// Opaque_140467d70_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140467d70_key;
namespace {
struct Struct_140467d70_owned;
// Struct_140467d70_owned_vtbl: the vtable of Struct_140467d70_owned as this function uses it (slot 0 = scalar deleting dtor); src: SHAPE (class not known)
struct Struct_140467d70_owned_vtbl {
    void (*unk00)(Struct_140467d70_owned* self, int flags);  // 00
};
// Struct_140467d70_owned: a record only this function uses (the refcounted object at +0x28: vtable, count at +8); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140467d70_owned {
    Struct_140467d70_owned_vtbl* unk00;  // 00
    int refCount;                           // 08  refcount  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140467d70_owned) == 0x10, "Struct_140467d70_owned layout");
}

// Opaque_140467d70_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140467d70_manager;

namespace {
// Struct_140467540_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140467540_mgr {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    void* table;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140467540_mgr) == 0x1A8, "Struct_140467540_mgr layout");
}

namespace {
// Struct_140467540_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140467540_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long fac;           // 08  src: GUESS (low)
    Struct_140467540_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140467540_entry) == 0x18, "Struct_140467540_entry layout");
}
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, ...);  // 140637e70
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df628[];
extern "C" unsigned DAT_14219e55c;
namespace {

struct FixedStr {
    unsigned long long data;
    __forceinline FixedStr() : data(0) {}
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

struct RefObj {
    void** vt;
    volatile long rc;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct StreamWrap {
    void* vt;
    void* pad;
    __forceinline StreamWrap(char* s) {
        PathingStreamLoadGame_ctor((char*)this, s);
    }
    __forceinline ~StreamWrap() {
        PathingStreamLoadGame_dtor(&vt);
    }
};

}
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void AIProcess_SetEscortingPlayer(char* a, unsigned char b);  // 1406e97a0
extern "C" unsigned int DAT_143230774;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool TESPackage_GetIsCreated(char* a);  // 140497360
extern "C" char Actor_IsFollowing_9ff80(long long self, long long handle);  // 14069ff80
extern "C" void AIProcess_ClearCurrentPackage(char* a, char* b);  // 1406e99e0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct RefHold {
    char* p;  // src: GUESS (low) held ref
    RefHold(char* v /* src: GUESS (low) */) : p(v) {}
    ~RefHold() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk28[0], -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefHold_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" char DAT_1418cacb0[];
extern "C" char DAT_1418c6910[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_1404671b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404671b0_holder {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404671b0_holder) == 0x10, "Struct_1404671b0_holder layout");
}
// Opaque_1404671b0_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404671b0_mgr;
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void dtor_140467130_0(void*) noexcept;
extern "C" void dtor_140467130_1(void*) noexcept;
extern "C" char vtbl_1418cacb0[];
namespace {
struct Sub0 {
    char pad[0x10];
    __forceinline Sub0() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Sub0() noexcept { dtor_140467130_0(this); }
};

struct Sub1 {
    char pad[0x08];
    __forceinline Sub1() { BSTArrayBase_ctor(this); }
    __forceinline ~Sub1() noexcept { dtor_140467130_1(this); }
};

struct Inner {
    Sub0 s0;
    Sub1 s1;
    uint64_t f18;
    uint32_t f20;
    uint16_t f24;
    uint8_t f26;
    __forceinline Inner() : s0(), s1(), f18(0), f20(0), f24(0), f26(0) {}
    __forceinline ~Inner() noexcept {}
};

struct EscortExecState {
    void* vftable;
    uint64_t f08;
    Inner inner;
    uint64_t f38;

    __forceinline EscortExecState()
        : vftable(vtbl_1418cacb0), f08(0), inner(), f38(0) {}
};
}
struct PathingStreamSaveGame;
struct TESForm;
namespace {
// Struct_140467310_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140467310_self {
    unsigned char _pad_0[0x35];
    unsigned char unk35[0x7];           // 35  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140467310_self) == 0x40, "Struct_140467310_self layout");
}
// Opaque_140467310_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140467310_p;
struct BGSSaveGameBuffer;
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer*, const char*, int);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a);  // 1407ac2b0
// 1407ac2b0
namespace {

__forceinline void SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n) {
    reinterpret_cast<void(__fastcall*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, int)>(BGSSaveGameBuffer_SaveDataEndian)(
        buf, src, n, n, 0);
}

__forceinline void SaveString(BGSSaveGameBuffer* buf, const char* s) {
    BGSSaveGameBuffer_SaveString(
        buf, s, 0);
}

__forceinline void SaveRefHandle(BGSSaveGameBuffer* buf, char* ref) {
    reinterpret_cast<unsigned long long(__fastcall*)(BGSSaveGameBuffer*, unsigned long long, unsigned)>(BGSSaveGameBuffer_SaveFormID_39b00)(
        buf, reinterpret_cast<unsigned long long>(ref), 0);
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((void(__fastcall*)(char*))(*(const BSHandleRefObject_vtbl**)rc)->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct StreamWrapper {
    void* vftable[2];
    __forceinline StreamWrapper(BGSSaveGameBuffer* buf) {
        PathingStreamSaveGame_ctor(this, buf);
    }
    __forceinline ~StreamWrapper() {
        PathingStreamSaveGame_dtor(vftable);
    }
};

struct ObjRef {
    void (**vftable)(void*, unsigned);
    // refcount at +8: retail `lock inc [reg+0x8]` (a 4-byte pad here put it at +0xc; cellfix4, atomic_audit --offsets)
    volatile long refCount;
};
static_assert(offsetof(ObjRef, refCount) == 8, "retail refcount offset");

struct SmartObjPtr {
    ObjRef* p;
    __forceinline SmartObjPtr(ObjRef* r) : p(r) {
        if (r) {
            _InterlockedIncrement(&r->refCount);
        }
    }
    __forceinline ~SmartObjPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}

// sub_140467290  name: BGSProcedureEscortExecState::RecycleChildren  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 23 of 23 other sourced functions in this slot have the name)
// sub_140467290: release a1->+8 via vtable dispatch and clear the slot
void BGSProcedureEscortExecState::RecycleChildren() {
    SKD_FN(140467290);
    IAIWorldLocation* ref = this->destination;  // src: GUESS (medium)
    if (ref) {
        // slot 0x98 is past the header's vtbl struct, so the dispatch stays a raw call
        Opaque_140467290_key* key = (Opaque_140467290_key*)((unsigned long long (*)(void*))(*(IAIWorldLocation_vtbl**)ref)->QType)(ref);  // src: GUESS (low)
        char* handler = (char*)BSTFactoryManager_GetFactory((char*)BSTSingletonImplicit_QInstance(), (unsigned long long*)key);  // src: GUESS (low)
        if (handler)
            (*(void (**)(void*, void*))(*(char**)handler + 0x10))(handler, ref);
        // clear the slot so the released ref is not reused
        this->destination = nullptr;
    } else {
        this->destination = nullptr;
    }
}

// sub_140467540  name: BGSProcedureEscortExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureEscortExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureEscortExecState)
// sub_140467540: loads package/quest data, actor handle array, and refcounted object from stream
void BGSProcedureEscortExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140467540);
    char hasObj;
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasObj, 1, 1);
    if (hasObj) {
        FixedStr str;
        stream->LoadStringA_140637c30(&str.data);
        IAIWorldLocation* obj = 0;
        Struct_140467540_mgr* mgr = (Struct_140467540_mgr*)BSTSingletonImplicit_QInstance();
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, str.data);
        char* table = (char*)mgr->table;
        if (table) {
            unsigned mask = mgr->bucketCount - 1;
            Struct_140467540_entry* entry = (Struct_140467540_entry*)(table + 0x18ULL * (hash & mask));
            if (entry->next) {
                while (entry->key != str.data) {
                    entry = entry->next;
                    if ((unsigned long long*)entry == (unsigned long long*)mgr->sentinel)
                        goto found_done;
                }
                void* fac = (void*)entry->fac;
                if (fac)
                    obj = (IAIWorldLocation*)(*(void* (**)(void*))(*(char**)fac + 8))(fac);
            }
        }
    found_done:
        ((void (*)(void*, char*))(*(IAIWorldLocation_vtbl**)obj)->LoadGame)(obj, (char*)stream);
        this->destination = obj;
    }

    unsigned count = stream->ReadVarCount();
    u64 n = count;
    if (count) {
        unsigned curSize = this->escortedActorsA.size;
        if (count != curSize) {
            unsigned cap = this->escortedActorsA.capacity;
            if (count > cap) {
                void** arr = (void**)&this->escortedActorsA;
                bool ok;
                if (cap == 0)
                    ok = BSTArrayHeapAllocator_Allocate(arr, count, 4);
                else
                    ok = BSTArrayHeapAllocator_Reallocate(arr, count, curSize, 0, 0, 4);
                if (!ok)
                    goto after_resize;
                curSize = this->escortedActorsA.size;
            } else if (count < curSize) {
                this->escortedActorsA.size = count;
                goto after_resize;
            }
            unsigned diff = count - curSize;
            unsigned* dst = (unsigned*)((char*)(*(void**)&this->escortedActorsA) + 4ULL * curSize);
            if (count != curSize) {
                for (u64 i = diff; i; --i)
                    *dst++ = 0;
            }
            this->escortedActorsA.size = count;
        }
    } else {
        this->escortedActorsA.size = 0;
    }

after_resize:
    if ((unsigned)n) {
        unsigned long long offset = 0;
        do {
            char* base = (char*)(*(void**)&this->escortedActorsA);
            int key = 0;
            stream->ReadTag3(&key);
            TESForm* form = TESForm_GetFormByNumericID(key);
            Actor* actor = (Actor*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df628, 0);
            unsigned handle;
            if (actor && (actor->_refCount & 0x3ff) == 0) {
                handle = BSUntypedPointerHandle_16_10_hNull;
            } else {
                BSPointerHandleManager_GetHandle(&handle, actor);
            }
            *(unsigned*)(base + offset) = handle;
            offset += 4;
            --n;
        } while (n);
    }

    BGSLoadGameBuffer_LoadDataEndian(stream, &this->unk34, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(stream, ((Struct_140467540_this*)this)->unk35, 1, 1);

    StreamWrap wrap((char*)stream);
    RefPtr tmp;
    StreamWrap& wrapRef = wrap;
    (*(void (**)(StreamWrap*, RefObj**))((Struct_140467540_vt*)wrapRef.vt)->unk68)(&wrapRef, &tmp.p);

    RefObj* newPtr = tmp.p;
    RefObj* oldPtr = (RefObj*)this->pathRequest;
    if (newPtr != oldPtr) {
        if (newPtr)
            _InterlockedIncrement(&newPtr->rc);
        this->pathRequest = newPtr;
        if (oldPtr && _InterlockedExchangeAdd(&oldPtr->rc, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }

    BGSLoadGameBuffer_LoadDataEndian(stream, &this->startStopDelay, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->waitingForEscortedActors, 1, 1);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->unk38, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, ((Struct_140467540_this*)this)->unk3C, 4, 4);
}

// sub_140467860  name: BGSProcedureEscortExecState::InitLoadGame  // src: FO4_PDB (BGSProcedureEscortExecState::InitLoadGame, vtable sim 0.78)
// Gated lookup via sub_140637520, scans a1's dword array for DAT_143230774, then tail-calls sub_1406e97a0.
char BGSProcedureEscortExecState::InitLoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140467860);
    // Flag bits in ctx+0x48; bit 5 gates the early return.
    unsigned char t = (unsigned char)apLoadGameBuffer[0x48] >> 5;
    if (t & 1)
        return t;
    Actor* target = BGSLoadFormData_GetActor(apLoadGameBuffer + 0x28);  // src: GUESS (medium)
    if (!target)
        return (char)(uintptr_t)target;
    AIProcess* processData = target->currentProcess;  // src: GUESS (medium)
    if (!processData)
        return (char)(uintptr_t)target;
    unsigned int count = this->escortedActorsA.size;  // src: GUESS (medium)
    unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (count) {
        unsigned int i = 0;  // src: GUESS (medium)
        for (;;) {
            if (foundIdx != 0xFFFFFFFFu)
                break;
            unsigned int* arr = (unsigned int*)(*(void**)&this->escortedActorsA);  // src: GUESS (medium)
            if (arr[i] == hPlayer)
                foundIdx = i;
            i++;
            if (i >= count)
                break;
        }
    }
    unsigned char found = foundIdx != 0xFFFFFFFFu;  // src: GUESS (medium)
    return ((char (*)(char*, unsigned char))AIProcess_SetEscortingPlayer)((char*)processData, found);
}

// sub_1404678e0  name: BGSProcedureEscortExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureEscortExecState@@MAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureEscortExecState)
// sub_1404678e0: walk a pointer array at a1+0x10 (count a1+0x20), call per-entry handler, release refs, clear array.
int BGSProcedureEscortExecState::CleanUp(void** owner /* src: GUESS (low) */) {
    SKD_FN(1404678e0);
    char* ownerExtra = *(char**)&((Actor*)(*owner))->currentProcess;  // src: GUESS (low)
    if (ownerExtra)
        AIProcess_SetEscortingPlayer(ownerExtra, 0);
    unsigned count = this->escortedActorsA.size;  // src: GUESS (high) entry count
    unsigned* cur = 0;  // src: GUESS (medium) iterator
    unsigned* end = 0;  // src: GUESS (medium) end of array
    if (count) {
        cur = (unsigned*)(*(void**)&this->escortedActorsA);
        end = cur + count;
    }
    for (; cur != end; ++cur) {
        Struct_1404678e0_ref* ref = 0;  // src: GUESS (medium) entry object
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(cur, (char**)&ref);
        RefHold guard(((char*)ref));  // src: GUESS (low)
        if (ref && !((ref->formFlags >> 11) & 1)) {
            AIProcess* refExtra = (AIProcess*)ref->refExtra;  // src: GUESS (low)
            if (refExtra) {
                long long refInfo = (long long)refExtra->GetPackageThatIsRunning();  // src: GUESS (low)
                if (refInfo) {
                    if (TESPackage_GetIsCreated((char*)refInfo)) {
                        if (Actor_IsFollowing_9ff80((long long)ref, (long long)(*owner)))
                            AIProcess_ClearCurrentPackage((char*)refExtra, (char*)ref);
                    }
                }
            }
        }
    }
    if (*(void**)&this->escortedActorsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->escortedActorsA);
        this->escortedActorsA.size = 0;
    }
    return (char)count;
}

// sub_140467d70  name: BGSProcedureEscortExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureEscortExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureEscortExecState)
BGSProcedureEscortExecState* BGSProcedureEscortExecState::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140467d70);
    (*(void**)this) = BGSProcedureEscortExecState_vftable;
    IAIWorldLocation* escortTarget = this->destination;  // src: GUESS (low)
    if (escortTarget) {
        Opaque_140467d70_key* key = (Opaque_140467d70_key*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)escortTarget)->QType)(escortTarget);  // src: GUESS (medium)
        Opaque_140467d70_manager* manager = (Opaque_140467d70_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        BSTDerivedCreator* found = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low)
        if (found)
            found->Destroy(escortTarget);
    }
    this->destination = 0;
    Struct_140467d70_owned* owned = (Struct_140467d70_owned*)this->pathRequest;  // src: GUESS (medium)
    // refcount at +8 of the owned object; release it when this was the last reference
    if (owned && _InterlockedExchangeAdd((volatile long*)&owned->refCount, -1) == 1)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    if (*(void**)&this->escortedActorsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->escortedActorsA);
        this->escortedActorsA.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)this, 0x40);
    return this;
}

// sub_1404671b0  name: BGSProcedureEscortExecState::~BGSProcedureEscortExecState  // src: FO4_PDB (??1BGSProcedureEscortExecState@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 9.0 above the next one)
void** BGSProcedureEscortExecState::Destruct() {
    SKD_FN(1404671b0);
    (*(void**)this) = BGSProcedureEscortExecState_vftable;
    IAIWorldLocation* child = this->destination;  // src: GUESS (medium)
    if (child) {
        unsigned long long key = ((unsigned long long (*)(void*))(*(IAIWorldLocation_vtbl**)child)->QType)(child);  // src: GUESS (low)
        Opaque_1404671b0_mgr* mgr = (Opaque_1404671b0_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long found = BSTFactoryManager_GetFactory((char*)mgr, (unsigned long long*)key);  // src: GUESS (low)
        if (found)
            (*(void (**)(void*, void*))(*(char**)found + 0x10))((void*)found, child);
    }
    this->destination = 0;
    Struct_1404671b0_holder* holder = (Struct_1404671b0_holder*)this->pathRequest;  // src: GUESS (medium)
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) == 1)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
    if (*(void**)&this->escortedActorsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->escortedActorsA);
        this->escortedActorsA.size = 0;
    }
    ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&this->escortedActorsA.size);
    ((void (*)(void* self))BSTArrayHeapAllocator_dtor)(&this->escortedActorsA);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140467130  name: BGSProcedureEscortExecState::BGSProcedureEscortExecState  // src: EXE (RTTI BGSProcedureEscortExecState; constructor stores vtbl_1418cacb0)
// BGSProcedureEscortExecState::BGSProcedureEscortExecState (sub_140467130)
void* BGSProcedureEscortExecState::Construct_140467130() {
    SKD_FN(140467130);
    __assume(this != nullptr);
    return new ((void*)this) EscortExecState();
}

// sub_140467310  name: BGSProcedureEscortExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureEscortExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureEscortExecState)
// sub_140467310: serializes package/crime/dialogue data to BGSSaveGameBuffer
void BGSProcedureEscortExecState::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(140467310);
    bool hasObj = this->destination != nullptr;
    SaveDataEndian(buf, &hasObj, 1);
    if (hasObj) {
        void* obj = this->destination;
        const char** strPtr = (*reinterpret_cast<const char**(__fastcall**)(void*)>(
            *reinterpret_cast<uintptr_t*>(obj) + 0x98))(obj);
        SaveString(buf, *strPtr);
        obj = this->destination;
        (*reinterpret_cast<void(__fastcall**)(void*, BGSSaveGameBuffer*)>(
            *reinterpret_cast<uintptr_t*>(obj) + 0xA0))(obj, buf);
    }

    char* arr = (char*)&this->escortedActorsA;
    unsigned count = arr ? this->escortedActorsA.size : 0;
    buf->SaveVariableSizedValue(count, nullptr, nullptr);
    if (count) {
        u64 offset = 0;
        u64 rem = count;
        do {
            unsigned handle = *reinterpret_cast<unsigned*>(*reinterpret_cast<char**>(arr) + offset);
            RefGuard ref;
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&handle, &ref.p);
            Opaque_140467310_p* p = (Opaque_140467310_p*)ref.p;
            SaveRefHandle(buf, (char*)p);
            offset += 4;
            --rem;
        } while (rem);
    }

    SaveDataEndian(buf, &this->unk34, 1);
    SaveDataEndian(buf, ((Struct_140467310_self*)this)->unk35, 1);

    StreamWrapper stream(buf);
    SmartObjPtr ptr((ObjRef*)this->pathRequest);

    StreamWrapper& streamRef = stream;
    (*reinterpret_cast<void(__fastcall**)(StreamWrapper*, SmartObjPtr*)>(
        reinterpret_cast<uintptr_t>(streamRef.vftable[0]) + 0x60))(&streamRef, &ptr);

    SaveDataEndian(buf, &this->startStopDelay, 4);
    SaveDataEndian(buf, &this->waitingForEscortedActors, 1);
    SaveDataEndian(buf, &this->unk38, 4);
    SaveDataEndian(buf, ((Struct_140467310_self*)this)->unk3C, 4);
}
