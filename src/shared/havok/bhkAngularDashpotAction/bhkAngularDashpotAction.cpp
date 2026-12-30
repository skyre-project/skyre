// bhkAngularDashpotAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkAngularDashpotAction.h
#include "types/Struct_141093370.h"
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkBinaryAction.h"
#include "types/bhkAngularDashpotAction.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <xmmintrin.h>
#include "types/NiStream.h"
#include "types/hkpAngularDashpotAction.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1410bca60_obj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bca60_obj2 {
    unsigned char _pad_0[0x40];
    float rotation;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bca60_obj2) == 0x44, "Struct_1410bca60_obj2 layout");
}

namespace {
// Struct_1410bca60_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bca60_obj {
    unsigned char _pad_0[0x54];
    float unk54;  // 54
};
static_assert(sizeof(Struct_1410bca60_obj) == 0x58, "Struct_1410bca60_obj layout");
}

namespace {
// Struct_1410bca60_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bca60_src {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned int w;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bca60_src) == 0x10, "Struct_1410bca60_src layout");
}

namespace {
// Struct_1410bca60_obj3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bca60_obj3 {
    unsigned char _pad_0[0x50];
    float unk50;  // 50
};
static_assert(sizeof(Struct_1410bca60_obj3) == 0x54, "Struct_1410bca60_obj3 layout");
}

namespace {
// Struct_1410bcca0_cinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bcca0_cinfo {
    unsigned char _pad_0[0x8];
    void* entityA;                        // 08  src: GUESS (medium)
    void* entityB;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    float rotationX;                        // 20  src: GUESS (medium)
    float rotationY;                        // 24  src: GUESS (medium)
    float rotationZ;                        // 28  src: GUESS (medium)
    float rotationW;                        // 2C  src: GUESS (medium)
    float strength;                        // 30  src: GUESS (medium)
    float damping;                        // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bcca0_cinfo) == 0x38, "Struct_1410bcca0_cinfo layout");
}

