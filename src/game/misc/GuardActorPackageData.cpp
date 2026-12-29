// GuardActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GuardActorPackageData.h
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/Struct_1407bbb50.h"
#include "types/GuardActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/Struct_1404a5840.h"

namespace {
// Struct_1407bbb50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bbb50_self {
    unsigned char _pad_0[0x30];
    signed char unk30;  // 30
};
static_assert(sizeof(Struct_1407bbb50_self) == 0x31, "Struct_1407bbb50_self layout");
}

namespace {
// Struct_1407bbbf0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bbbf0_this {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407bbbf0_this) == 0x38, "Struct_1407bbbf0_this layout");
}

// Opaque_1407bbb90_ownedData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407bbb90_ownedData;

// Opaque_1407bbd60_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407bbd60_allocated;
extern "C" char DAT_141936408[];
extern "C" int DAT_14219e55c;
extern "C" float DAT_14209eb28;
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void ActorPackageData_dtor(void** obj /* src: GUESS (medium) */);  // 1406e0fe0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 14018ff80
extern "C" void* PackageTarget_SaveGame(unsigned char* obj /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */);  // 1404a6380
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            long old = _InterlockedExchangeAdd(rc, -1);  // src: GUESS (medium)
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void PackageTarget_LoadGame(char* self, BGSLoadGameBuffer* s);  // 1404a64c0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420db9f8[];
namespace {
// Struct_1407bbf70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407bbf70_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1407bbf70_self) == 0x30, "Struct_1407bbf70_self layout");
}
struct MemoryManager;
extern "C" void PackageTarget_Copy(void* dst, void* src);  // 1404a5d10

// sub_1407bbb50  name: GuardActorPackageData::GuardActorPackageData  // src: FO4_PDB (??0GuardActorPackageData@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 9.6 above the next one)
// sub_1407bbb50: GuardActorPackageData constructor; +0xC / +0x14 come from two retail constants.
GuardActorPackageData* GuardActorPackageData::Construct() {
    SKD_FN(1407bbb50);
    GuardActorPackageData* self = this;
    (*(void**)self) = GuardActorPackageData_vftable;  // vtable pointer stored at offset 0
    self->state = 0;
    self->guardWarnedActorHandle = BSUntypedPointerHandle_16_10_hNull;
    self->warningCount = 0;
    self->guardTimer = fWarningTimer;
    self->suspiciousOf = 0;
    ((Struct_1407bbb50_self*)self)->unk30 = 0;
    return self;
}

// sub_1407bbb90  name: GuardActorPackageData::~GuardActorPackageData  // src: LE_MAP (??1GuardActorPackageData@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** GuardActorPackageData::Destruct() {
    SKD_FN(1407bbb90);
    Opaque_1407bbb90_ownedData* ownedData = (Opaque_1407bbb90_ownedData*)this->suspiciousOf;  // src: GUESS (low)
    (*(void**)this) = GuardActorPackageData_vftable;
    if (ownedData) {
        // free the owned 0x18-byte block before clearing the pointer
        PackageTarget_dtor(ownedData);
        operator_delete_sized(ownedData, 0x18);
    }
    this->suspiciousOf = 0;
    // tail-chain to the base class destructor
    return ((void** (*)(void**))ActorPackageData_dtor)((void**)this);
}

// sub_1407bbbf0  name: GuardActorPackageData::SaveGame  // src: LE_MAP (?SaveGame@GuardActorPackageData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x5 of GuardActorPackageData)
// sub_1407bbbf0: serialize fields of a1 into a2 with refcounted release of a1[+0x20] and conditional sub_1404a6380 tail
void* GuardActorPackageData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1407bbbf0);
    bool hasTail = this->suspiciousOf != nullptr;  // src: GUESS (low)
    buf->SaveDataEndian(&this->state, 4u);
    buf->SaveDataEndian(&this->guardTimer, 4u);
    buf->SaveDataEndian(&this->warningCount, 4u);
    unsigned handle = this->guardWarnedActorHandle;  // src: GUESS (medium)
    char* outPtr = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &outPtr);
    char* refPtr = outPtr;  // src: GUESS (medium)
    {
        RefRel g = {refPtr};  // src: GUESS (low)
        buf->WriteTag3((unsigned long long)refPtr);
    }
    buf->SaveDataEndian(&this->warnOnlyRadius, 4u);
    buf->SaveDataEndian(&this->warnAndAttackRadius, 4u);
    buf->SaveDataEndian(&this->attackImmediatelyRadius, 4u);
    buf->SaveDataEndian(((Struct_1407bbbf0_this*)this)->unk30, 1u);
    buf->SaveDataEndian(&hasTail, 1u);
    if (hasTail)
        return PackageTarget_SaveGame((unsigned char*)this->suspiciousOf, buf);
    return nullptr;
}

