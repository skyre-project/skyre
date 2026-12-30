// bhkCharacterProxy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterProxy.h
#include "module_tls.h"
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkMemoryAllocator.h"
#include "types/ahkpCharacterProxy.h"
#include "types/MemoryManager.h"
#include "types/bhkCharacterProxy.h"
#include "types/bhkSerializable.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "types/hkpWorldObject.h"
#include "types/bhkCharacterPointCollector.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/ScrapHeap.h"
#include "types/HavokError.h"
#include "types/NiRefObject.h"
#include "types/hkReferencedObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410deca0_refCounter: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410deca0_refCounter {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410de750_cinfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410de750_cinfo {
    void* vtbl;                        // 00  src: GUESS (medium)
    int memSizeAndFlags;                          // 08  src: GUESS (low) (field of bhkCharacterProxyCinfo)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned char upVector[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned char unk84;                // 84
    unsigned char _pad_85[0xB];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410de750_cinfo) == 0x98, "Struct_1410de750_cinfo layout");
}

namespace {
// Struct_1410de990_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410de990_owner {
    unsigned char _pad_0[0x58];
    char* ownerBase;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1410de990_owner) == 0x60, "Struct_1410de990_owner layout");
}

namespace {
struct Struct_1410de5d0_ctrl;
}

// Opaque_1410de990_coreChild: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410de990_coreChild;

namespace {
// Struct_1410de3e0_linkedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410de3e0_linkedObj {
    unsigned char _pad_0[0x10];
    unsigned long long referencedObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410de3e0_linkedObj) == 0x18, "Struct_1410de3e0_linkedObj layout");
}

namespace {
// Struct_1410de5d0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410de5d0_ctrl {
    unsigned char _pad_0[0x430];
    void* coreChild;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1410de5d0_ctrl) == 0x438, "Struct_1410de5d0_ctrl layout");
}

namespace {
// Struct_1410de990_ownerBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410de990_ownerBase {
    unsigned char _pad_0[0x10];
    Struct_1410de5d0_ctrl* core;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410de990_ownerBase) == 0x18, "Struct_1410de990_ownerBase layout");
}