// hkpAngularDashpotAction in sub_1410bcca0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1410bcca0_action: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bcca0_action {
    unsigned char _pad_0[0x40];
    float rotation;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
    float strength;                        // 50  src: GUESS (low) (field of hkpAngularDashpotAction)
    float damping;                        // 54  src: GUESS (low) (field of hkpAngularDashpotAction)
};
static_assert(sizeof(Struct_1410bcca0_action) == 0x58, "Struct_1410bcca0_action layout");
}
extern "C" char DAT_141a90608[];
extern "C" int DAT_143338a40;
extern "C" __int64 bhkBinaryAction_dtor_eda80(bhkBinaryAction* self) throw(...);  // 1410eda80
namespace {
struct DecGuard {
    ~DecGuard() { --g_bhkAngularDashpotAction_count; }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141865328[];
extern "C" char DAT_141a90450[];
extern "C" int DAT_143337a98;
extern "C" int DAT_14333ace0;
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1419ba810[4];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkBinaryAction_CopyCinfo(bhkRefObject* ref /* src: GUESS (medium) */, void* extents /* src: GUESS (medium) */);  // 1410ede20
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned g_allocTag;
namespace {
struct TagScope_1410bcbf0 {
    unsigned old;
    __forceinline TagScope_1410bcbf0() {
        old = g_allocTag;
        g_allocTag = 0x31;
    }
    __forceinline ~TagScope_1410bcbf0() { g_allocTag = old; }
};
}
struct RefObj;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void* hkpAngularDashpotAction_ctor(void* self, void* entityA, void* entityB, void* userData);  // 140ba2750
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned int DAT_14325a844;
namespace {
struct TagScope_1410bcca0 {
    unsigned saved;  // src: GUESS (medium)
    __forceinline TagScope_1410bcca0(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    __forceinline ~TagScope_1410bcca0() { core1_tlsAllocTag = saved; }
};
}
extern "C" long long bhkBinaryAction_LoadBinary(bhkBinaryAction*, NiStream*);  // 1410ed830
extern "C" __int64 bhkBinaryAction_SaveBinary(bhkBinaryAction* self, NiStream* stream);  // 1410ed970
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_1410bc8a0 {
    int* slot;
    int old;
    TagScope_1410bc8a0(int* s) : slot(s) {
        old = *s;
        *s = 0x31;
    }
    ~TagScope_1410bc8a0() { *slot = old; }
};
}

// sub_1410bc860  name: bhkAngularDashpotAction::~bhkAngularDashpotAction  // src: GUESS (confidence: medium) (sets vptr, calls base dtor sub_141082b90, decrements a counter, then tail-calls a free-like routine )
// sub_1410bc860: bhkAngularDashpotAction dtor stage: set vptr, base dtor, --DAT_143338a40, tail-call sub_1410eda80(this).
__int64 bhkAngularDashpotAction::Destruct(__int64 unused /* src: GUESS (high) */) {
    SKD_FN(1410bc860);
    // vptr is stored at offset 0 before the base dtor runs
    (*(void**)this) = bhkAngularDashpotAction_vftable;
    {
        DecGuard g;  // src: GUESS (low) scope guard for the counter decrement
        // base dtor, known as bhkSerializable::Unk_30
        this->bhkSerializable::Kill();
    }
    (void)unused;
    return bhkBinaryAction_dtor_eda80(this);
}

// sub_1410bc980  name: bhkAngularDashpotAction::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410bc980: allocate and init bhkAction-family object, then dispatch vfunc +0x1A8 on a1.
void** bhkAngularDashpotAction::CreateClone(long long context /* src: GUESS (low) */) {
    SKD_FN(1410bc980);
    void** result;  // src: GUESS (medium) new object, or null if allocation failed
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** allocated = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
        result = allocated;
        if (allocated) {
            bhkRefObject_ctor(allocated);  // src: GUESS (low)
            result[3] = 0;
            *result = bhkAction_vftable;
            ++bhkAction_iCount;
            *result = bhkBinaryAction_vftable;
            ++g_bhkAngularDashpotAction_ctor_count;
            *result = bhkAngularDashpotAction_vftable;
            ++g_bhkAngularDashpotAction_count;
        } else {
            result = nullptr;
        }
        SpinLock_Acquire();
        // vfunc slot 0x35 (+0x1A8) on this, not yet named in the header
        ((void (*)(char*, void**, long long))(*(const bhkAngularDashpotAction_vtbl**)this)->CopyMembers)((char*)this, result, context);
        SpinLock_Release();
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1410bca60  name: bhkAngularDashpotAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410bca60: lazy-allocates and populates the 0x40-byte parameter struct at self+0x18
bhkSerializable* bhkAngularDashpotAction::GetOrCreateParameters(bool* outCreated /* src: GUESS (medium) */) {
    SKD_FN(1410bca60);
    TagScope scope(0x31);  // src: GUESS (low)
    bhkSerializable* cur = this->serializable;  // src: GUESS (medium)
    *outCreated = (cur == nullptr);
    if (!cur) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_141093370* paramBlock = (Struct_141093370*)heap->Allocate(0x40, 0x10);  // src: GUESS (medium)
        paramBlock->unk00 = 0;
        paramBlock->entity = 0;
        paramBlock->unk10 = 0;
        *(u64*)&paramBlock->unk20 = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_141093370)
        *(u64*)&paramBlock->unk28 = 0;
        *(uint32_t*)&paramBlock->unk30 = 0x3DCCCCCDu;
        *(uint32_t*)&paramBlock->unk34 = 0x3C23D70Au;
        paramBlock->unk20 = kVec4_0_0_0_1_copy3[0];
        paramBlock->unk24 = kVec4_0_0_0_1_copy3[1];
        paramBlock->unk28 = kVec4_0_0_0_1_copy3[2];
        paramBlock->unk2C = kVec4_0_0_0_1_copy3[3];
        *(void**)&this->serializable = paramBlock;
        if (this->referencedObject != nullptr) {
            bhkBinaryAction_CopyCinfo(this, paramBlock);
            Struct_1410bca60_obj* obj = (Struct_1410bca60_obj*)this->referencedObject;  // src: GUESS (low)
            paramBlock->unk34 = obj ? obj->unk54 : 0.0f;
            Struct_1410bca60_obj2* obj2 = (Struct_1410bca60_obj2*)this->referencedObject;  // src: GUESS (low)
            const Struct_1410bca60_src* src = (Struct_1410bca60_src*)(obj2 ? (const float*)&obj2->rotation : kVec4_0_0_0_1_copy3);  // src: GUESS (low)
            *(uint32_t*)&paramBlock->unk20 = src->x;
            *(uint32_t*)&paramBlock->unk24 = src->y;
            *(uint32_t*)&paramBlock->unk28 = src->z;
            *(uint32_t*)&paramBlock->unk2C = src->w;
            Struct_1410bca60_obj3* obj3 = (Struct_1410bca60_obj3*)this->referencedObject;  // src: GUESS (low)
            paramBlock->unk30 = obj3 ? obj3->unk50 : 0.0f;
        }
    }
    return this->serializable;
}

// sub_1410bcbf0  name: bhkAngularDashpotAction::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410bcbf0: cloned from sub_1410c0570 (same instruction shape; address references re-pointed by shapeclone.py)
// Under alloc-tag 0x31 scope: if flag set, free the object at +0x18 via the MemoryManager heap and clear it.
void bhkAngularDashpotAction::KillCinfo(bool doFree /* src: GUESS (medium) */) {
    SKD_FN(1410bcbf0);
    TagScope_1410bcbf0 scope;  // src: GUESS (medium) (RAII guard restoring the previous alloc tag)
    if (doFree) {
        // +0x18 holds a raw handle here, not the bhkSerializable* the header declares
        u64 p = (u64)this->serializable;  // src: GUESS (medium)
        if (p) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            heap->Deallocate(p);
            this->serializable = 0;
        }
    }
}

