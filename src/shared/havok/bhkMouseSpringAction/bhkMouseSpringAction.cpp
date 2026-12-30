// bhkMouseSpringAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkMouseSpringAction.h
#include "types/bhkAction.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkMouseSpringAction.h"
#include "types/bhkUnaryAction.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "types/NiStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_14109f390_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109f390_record {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_14109f390_record) == 0x40, "Struct_14109f390_record layout");
}

namespace {
// Struct_14109f550_settings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109f550_settings {
    unsigned char _pad_0[0x8];
    void* rigidBody;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x20];
    float unk30;                        // 30
    int unk34;                          // 34
    float maxRelativeForce;                        // 38  src: GUESS (medium)
    int unk3C;                          // 3C
};
static_assert(sizeof(Struct_14109f550_settings) == 0x40, "Struct_14109f550_settings layout");
}

namespace {
// Struct_14109f550_rawMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109f550_rawMem {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14109f550_rawMem) == 0x10, "Struct_14109f550_rawMem layout");
}
extern "C" void bhkMouseSpringAction_dtor_9f160(bhkMouseSpringAction*);  // 14109f160
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* bhkUnaryAction_dtor_90bb0(bhkUnaryAction* self);  // 141090bb0
extern "C" char DAT_14192a358[];
extern "C" int DAT_143338790;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkUnaryAction_CopyMembers(bhkSerializable* self, void** obj, void* a2);  // 141090d30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;
extern "C" char DAT_141865328[];
extern "C" char DAT_1418654c8[];
extern "C" int DAT_143337a98;
extern "C" int DAT_143337a50;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_14109f870(bhkRefObject* self, unsigned long long* p);
namespace {
struct TagScope_14109f390 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_14109f390(unsigned v) {
        char* tls = *(char**)((char*)__readgsqword(0x58) + (*(unsigned*)&g_tls_index) * 8);
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope_14109f390() { *slot = old; }
};
}
typedef unsigned long long u64;
namespace {
// Saves a TLS tag slot value and restores it on scope exit.
struct TagScope_14109f4a0 {
    int* slot;
    int old;
    TagScope_14109f4a0(int* s /* src: GUESS (low) */, int v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_14109f4a0() { *slot = old; }
};
}
struct RefObj;
extern "C" unsigned long DAT_14325a844;
extern "C" char* hkpMouseSpringAction_ctor_99a40(char* a, void* b, void* c, float d, int e, int f, void* g, void* h);  // 140b99a40
extern "C" void hkpMouseSpringAction_SetMaxRelativeForce(char* a, float b);  // 140b99e10
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag768;

struct TagScope_14109f550 {
    unsigned old;
    explicit TagScope_14109f550(unsigned v) {
        old = g_tlsTag768;
        g_tlsTag768 = v;
    }
    ~TagScope_14109f550() { g_tlsTag768 = old; }
};
}
extern "C" long long bhkUnaryAction_LoadBinary(bhkUnaryAction* self, NiStream* stream);  // 141090a30
extern "C" long long bhkUnaryAction_SaveBinary(bhkUnaryAction* self /* src: GUESS (high) */, NiStream* stream /* src: GUESS (high) */);  // 141090af0
struct MemoryManager;
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_14109f1a0 {
    unsigned* slot;
    unsigned old;
    TagScope_14109f1a0() : slot(&cellaudit_tls768), old(cellaudit_tls768) { *slot = 0x31; }
    ~TagScope_14109f1a0() { *slot = old; }
};
}

// sub_1407695f0  name: bhkMouseSpringAction::~bhkMouseSpringAction  // src: COMMONLIB (vtable slot 0x0: ~bhkMouseSpringAction() override)
// sub_1407695f0: calls sub_14109f160, conditionally sub_1415a743c(a1, 0x20) when bit0 of deleteFlags is set; returns a1.
bhkMouseSpringAction* bhkMouseSpringAction::DeletingDtor_1407695f0(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407695f0);
    bhkMouseSpringAction_dtor_9f160(this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14109f160  name: bhkMouseSpringAction::~bhkMouseSpringAction  // src: LE_MAP (??1bhkMouseSpringAction@@UAE@XZ, matched by the vtables it references: bhkMouseSpringAction)
// bhkMouseSpringAction deleting-chain dtor: set vptr, base teardown, dec counter, tail-call free.
long long bhkMouseSpringAction::DeletingDtor_14109f160(long long flags /* src: GUESS (low) */) {
    SKD_FN(14109f160);
    (*(void**)this) = bhkMouseSpringAction_vftable;
    this->bhkSerializable::Kill();  // base teardown (bhkSerializable::Unk_30)
    --bhkMouseSpringAction_iCount;
    return (long long)bhkUnaryAction_dtor_90bb0(this);
}

// sub_14109f280  name: bhkMouseSpringAction::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_14109f280: bhk action ctor-factory; sets TLS tag 0x31, allocates/initialises 0x20-byte bhk action, attaches it.
bhkMouseSpringAction* bhkMouseSpringAction::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(14109f280);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tagScope((int*)&tls->memContext, 0x31);  // src: GUESS (medium)  // restores TLS tag on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkAction* obj = (bhkAction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();
        ((void**)obj)[3] = 0;
        *(void**)obj = bhkAction_vftable;
        ++bhkAction_iCount;
        *(void**)obj = bhkUnaryAction_vftable;
        ++bhkUnaryAction_iCount;
        *(void**)obj = bhkMouseSpringAction_vftable;
        ++bhkMouseSpringAction_iCount;
    } else {
        obj = nullptr;
    }
    SpinLock_Acquire();
    bhkUnaryAction_CopyMembers(this, (void**)obj, cloning);
    SpinLock_Release();
    return (bhkMouseSpringAction*)obj;
}