namespace {
// Struct_1410de990_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410de990_threadCtx {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410de990_threadCtx) == 0x60, "Struct_1410de990_threadCtx layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* stream /* src: GUESS (medium) */);  // 140ee5390
extern "C" void bhkSerializable_LinkObject(bhkSerializable* serializable /* src: GUESS (high) */);  // 141082780
extern "C" unsigned long long hkpCharacterProxy_getShapePhantom(char* a);  // 140b9ddf0
extern "C" void bhkSerializable_RegisterStreamables();  // 1410827c0
extern "C" unsigned long long bhkSerializable_SaveBinary(bhkSerializable* a, NiStream* b);  // 1410827d0
extern "C" char DAT_141a89370[];
extern "C" char DAT_141a894a8[];
extern "C" int DAT_143339990;
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void bhkCharacterPointCollector_dtor_dd460(char* a);  // 1410dd460
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned) throw(...);  // 140cde250
extern "C" void SpinLock_Acquire(void) throw(...);  // 141082bf0
extern "C" void SpinLock_Release(void) throw(...);  // 141082ca0
extern "C" bhkCharacterPointCollector* bhkCharacterPointCollector_ctor(char* self, char* a2) throw(...);  // 1410dd3d0
extern "C" void bhkSerializable_CopyMembers(bhkSerializable* a, void* b, void* c) throw(...);  // 141082860
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" char DAT_141865b90[];
extern "C" char DAT_141a89350[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void hkpCharacterProxy_getCinfo(void* a, void* b);  // 140b9cde0
namespace {
// Sets a per-thread tag for the duration of the call; restored on scope exit.
struct TagScope_1410de750 {
    unsigned* slot;
    unsigned old;
    TagScope_1410de750() {
        char* tls = *((char**)__readgsqword(0x58) + (g_tls_index));
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = 0x36;
    }
    ~TagScope_1410de750() { *slot = old; }
};
}
namespace {
struct TagScope_1410de8c0 {
    int* p;
    int old;
    TagScope_1410de8c0(int* s, int v) : p(s), old(*s) { *s = v; }
    ~TagScope_1410de8c0() { *p = old; }
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpCharacterProxy_ctor(char* self, char* other);  // 140b9cae0
extern "C" unsigned int DAT_14325a844;
extern "C" char* DAT_14325a898;
extern "C" char DAT_141a96970[];
extern "C" char DAT_141a969a0[];
extern "C" char DAT_141a969d8[];
extern "C" char DAT_141865ba0[];
namespace {
// Saves the thread's tag slot at +0x768 and restores it on scope exit.
struct TagScope_1410de990 {
    char* tb;
    int old;
    TagScope_1410de990(char* t, int nv) : tb(t) {
        old = ((ModuleTls*)t)->memContext;
        ((ModuleTls*)t)->memContext = nv;
    }
    ~TagScope_1410de990() { ((ModuleTls*)tb)->memContext = old; }
};
}
extern "C" void bhkRefObject_AdjustRefCount(bhkRefObject* self, char increment);  // 141082620
namespace {
struct TagScope_1410deca0 {
    unsigned* slot;
    unsigned old;
    TagScope_1410deca0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410deca0() { *slot = old; }
};
}

// sub_141099550  name: bhkCharacterProxy::~bhkCharacterProxy  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterProxy() override)
// Deleting dtor: run base dtor sub_1410de5d0, then if (flag & 1) free this with size 0x260 via sub_1415a743c; returns this.
bhkCharacterProxy* bhkCharacterProxy::DeletingDtor(unsigned int flag) {
    SKD_FN(141099550);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x260u);
    return this;
}

// sub_1410de370  name: bhkCharacterProxy::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// Dispatches via vtable slot +0x178 after two helper calls; null result path writes to 0x58.
long long bhkCharacterProxy::LoadBinary_1410de370(NiStream* stream) {
    SKD_FN(1410de370);
    NiStream_ReadLinkID((char*)stream);
    this->bhkSerializable::LoadBinary(stream);
    long long out;
    long long result = this->CreateCinfo((bool*)&out);
    if (result) {
        *(unsigned long long*)(result - 0x38) = 0;
        return result;
    }
    s64* p = (s64*)0x58;
    *p = 0;
    return 0x58;
}

// sub_1410de3e0  name: bhkCharacterProxy::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// Stream loader helper that resolves a linked object field and chains to sub_141082780
void bhkCharacterProxy::LinkObject(NiStream* stream) {
    SKD_FN(1410de3e0);
    Struct_1410de3e0_linkedObj* linkedObj = (Struct_1410de3e0_linkedObj*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    char scratch;  // src: GUESS (low)
    // Slot 0x2F is unnamed in the header; the call passes a scratch buffer and expects a char* back.
    char* slotResult = (char*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
    // slotResult points at a field 0x38 past the target; 0x58 is the fallback offset when it is null.
    char* fieldDst = slotResult ? (slotResult - 0x38) : reinterpret_cast<char*>(0x58ULL);  // src: GUESS (low)
    if (linkedObj) {
        *reinterpret_cast<uint64_t*>(fieldDst) = linkedObj->referencedObject;
    }
    bhkSerializable_LinkObject(this);
}

// sub_1410de450  name: bhkCharacterProxy::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
unsigned long long bhkCharacterProxy::RegisterStreamables_1410de450(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410de450);
    hkReferencedObject* referencedObject = this->referencedObject;
    if (referencedObject) {
        hkpWorldObject* worldObject = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom((char*)referencedObject);  // src: GUESS (medium)
        if (worldObject) {
            char* userDataObj = (char*)worldObject->userData;  // src: GUESS (low)
            if (userDataObj)
                (*(void (**)(void*, void*))(*(char**)userDataObj + 0xd0))(userDataObj, stream);
        }
    }
    return ((unsigned long long (*)(char*, void*))bhkSerializable_RegisterStreamables)((char*)this, stream);
}

// sub_1410de4b0  name: bhkCharacterProxy::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_1410de4b0: resolve a2's vtable+0x60 with a value from a1->field10's +0x18, then tail-call sub_1410827d0((bhkSerializable*)a1, (NiStream*)a2)
void bhkCharacterProxy::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410de4b0);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (high)
    NiObject* linkValue;  // src: GUESS (medium)
    if (refObj) {
        hkpWorldObject* worldObj = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom((char*)refObj);  // src: GUESS (medium)
        if (worldObj)
            linkValue = (NiObject*)worldObj->userData;
        else
            linkValue = 0;
    } else {
        linkValue = 0;
    }
    stream->SaveLinkID(linkValue);
    return (void)(bhkSerializable_SaveBinary(this, stream));
}

// sub_1410de5d0  name: bhkCharacterProxy::~bhkCharacterProxy  // src: LE_MAP (??1bhkCharacterProxy@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// bhkCharacterProxy dtor (deleting-tail): vtbl store, guarded teardown calls, counter dec, tail-free.
void** bhkCharacterProxy::Destruct() {
    SKD_FN(1410de5d0);
    // vtable store (slot 0)
    (*(void**)this) = bhkCharacterProxy_vftable;
    // getter via DAT_141a894a8 returns the attached physics/world object (may be null)
    Struct_1410de5d0_ctrl* ctrl = (Struct_1410de5d0_ctrl*)(*(void* (**)(void**))bhkCharacterProxy_vftable_slot39)((void**)this);  // src: GUESS (low)
    if (ctrl) {
        // owned sub-object at +0x430; released before the base teardown
        char* owned = (char*)ctrl->coreChild;  // src: GUESS (medium)
        if (owned)
            bhkWorld_LockForWrite(owned);
    }
    this->bhkSerializable::Kill();
    --bhkCharacterProxy_iCount;
    if (ctrl) {
        char* owned = (char*)ctrl->coreChild;  // src: GUESS (medium)
        if (owned)
            bhkWorld_UnlockForWrite(owned);
    }
    // ignoredCollisionStartCollector member at +0x20
    bhkCharacterPointCollector_dtor_dd460((char*)this->ignoredCollisionStartCollector);
    return this->bhkSerializable::Destruct();
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768
namespace {
// the clone's block as `new` takes it, and what the constructor sets
struct CloneNode_1410de660 {
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x260, 0, 0);
    }
    static void operator delete(void* block) { MemoryManager_Instance_cbuffer.Deallocate(block, false); }
    CloneNode_1410de660() {
        bhkCharacterProxy* clone = (bhkCharacterProxy*)this;
        clone->Construct();
        clone->serializable = 0;
        (*(const bhkCharacterProxy_vtbl**)(clone)) = (const bhkCharacterProxy_vtbl*)bhkCharacterProxy_vftable;
        bhkCharacterPointCollector_ctor((char*)clone->ignoredCollisionStartCollector, 0);
        ++bhkCharacterProxy_iCount;
    }
};
struct CloneTag_1410de660 {
    unsigned old;
    CloneTag_1410de660(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~CloneTag_1410de660() { core1_tlsAllocTag = old; }
};
}

// sub_1410de660  name: bhkCharacterProxy::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// body: MUDCRAB (bshavok/bhkCharacterProxy_10de660.cpp)
// Allocates and initializes a bhkCharacterProxy (0x260 bytes) under a TLS tag scope, then registers it with sub_141082860.
NiObject* bhkCharacterProxy::CreateClone(void* cloning /* src: GUESS (high) */) {
    SKD_FN(1410de660);
    CloneTag_1410de660 guard(0x36);  // the memory tag held while the clone is made
    bhkCharacterProxy* clone = (bhkCharacterProxy*)new CloneNode_1410de660();  // src: GUESS (high)
    SpinLock_Acquire();
    bhkSerializable_CopyMembers(this, clone, cloning);
    SpinLock_Release();
    return clone;
}

// sub_1410de750  name: bhkCharacterProxy::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Lazily allocates a bhkCharacterProxyCinfo (0x90 bytes) into a1+0x18 under a TLS tag guard; returns the object pointer.
long long bhkCharacterProxy::CreateCinfo(bool* outIsNull /* src: GUESS (medium) */) {
    SKD_FN(1410de750);
    TagScope_1410de750 ts;
    // Current serializable slot (0x18), read as a raw 64-bit value.
    bhkSerializable* serializableRaw = this->serializable;  // src: GUESS (medium)
    *outIsNull = (unsigned char)(serializableRaw == 0);
    if (!serializableRaw) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        u64* allocated = heap->Allocate(0x90, 0x10);  // src: GUESS (medium)
        Struct_1410de750_cinfo* cinfo = (Struct_1410de750_cinfo*)allocated;  // src: GUESS (medium)
        if (cinfo) {
            // Initialise the 0x90-byte cinfo with its default values.
            cinfo->memSizeAndFlags = 0x1ffff;
            _mm_storeu_si128((__m128i*)&cinfo->unk10, _mm_setzero_si128());
            _mm_storeu_si128((__m128i*)&cinfo->unk20, _mm_setzero_si128());
            cinfo->unk30 = 0x3f800000ULL;
            cinfo->unk38 = 0x3dcccccdu;
            _mm_storeu_si128((__m128i*)&cinfo->upVector, *(__m128i*)kVec4_0_1_0_0);
            cinfo->unk50 = 0;
            cinfo->unk58 = 0;
            cinfo->unk60 = 0x3d4ccccdu;
            cinfo->unk64 = 0x41200000u;
            cinfo->unk68 = 4;
            cinfo->unk6C = 0x41200000u;
            cinfo->unk70 = 0x7f7fffeeULL;
            cinfo->unk78 = 0x3fc90fdbu;
            cinfo->unk7C = 0x3f800000u;
            cinfo->unk80 = 0xa;
            cinfo->unk84 = 0;
            cinfo->vtbl = bhkCharacterProxyCinfo_vftable;
        }
        // Object pointer is the cinfo block offset by 0x90; null if allocation failed.
        char* serializableObj = cinfo ? (char*)&cinfo->unk90 : 0;  // src: GUESS (medium)
        *(char**)&this->serializable = serializableObj;
        if (this->referencedObject) {
            char* allocBase = serializableObj ? serializableObj - 0x90 : 0;  // src: GUESS (medium)
            hkpCharacterProxy_getCinfo(this->referencedObject, allocBase);
        }
    }
    return (long long)this->serializable;
}