// sub_1410bcca0  name: bhkAngularDashpotAction::Init  // src: LE_MAP (?Init@bhkAngularDashpotAction@@UAEXABVhkSerializableCinfo@@@Z, grow rv6 G1)
// Under alloc tag 0x31: allocates 0x60 bytes from the thread's Havok allocator, constructs the hkp action
// (sub_140ba2750: entities cinfo+0x8 / +0x10, user data 0), copies strength +0x30 -> +0x50, damping +0x34 -> +0x54
// and the rotation quaternion +0x20 -> +0x40, installs it (vtable +0x128), drops the local reference and lets
// vtable +0x188 finish with the cinfo.
void bhkAngularDashpotAction::CreateHavokObject(char* cinfo /* src: GUESS (low) */) {
    SKD_FN(1410bcca0);
    TagScope_1410bcca0 tag(0x31);
    void** router = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
    hkpAngularDashpotAction* mem = (hkpAngularDashpotAction*)(*(char* (**)(void*, int))(*(char**)router + 8))(router, 0x60);  // src: GUESS (low)
    mem->memSizeAndFlags = 0x60;
    // hkp action ctor; entities come from the cinfo, user data is 0
    Struct_1410bcca0_action* action = (Struct_1410bcca0_action*)hkpAngularDashpotAction_ctor(mem, ((Struct_1410bcca0_cinfo*)cinfo)->entityA, ((Struct_1410bcca0_cinfo*)cinfo)->entityB, nullptr);  // src: GUESS (medium)
    action->strength = ((Struct_1410bcca0_cinfo*)cinfo)->strength;
    action->damping = ((Struct_1410bcca0_cinfo*)cinfo)->damping;
    _mm_storeu_ps(&action->rotation,
                  _mm_setr_ps(((Struct_1410bcca0_cinfo*)cinfo)->rotationX, ((Struct_1410bcca0_cinfo*)cinfo)->rotationY, ((Struct_1410bcca0_cinfo*)cinfo)->rotationZ,
                              ((Struct_1410bcca0_cinfo*)cinfo)->rotationW));
    // slot 0x25 is SetReferencedObject: installs the new action
    this->SetReferencedObject((hkReferencedObject*)action);
    // drop the local reference (hkReferencedObject::RemoveReference)
    hkReferencedObject_RemoveReference((RefObj*)action);
    // slot 0x31 (Unk_31) is not named in the header, so it stays a raw slot call
    this->PostInit(cinfo);
}

// sub_1410bcda0  name: bhkAngularDashpotAction::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Obj10bcda0.cpp)
void bhkAngularDashpotAction::SwapEndianness(NiStream* info /* src: GUESS (low) */) {
    SKD_FN(1410bcda0);
    bhkBinaryAction_LoadBinary(this, info);
    if (info->sourceIsLittleEndian != 1) {
        char tmp;  // src: GUESS (low) scratch passed by address to the virtual fetch
        unsigned int* dwords = (unsigned int*)this->CreateCinfo((bool*)&tmp);  // src: GUESS (medium) dword block being swapped
        dwords[8] = _byteswap_ulong(dwords[8]);
        dwords[9] = _byteswap_ulong(dwords[9]);
        dwords[0xA] = _byteswap_ulong(dwords[0xA]);
        dwords[0xB] = _byteswap_ulong(dwords[0xB]);
        dwords[0xC] = _byteswap_ulong(dwords[0xC]);
        dwords[0xD] = _byteswap_ulong(dwords[0xD]);
    }
}

