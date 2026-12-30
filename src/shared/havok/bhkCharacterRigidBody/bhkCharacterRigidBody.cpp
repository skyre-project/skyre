// bhkCharacterRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterRigidBody.h
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCharacterRigidBody.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkMemoryAllocator.h"
#include "types/MemoryManager.h"
#include "types/bhkCharacterRigidBody.h"
#include "types/bhkSerializable.h"
#include "types/NiStream.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/hkpWorldObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410df430_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410df430_body {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* ahkpCharacterRigidBodyVtbl;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    unsigned char _pad_20[0x10];
    unsigned char upVector[0x60];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk90;                        // 90
};
static_assert(sizeof(Struct_1410df430_body) == 0x98, "Struct_1410df430_body layout");
}

namespace {
// Struct_1410df090_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410df090_base {
    unsigned char _pad_0[0x430];
    void* userData;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410df090_base) == 0x438, "Struct_1410df090_base layout");
}

namespace {
// Struct_1410df430_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410df430_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410df430_tls) == 0x60, "Struct_1410df430_tls layout");
}

namespace {
// Struct_1410df200_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410df200_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    int memSizeAndFlags;                          // 08  src: GUESS (low) (field of bhkCharacterRigidBodyCinfo)
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    float position;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float rotation;  // 30  src: GUESS (low)
    unsigned char _pad_34[0xC];
    unsigned long long unk40;           // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
    float upVector;                        // 50  src: GUESS (low)
    unsigned char _pad_54[0xC];
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    unsigned long long unk70;           // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
    unsigned char unk80[0x1];  // 80 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1410df200_p) == 0x88, "Struct_1410df200_p layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" long long bhkSerializable_LoadBinary(bhkSerializable* a, NiStream* b);  // 141082740
extern "C" void* DAT_141a89b10;
extern "C" char DAT_141a899d8[];
extern "C" int DAT_1433399a8;
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkSerializable_CopyMembers(bhkSerializable* a, void* b, void* c);  // 141082860
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x36; }  // set tag 0x36 for the allocation, restored on exit
    ~TagScope() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" char DAT_1419fa2a8[];
extern "C" char DAT_141a899b8[];
extern "C" char DAT_141865b90[];
extern "C" char DAT_1419ba510[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
namespace {
// Sets a per-thread tag for the duration of the cinfo build and restores it on exit.
struct TagScope_1410df200 {
    char* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope_1410df200(char* t) : p(t) {
        old = *(int*)(p + 0x768);
        *(int*)(p + 0x768) = 0x36;
    }
    ~TagScope_1410df200() { *(int*)(p + 0x768) = old; }
};
}
namespace {
struct TagGuard {
    int* p;
    int old;
    ~TagGuard() { *p = old; }
};
}
struct RefObj;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a96b60[];
extern "C" char DAT_141a96b98[];
extern "C" char DAT_141a96bd0[];
extern "C" char DAT_141865ba0[];
extern "C" void hkpCharacterRigidBody_ctor(void* self, void* p);  // 140b985e0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
// hkReferencedObject::RemoveReference
namespace {
struct TagScope_1410df430 {
    unsigned* p;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope_1410df430(char* base /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : p((unsigned*)(base + 0x768)), old(*p) { *p = v; }
    ~TagScope_1410df430() { *p = old; }
};
}
extern "C" unsigned long long hkpCharacterRigidBody_getRigidBody(char* a);  // 140b98910
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1410defd0 {
    int* slot;
    int old;
    TagScope_1410defd0(int* s) : slot(s), old(*s) { *s = 0x36; }
    ~TagScope_1410defd0() { *slot = old; }
};
}

// sub_14109c320  name: bhkCharacterRigidBody::~bhkCharacterRigidBody  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterRigidBody() override)
// sub_14109c320: calls sub_1410df090(this); if (deleteFlags & 1) sub_1415a743c(this, 0x20); returns this.
bhkCharacterRigidBody* bhkCharacterRigidBody::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14109c320);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410def60  name: bhkCharacterRigidBody::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_1410def60: call sub_140ee50f0(a2), then tail-jump to sub_141082740((bhkSerializable*)a1, (NiStream*)a2).
void bhkCharacterRigidBody::LoadBinary(NiStream* stream) {
    SKD_FN(1410def60);
    NiStream_ReadLinkID((char*)stream);
    return (void)(bhkSerializable_LoadBinary(this, stream));
}