// sub_1410de8c0  name: bhkCharacterProxy::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410de8c0: TLS-tagged scope; if a2 and a1->+0x18 set, call vfunc0 on the object, once-init, then heap release and clear a1->+0x18.
void bhkCharacterProxy::KillCinfo(char release /* src: GUESS (medium) */) {
    SKD_FN(1410de8c0);
    TagScope_1410de8c0 tag((int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768), 0x36);
    if (release) {
        bhkSerializable* serializable = this->serializable;
        if (serializable) {
            char* base = (char*)serializable - 0x90;  // src: GUESS (medium) object base behind the serializable
            ((PolymorphicObject*)base)->DeletingDtor(0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) heap returned by the manager lookup
            heap->Deallocate((unsigned long long)base);
            this->serializable = 0;
        }
    }
}

// sub_1410de990  name: bhkCharacterProxy::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410de990: sets TLS tag 0x36 scope, builds a 0x100-byte character proxy, dispatches vfuncs on self, restores tag.
long long bhkCharacterProxy::Init(char* refData /* src: GUESS (low) */) {
    SKD_FN(1410de990);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned)(*(int*)&g_tls_index)];  // src: GUESS (medium)
    TagScope_1410de990 tag((char*)tlsBlock, 0x36);
    Struct_1410de990_owner* owner = (Struct_1410de990_owner*)(refData ? refData - 0x90 : (char*)0);  // src: GUESS (low)
    Struct_1410de5d0_ctrl* core = 0;  // src: GUESS (low)
    Struct_1410de990_ownerBase* ownerBase = (Struct_1410de990_ownerBase*)owner->ownerBase;  // src: GUESS (low)
    if (ownerBase)
        core = ownerBase->core;
    if (core) {
        Opaque_1410de990_coreChild* coreChild = (Opaque_1410de990_coreChild*)core->coreChild;  // src: GUESS (low)
        if (coreChild)
            bhkWorld_LockForWrite((char*)coreChild);
    }
    HavokError* lock = (HavokError*)hkSingleton_hkError_s_instance;  // src: GUESS (medium)
    ((void (*)(void*, unsigned, bool))(*(const HavokError_vtbl**)(lock))->vf4)(lock, 0x6CEE9071, false);
    hkMemoryRouter* threadCtx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator = threadCtx->heap;  // src: GUESS (low)
    ahkpCharacterProxy* charProxy = (ahkpCharacterProxy*)allocator->blockAlloc(0x100);  // src: GUESS (medium)
    charProxy->memSizeAndFlags = 0x100;
    hkpCharacterProxy_ctor((char*)charProxy, (char*)owner);
    *(char**)charProxy = ahkpCharacterProxy_vftable;
    *(char**)&static_cast<hkpEntityListener&>(*charProxy) = ahkpCharacterProxy_vftable_hkpEntityListener;
    *(char**)&static_cast<hkpPhantomListener&>(*charProxy) = ahkpCharacterProxy_vftable_hkpPhantomListener;
    charProxy->userData = 0;
    _mm_storeu_si128((__m128i*)&charProxy->up,
                     _mm_load_si128((const __m128i*)kVec4_0_0_1_0));
    ((void (*)(void*, unsigned, bool))(*(const HavokError_vtbl**)(lock))->vf4)(lock, 0x6CEE9071, true);
    this->SetReferencedObject(charProxy);
    hkReferencedObject_RemoveReference((RefObj*)charProxy);  // hkReferencedObject::RemoveReference
    this->PostInit(refData);
    if (core) {
        Opaque_1410de990_coreChild* coreChild2 = (Opaque_1410de990_coreChild*)core->coreChild;  // src: GUESS (low)
        if (coreChild2)
            bhkWorld_UnlockForWrite((char*)coreChild2);
    }
    return 0x768;
}