// sub_1410bce20  name: bhkAngularDashpotAction::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
__int64 bhkAngularDashpotAction::SwapEndianAndProcess(NiStream* context /* src: GUESS (low) (flag read at +0x20C) */) {
    SKD_FN(1410bce20);
    unsigned char outFlag;  // src: GUESS (low) (out-param passed to vtbl slot 0x2F)
    unsigned int* data = (unsigned int*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (medium) (6-dword block returned by vtbl call)
    unsigned int* dataAlias = data;  // src: GUESS (low) (same pointer, kept for second pass)
    if (*(unsigned char*)((char*)context + 0x20C) != 1) {
        data[8] = _byteswap_ulong(data[8]);
        data[9] = _byteswap_ulong(data[9]);
        data[0xA] = _byteswap_ulong(data[0xA]);
        data[0xB] = _byteswap_ulong(data[0xB]);
        data[0xC] = _byteswap_ulong(data[0xC]);
        data[0xD] = _byteswap_ulong(data[0xD]);
    }
    __int64 result = bhkBinaryAction_SaveBinary(this, context);  // src: GUESS (low) (return value of the base-class call, passed through)
    if (*(unsigned char*)((char*)context + 0x20C) != 1) {
        dataAlias[8] = _byteswap_ulong(dataAlias[8]);
        dataAlias[9] = _byteswap_ulong(dataAlias[9]);
        dataAlias[0xA] = _byteswap_ulong(dataAlias[0xA]);
        dataAlias[0xB] = _byteswap_ulong(dataAlias[0xB]);
        dataAlias[0xC] = _byteswap_ulong(dataAlias[0xC]);
        result = _byteswap_ulong(dataAlias[0xD]);
        dataAlias[0xD] = result;
    }
    return result;
}

namespace {
// the base destructor step: bhkBinaryAction's destructor, called out of line after the class body
struct DtorBase_1410bd0c0 {
    ~DtorBase_1410bd0c0() {
        bhkBinaryAction_dtor_eda80((bhkBinaryAction*)this);
    }
};
// the class body of the destructor, inlined into the deleting destructor: vptr, Kill, instance count
struct DtorBody_1410bd0c0 : DtorBase_1410bd0c0 {
    ~DtorBody_1410bd0c0() {
        *(void**)this = bhkAngularDashpotAction_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkAngularDashpotAction_count;
    }
};
}

// sub_1410bd0c0  name: bhkAngularDashpotAction::~bhkAngularDashpotAction  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkAngularDashpotAction, by order between named slots)
// bhkAngularDashpotAction scalar deleting destructor (sub_1410bd0c0)
// body: MUDCRAB (unmapped/support/BhkAngularDashpotAction_10bd0c0.cpp)
bhkAngularDashpotAction* bhkAngularDashpotAction::DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410bd0c0);
    ((DtorBody_1410bd0c0*)this)->~DtorBody_1410bd0c0();
    // bit 0 of flags requests freeing the object memory (0x20 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410bc8a0  name: bhkAngularDashpotAction::bhkAngularDashpotAction  // src: GUESS (confidence: medium) (allocates 0x20 bytes, calls the bhkRefObject base ctor, then sets three successive vtable pointers)
// sub_1410bc8a0: allocating ctor for bhkAngularDashpotAction (bhkAction -> bhkBinaryAction -> bhkAngularDashpotAction); TLS tag 0x31 guard
bhkAngularDashpotAction* bhkAngularDashpotAction::Construct_1410bc8a0() {
    SKD_FN(1410bc8a0);
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsArray[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope_1410bc8a0 tagGuard(tagSlot);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** instance = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (instance) {
        ((bhkRefObject * (*)(bhkRefObject * self)) bhkRefObject_ctor)((bhkRefObject*)instance);  // src: GUESS (low)
        instance[3] = 0;
        *(void* volatile*)instance = bhkAction_vftable;
        ++bhkAction_iCount;
        *(void* volatile*)instance = bhkBinaryAction_vftable;
        ++g_bhkAngularDashpotAction_ctor_count;
        *(void* volatile*)instance = bhkAngularDashpotAction_vftable;
        ++g_bhkAngularDashpotAction_count;
        return (bhkAngularDashpotAction*)instance;  // src: GUESS (low)
    }
    return nullptr;
}