// sub_1407bbd60  name: GuardActorPackageData::LoadGame  // src: LE_MAP (?LoadGame@GuardActorPackageData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x6 of GuardActorPackageData)
// sub_1407bbd60: stream-read a record (dwords at +8/+0x14/+0x10/+0x18/+0x1c/+0x20, byte at +0x30), resolve form type, conditionally allocate and init sub-object at +0x28.
void* GuardActorPackageData::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1407bbd60);
    char bspecificSuspicions /* name src: FO4_PDB */ = 0;  // name was: allocFlag (GUESS medium) byte read from stream, gates sub-object creation
    stream->LoadDataEndian(&this->state, 4u);
    stream->LoadDataEndian(&this->guardTimer, 4u);
    stream->LoadDataEndian(&this->warningCount, 4u);
    char* subObject = 0;  // src: GUESS (medium)
    unsigned keyOrAddr = 0;  // src: GUESS (low) form key, later reused for allocated address
    stream->ReadTag3((int*)&keyOrAddr);
    TESForm* form = TESForm_GetFormByNumericID(keyOrAddr);  // src: GUESS (medium)
    Actor* refr = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned unk0CValue;  // src: GUESS (low)
    if (!refr || (refr->_refCount & 0x3FF) != 0) {
        unsigned resolved;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(&resolved, refr);
        unk0CValue = resolved;
    } else {
        unk0CValue = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->guardWarnedActorHandle = unk0CValue;
    stream->LoadDataEndian(&this->warnOnlyRadius, 4u);
    stream->LoadDataEndian(&this->warnAndAttackRadius, 4u);
    stream->LoadDataEndian(&this->attackImmediatelyRadius, 4u);
    stream->LoadDataEndian(((Struct_1407bbbf0_this*)this)->unk30, 1u);
    stream->LoadDataEndian(&bspecificSuspicions, 1u);
    if (bspecificSuspicions) {  // sub-object is only built when the record's flag byte is set
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1407bbd60_allocated* allocated = (Opaque_1407bbd60_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        keyOrAddr = (unsigned)(uintptr_t)allocated;
        if (allocated)
            subObject = PackageTarget_ctor((char*)allocated);
        this->suspiciousOf = subObject;
        PackageTarget_LoadGame(subObject, stream);
        return 0;
    }
    return 0;
}

// sub_1407bbf70  name: GuardActorPackageData::SetSuspiciousOf  // src: LE_MAP (?SetSuspiciousOf@GuardActorPackageData@@QAEXPAVPackageTarget@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407bbf70: set/clear the 0x18-byte object at this+0x28 (allocate+init on non-null arg; destroy on null arg).
void GuardActorPackageData::SetSuspiciousOf(Struct_1404a5840* src /* src: GUESS (medium) */) {
    SKD_FN(1407bbf70);
    if (src) {
        char* obj;  // src: GUESS (medium)
        obj = (char*)this->suspiciousOf;
        if (!obj) {
            // lazy one-time init of the memory manager before allocating
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            obj = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
            if (obj)
                obj = ((char* (*)(void* a))PackageTarget_ctor)(obj);
            this->suspiciousOf = obj;
        }
        PackageTarget_Copy(obj, src);
    } else {
        char* obj;  // src: GUESS (medium)
        obj = (char*)this->suspiciousOf;
        // null source: release the owned object and clear the slot
        if (obj) {
            ((void (*)())PackageTarget_dtor)();
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(obj, 0x18);
        }
        this->suspiciousOf = 0;
    }
}