// sub_1410df090  name: bhkCharacterRigidBody::~bhkCharacterRigidBody  // src: LE_MAP (??1bhkCharacterRigidBody@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Destructor-style cleanup for bhkCharacterRigidBody: set vtable, guarded sub-object releases, tail-jump to base dtor.
void** bhkCharacterRigidBody::Destruct() {
    SKD_FN(1410df090);
    // Vtable is reset to this class's table before any sub-object is released.
    *((void**)this) = bhkCharacterRigidBody_vftable;
    Struct_1410df090_base* base = (Struct_1410df090_base*)((char* (*)(void**))bhkCharacterRigidBody_vftable_slot39)((void**)this);  // src: GUESS (low) (result of indirect call, base object)
    if (base) {
        char* member430 = (char*)base->userData;  // src: GUESS (low) (sub-object at +0x430)
        if (member430)
            bhkWorld_LockForWrite(member430);
    }
    this->bhkSerializable::Kill();
    --bhkCharacterRigidBody_uiCountS;
    if (base) {
        char* member430 = (char*)base->userData;  // src: GUESS (low) (sub-object at +0x430, released again)
        if (member430)
            bhkWorld_UnlockForWrite(member430);
    }
    // Tail call: base-class destructor (bhkSerializable::~bhkSerializable).
    return this->bhkSerializable::Destruct();
}

// sub_1410df110  name: bhkCharacterRigidBody::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Allocates a 0x20-byte bhkCharacterRigidBody under a TLS tag, runs sub_141082860 on it, and restores the tag.
NiObject* bhkCharacterRigidBody::CreateClone(void* cloning /* src: GUESS (high) */) {
    SKD_FN(1410df110);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    int* tlsSlot = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsSlot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCharacterRigidBody* result;  // src: GUESS (medium)
    bhkCharacterRigidBody* instance = (bhkCharacterRigidBody*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (instance) {
        instance->Construct();
        ((void**)instance)[3] = 0;
        *(void**)instance = bhkCharacterRigidBody_vftable;
        ++bhkCharacterRigidBody_uiCountS;
        result = instance;
    } else {
        result = 0;
    }
    SpinLock_Acquire();
    bhkSerializable_CopyMembers(this, result, cloning);
    SpinLock_Release();
    return result;
}

// sub_1410df200  name: bhkCharacterRigidBody::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Lazily creates and caches the character rigid body cinfo at this+0x18; reports whether it was missing via *out.
long long bhkCharacterRigidBody::CreateCinfo(bool* out /* src: GUESS (medium) */) {
    SKD_FN(1410df200);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)];  // src: GUESS (medium)
    TagScope_1410df200 tag((char*)tls);  // src: GUESS (low)
    bhkSerializable* result;  // src: GUESS (medium) returned cinfo
    bhkSerializable* r = this->serializable;  // src: GUESS (medium) existing cinfo
    *out = (r == nullptr);
    if (r) {
        result = r;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        u64* block = heap->Allocate(0x80, 0x10);  // src: GUESS (medium)
        if (block) {
            Struct_1410df200_p* p = (Struct_1410df200_p*)block;  // src: GUESS (low)
            p->memSizeAndFlags = 0x1FFFF;
            p->vtbl = hkpCharacterRigidBodyCinfo_vftable;
            p->unk40 = 0x42C80000ULL;
            p->unk64 = 0x447A0000;
            p->unk60 = 0x3F860A92;
            p->unk68 = 0x3F000000;
            _mm_storeu_ps(&p->upVector, *(const __m128*)kVec4_0_1_0_0);
            p->unk48 = 0x41A00000;
            p->unk4C = 0xBDCCCCCD;
            p->unk6C = 0x41200000;
            p->unk10 = 0;
            _mm_storeu_ps(&p->position, _mm_setzero_ps());
            _mm_storeu_ps(&p->rotation, *(const __m128*)kVec4_0_0_0_1_copy2);
            p->unk70 = 0x3DCCCCCDULL;
            p->unk78 = 0xA0FF0000;
            p->unk18 = 0;
            p->vtbl = bhkCharacterRigidBodyCinfo_vftable;
            result = (bhkSerializable*)&p->unk80;
        } else {
            result = nullptr;
        }
        this->serializable = result;
    }
    return (long long)(result);
}