// sub_14109f390  name: bhkMouseSpringAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Lazily allocates and initializes the 0x40-byte record at this+0x18 (TLS tag 0x31 scope); calls sub_14109f870 if this+0x10 is set.
long long bhkMouseSpringAction::CreateCinfo(bool* isSerializableNull /* src: GUESS (medium) */) {
    SKD_FN(14109f390);
    TagScope_14109f390 tag(0x31);
    Struct_14109f390_record* record;  // src: GUESS (medium)
    bhkSerializable* serializableRaw = this->serializable;  // src: GUESS (low)
    *isSerializableNull = (serializableRaw == 0);
    if (!serializableRaw) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        record = (Struct_14109f390_record*)heap->Allocate(0x40, 0x10);
        if (record) {
            ((unsigned long long*)record)[0] = 0;
            ((unsigned long long*)record)[1] = 0;
            ((unsigned long long*)record)[2] = 0;
            ((unsigned long long*)record)[3] = 0;
            ((unsigned long long*)record)[4] = 0;
            ((unsigned long long*)record)[5] = 0;
            record->unk30 = 0x3F000000;
            record->unk34 = 0x3E99999A;
            record->unk38 = 0x437A0000;
            record->unk3C = 0x3F733333;
        } else {
            record = 0;
        }
        this->serializable = (bhkSerializable*)record;
        // Notify the referenced object once the record exists.
        if (this->referencedObject)
            sub_14109f870(this, (unsigned long long*)record);
    }
    return (long long)this->serializable;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope14109f4a0 {
    unsigned int previous;
    AllocTagScope14109f4a0(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope14109f4a0() { core1_tlsAllocTag = previous; }
};
}

// sub_14109f4a0  name: bhkMouseSpringAction::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// Sets TLS tag +0x768 to 0x31 for the scope; if a2 and a1->[0x18] is set, releases it via heap mgr and clears it.
// body: MUDCRAB (leaves/ScopedScrapFree.cpp)
void bhkMouseSpringAction::KillCinfo(char releaseBlock /* src: GUESS (medium) */) {
    SKD_FN(14109f4a0);
    AllocTagScope14109f4a0 tag(0x31);
    if (releaseBlock && this->serializable) {
        void* object = this->serializable;
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)object);
        this->serializable = 0;
    }
}

// sub_14109f550  name: bhkMouseSpringAction::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// Saves TLS tag 0x768, builds a 0x90-byte object from a2's floats, runs helper calls and two vtable dispatches, restores the tag.
__int64 bhkMouseSpringAction::Init(char* settings /* src: GUESS (low) */) {
    SKD_FN(14109f550);
    TagScope_14109f550 scope(0x31);  // src: GUESS (low) (RAII restore of TLS tag)
    char* heap = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) (TLS slot +0x58, alloc via vtbl slot 1)
    unsigned allocSize = 0x90;  // src: GUESS (high) (0x90-byte object per header comment)
    Struct_14109f550_rawMem* rawMem = (Struct_14109f550_rawMem*)((char* (*)(char*, unsigned))(*(ScrapHeap_vtbl**)heap)->Size)(heap, allocSize);  // src: GUESS (medium) (raw allocation)
    rawMem->allocSize = allocSize;
    __m128 posB = _mm_unpacklo_ps(  // src: GUESS (low) (second vector from settings +0x20..+0x2C)
        _mm_unpacklo_ps(_mm_load_ss((float*)(settings + 0x20)), _mm_load_ss((float*)(settings + 0x28))),
        _mm_unpacklo_ps(_mm_load_ss((float*)(settings + 0x24)), _mm_load_ss((float*)(settings + 0x2C))));
    __m128 posA = _mm_unpacklo_ps(  // src: GUESS (low) (first vector from settings +0x10..+0x1C)
        _mm_unpacklo_ps(_mm_load_ss((float*)(settings + 0x10)), _mm_load_ss((float*)(settings + 0x18))),
        _mm_unpacklo_ps(_mm_load_ss((float*)(settings + 0x14)), _mm_load_ss((float*)(settings + 0x1C))));
    char* spring = hkpMouseSpringAction_ctor_99a40((char*)rawMem, &posA, &posB, ((Struct_14109f550_settings*)settings)->unk30, ((Struct_14109f550_settings*)settings)->unk34,  // src: GUESS (low)
                                                   ((Struct_14109f550_settings*)settings)->unk3C, ((Struct_14109f550_settings*)settings)->rigidBody, nullptr);  // src: GUESS (medium) (result stored as referenced object)
    hkpMouseSpringAction_SetMaxRelativeForce(spring, ((Struct_14109f550_settings*)settings)->maxRelativeForce);  // src: GUESS (low)
    this->SetReferencedObject((hkReferencedObject*)spring);
    hkReferencedObject_RemoveReference((RefObj*)spring);  // src: GUESS (low)
    return ((__int64 (*)(char*, char*))(*(const bhkMouseSpringAction_vtbl**)this)->PostInit)((char*)this, settings);
}