// sub_1410deb30  name: bhkCharacterProxy::GetWorld1  // src: COMMONLIB (vtable slot 0x27: hkpWorld* GetWorld1() override)
// sub_1410deb30: returns ((T*)(a1->+0x10)->call sub_140b9ddf0 -> result)->+0x10, or 0 if either step is null.
hkpWorld* bhkCharacterProxy::GetWorld1() {
    SKD_FN(1410deb30);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (high)
    if (refObj) {
        hkpWorldObject* worldObj = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom((char*)refObj);  // src: GUESS (medium)
        if (worldObj)
            return worldObj->world;
    }
    return nullptr;
}

// sub_1410deca0  name: bhkCharacterProxy::AdjustRefCount  // src: COMMONLIB (vtable slot 0x26: void AdjustRefCount(bool a_increment) override)
void bhkCharacterProxy::AdjustRefCount(char increment /* src: GUESS (low) */) {
    SKD_FN(1410deca0);
    ahkpCharacterProxy* owner = (ahkpCharacterProxy*)this->referencedObject;  // src: GUESS (medium) (object whose +0xF0 slot gets the back-pointer)
    if (increment) {
        if (!owner) goto LABEL_16;
        {
            hkpWorldObject* worldObj = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom((char*)this->referencedObject);  // src: GUESS (medium) (object resolved from referencedObject)
            if (worldObj) {
                char* refCounter = (char*)worldObj->userData;  // src: GUESS (medium) (refcount block pointed to by userData)
                if (refCounter)
                    _InterlockedIncrement((volatile long*)&((Struct_1410deca0_refCounter*)refCounter)->refCount[0]);
            }
        }
    } else {
        ModuleTlsBlock* threadLocals = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (TLS block for this thread)
        unsigned* tlsSlot = &threadLocals->memContext;  // src: GUESS (low) (per-thread tag slot)
        TagScope_1410deca0 g(tlsSlot, 0x36);
        hkReferencedObject* ref = this->referencedObject;  // src: GUESS (medium) (re-read of referencedObject)
        if (ref) {
            hkpWorldObject* worldObj2 = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom((char*)ref);  // src: GUESS (medium) (object resolved from referencedObject)
            if (worldObj2) {
                NiRefObject* counter = (NiRefObject*)*(volatile long**)&worldObj2->userData;  // src: GUESS (medium) (refcount block pointed to by userData)
                if (counter) {
                    if (_InterlockedExchangeAdd((volatile long*)&counter->_refCount, 0xFFFFFFFF) == 1)
                        counter->DeleteThis();
                }
            }
        }
    }
    if (owner) {
        char* ownerValue = 0;  // src: GUESS (medium) (back-pointer stored into owner+0xF0, null on release)
        if (increment)
            ownerValue = (char*)this;
        *(char**)&owner->userData = ownerValue;
    }
LABEL_16:
    bhkRefObject_AdjustRefCount(this, increment);  // src: GUESS (low)
}