// sub_1410df370  name: bhkCharacterRigidBody::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410df370: save TLS tag word (+0x768) as 0x36, release a held object via vcall/heap helpers when flag set, restore tag.
void bhkCharacterRigidBody::KillCinfo(char release /* src: GUESS (medium) */) {
    SKD_FN(1410df370);
    bhkCharacterRigidBody* self = this;
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (medium)
    int* tagWord = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    // restore the previous tag word when the guard goes out of scope
    TagGuard guard = {tagWord, *tagWord};  // src: GUESS (medium)
    *tagWord = 0x36;
    if (release) {
        char* obj = (char*)self->serializable;  // src: GUESS (medium)
        if (obj) {
            char* owner = obj - 0x80;  // src: GUESS (low)
            ((PolymorphicObject*)owner)->DeletingDtor(0);
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((unsigned long long)owner);
            self->serializable = nullptr;
        }
    }
}

// sub_1410df430  name: bhkCharacterRigidBody::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410df430: TLS-tagged allocate+init of a 0xA0-byte rigid body, attach via vtable, return vcall result
long long bhkCharacterRigidBody::Init(char* owner /* src: GUESS (low) */) {
    SKD_FN(1410df430);
    unsigned idx = (g_tls_index);  // src: GUESS (low)
    ModuleTlsBlock* tb = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (low)
    TagScope_1410df430 tag((char*)tb, 0x36);  // src: GUESS (low)

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (medium)
    hkpCharacterRigidBody* obj = (hkpCharacterRigidBody*)allocator->blockAlloc(0xA0);  // src: GUESS (medium) [retyped obj -> hkpCharacterRigidBody: GUESS (confidence: medium), read off the code]
    Struct_1410df430_body* body = (Struct_1410df430_body*)obj;  // src: GUESS (medium)
    obj->memSizeAndFlags = 0xA0;

    char* base = (char*)owner - 0x80;  // src: GUESS (low)
    if (!owner)
        base = 0;
    hkpCharacterRigidBody_ctor(obj, base);

    body->vtbl = ahkpCharacterRigidBody_vftable;
    body->ahkpCharacterRigidBodyVtbl = ahkpCharacterRigidBody_vftable_hkpEntityListener;
    body->unk18 = ahkpCharacterRigidBody_vftable_hkpWorldPostSimulationListener;
    body->unk90 = 0;
    *(__m128i*)&body->upVector = _mm_load_si128((const __m128i*)kVec4_0_0_1_0);

    this->SetReferencedObject((hkReferencedObject*)body);
    hkReferencedObject_RemoveReference((RefObj*)body);
    return ((long long (*)(void*, void*))(*(const bhkCharacterRigidBody_vtbl**)this)->PostInit)(this, owner);
}

// sub_1410df540  name: bhkCharacterRigidBody::GetWorld1  // src: COMMONLIB (vtable slot 0x27: hkpWorld* GetWorld1() override)
hkpWorld* bhkCharacterRigidBody::GetWorld1() {
    SKD_FN(1410df540);
    hkReferencedObject* referenced = this->referencedObject;  // src: GUESS (high)
    if (referenced) {
        hkpWorldObject* worldObject = (hkpWorldObject*)hkpCharacterRigidBody_getRigidBody((char*)referenced);  // src: GUESS (medium)
        if (worldObject)
            return (hkpWorld*)(*(unsigned long long*)&worldObject->world);
    }
    return nullptr;
}

// sub_1410defd0  name: bhkCharacterRigidBody::Create  // src: GUESS (confidence: medium) (0x20 alloc, vtable set, ctor-like helper call)
// Sets TLS tag 0x36, lazily inits MM singleton, allocates 0x20-byte bhkCharacterRigidBody (vtable set, counter bumped), restores tag.
// static
bhkCharacterRigidBody* bhkCharacterRigidBody::Create_1410defd0() {
    SKD_FN(1410defd0);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* slot = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope_1410defd0 scope(slot);
    bhkCharacterRigidBody* obj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCharacterRigidBody* alloc = (bhkCharacterRigidBody*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    obj = alloc;
    if (alloc) {
        obj->Construct();
        obj->serializable = nullptr;  // bhkSerializable link cleared on construction
        (*(const bhkCharacterRigidBody_vtbl**)(obj)) = (const bhkCharacterRigidBody_vtbl*)bhkCharacterRigidBody_vftable;
        ++bhkCharacterRigidBody_uiCountS;
    } else {
        obj = nullptr;
    }
    return obj;
}