namespace {
// The action's settings as they are written to a file (what Unk_2F returns); Unk_2E builds the Havok spring from them.
struct MouseSpringSettings {
    unsigned char _pad_0[0x10];
    unsigned int positionA[4];          // 10
    unsigned int positionB[4];          // 20
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(MouseSpringSettings) == 0x40, "MouseSpringSettings layout");

__forceinline void SwapBytes(unsigned int& value) {
    value = _byteswap_ulong(value);
}

// Turns the settings from one byte order into the other.
__forceinline void SwapBytes(MouseSpringSettings* settings) {
    SwapBytes(settings->positionA[0]);
    SwapBytes(settings->positionA[1]);
    SwapBytes(settings->positionA[2]);
    SwapBytes(settings->positionA[3]);
    SwapBytes(settings->positionB[0]);
    SwapBytes(settings->positionB[1]);
    SwapBytes(settings->positionB[2]);
    SwapBytes(settings->positionB[3]);
    SwapBytes(settings->unk30);
    SwapBytes(settings->unk34);
    SwapBytes(settings->unk38);
    SwapBytes(settings->unk3C);
}
}

// sub_14109f6a0  name: bhkMouseSpringAction::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// body: MUDCRAB (unmapped/support/Obj109f6a0.cpp)
void bhkMouseSpringAction::LoadBinary_14109f6a0(NiStream* stream) {
    SKD_FN(14109f6a0);
    bhkUnaryAction_LoadBinary(this, stream);
    if (stream->sourceIsLittleEndian != 1) {  // a big-endian file
        bool scratch;  // src: GUESS (low) (out-parameter of Unk_2F, value unused)
        SwapBytes((MouseSpringSettings*)this->CreateCinfo(&scratch));
    }
}

// sub_14109f750  name: bhkMouseSpringAction::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
long long bhkMouseSpringAction::SaveBinary_14109f750(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14109f750);
    bool scratch;  // src: GUESS (low) (out-parameter of Unk_2F, value unused)
    MouseSpringSettings* settings = (MouseSpringSettings*)this->CreateCinfo(&scratch);  // src: GUESS (medium)
    // For a big-endian file the settings are swapped while they are written, and then swapped back.
    if (stream->saveLittleEndian != 1)
        SwapBytes(settings);
    const long long result = bhkUnaryAction_SaveBinary(this, stream);
    if (stream->saveLittleEndian != 1)
        SwapBytes(settings);
    return result;
}

// sub_14109f1a0  name: bhkMouseSpringAction::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes, runs bhkRefObject ctor, sets vtables, returns object or null)
// sub_14109f1a0: allocate and construct a bhkMouseSpringAction (TLS tag 0x31 scope), returns object or null
// static
bhkMouseSpringAction* bhkMouseSpringAction::Create_14109f1a0() {
    SKD_FN(14109f1a0);
    TagScope_14109f1a0 tag;
    void** obj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** alloc = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
    obj = alloc;
    if (alloc) {
        bhkRefObject_ctor((bhkRefObject*)alloc);  // src: GUESS (low)
        // slot 0x18 is bhkMouseSpringAction::serializable, cleared before the vtable is set
        ((bhkMouseSpringAction*)obj)->serializable = nullptr;
        // each base-class ctor in the chain overwrites the vtable pointer in turn; the last write wins
        *obj = bhkAction_vftable;
        ++bhkAction_iCount;
        *obj = bhkUnaryAction_vftable;
        ++bhkUnaryAction_iCount;
        *obj = bhkMouseSpringAction_vftable;
        ++bhkMouseSpringAction_iCount;
    } else {
        obj = nullptr;
    }
    return (bhkMouseSpringAction*)obj;  // src: GUESS (low)
}
