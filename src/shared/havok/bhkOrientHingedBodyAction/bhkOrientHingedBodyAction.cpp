// bhkOrientHingedBodyAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkOrientHingedBodyAction.h
#include "types/hkReferencedObject.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkOrientHingedBodyAction.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/bhkUnaryAction.h"
#include "types/bhkSerializable.h"
#include <stddef.h>
#include "types/ScrapHeap.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410c00b0_ctorArgs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c00b0_ctorArgs {
    unsigned char _pad_0[0x8];
    void* rigidBody;                        // 08  src: GUESS (medium)
    unsigned char hingeAxis[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char forwardAxis[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float unk30;                        // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_1410c00b0_ctorArgs) == 0x38, "Struct_1410c00b0_ctorArgs layout");
}

namespace {
// Struct_1410c00b0_hingeAction: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c00b0_hingeAction {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410c00b0_hingeAction) == 0x10, "Struct_1410c00b0_hingeAction layout");
}
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" char DAT_141865328[];
extern "C" char DAT_1418654c8[];
extern "C" char DAT_141a91230[];
extern "C" int DAT_143337a98;
extern "C" int DAT_143337a50;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkOrientHingedBodyAction_ctor(void* a, void* b, void* c, void* d, float e, float f, long long g);  // 1410ee090
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" int DAT_143338aa8;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned long DAT_14325a844;
namespace {
// RAII: sets a TLS tag slot for the scope, restores the old value on exit
struct TagScope {
    char* slot;
    int old;
    TagScope(char* s, int v) : slot(s) {
        old = *(int*)slot;
        *(int*)slot = v;
    }
    ~TagScope() { *(int*)slot = old; }
};
}
extern "C" void bhkUnaryAction_dtor_90bb0(bhkUnaryAction* self) throw(...);  // 141090bb0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141865328;
extern "C" void* vtbl_1418654c8;
extern "C" void* vtbl_141a91230;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
struct TagScope_1410c0310 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1410c0310(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_1410c0310() {
        *slot = old;
    }
};

struct OrientHingedBodyAction {
    void* vftable;
    void* pad1;
    void* pad2;
    void* field18;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline OrientHingedBodyAction() {
        bhkRefObject_ctor(&vftable);
        field18 = nullptr;
        vftable = &vtbl_141865328;
        ++bhkAction_iCount;
        vftable = &vtbl_1418654c8;
        ++bhkUnaryAction_iCount;
        vftable = &vtbl_141a91230;
    }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" __declspec(thread) unsigned g_allocTag;
namespace {
struct TagScope_1410c0570 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_1410c0570() {
        old = g_allocTag;
        g_allocTag = 0x31;
    }
    __forceinline ~TagScope_1410c0570() { g_allocTag = old; }
};
}
extern "C" __int64 bhkUnaryAction_LoadBinary(bhkUnaryAction* self, NiStream* stream);  // 141090a30
extern "C" long long bhkUnaryAction_SaveBinary(bhkUnaryAction* self /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (low) */);  // 141090af0
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1410c0230 {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_1410c0230(int* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x31; }
    ~TagScope_1410c0230() { *slot = old; }
};
}
namespace {
struct TagScope_1410c0900 {
    unsigned* slot;
    unsigned old;
    TagScope_1410c0900(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410c0900() { *slot = old; }
};
}

// sub_1410c0060  name: bhkOrientHingedBodyAction::bhkOrientHingedBodyAction  // src: GUESS (confidence: high) (calls bhkRefObject base ctor, then writes three successive vtable pointers and bumps two counters)
bhkOrientHingedBodyAction* bhkOrientHingedBodyAction::Construct_1410c0060() {
    SKD_FN(1410c0060);
    this->Construct();
    ((void**)this)[3] = 0;  // +0x18, past the bhkRefObject header
    *(void* volatile*)this = bhkAction_vftable;
    ++bhkAction_iCount;
    *(void* volatile*)this = bhkUnaryAction_vftable;
    ++bhkUnaryAction_iCount;
    *(void* volatile*)this = bhkOrientHingedBodyAction_vftable;
    return this;
}

// sub_1410c00b0  name: bhkOrientHingedBodyAction::bhkOrientHingedBodyAction  // src: GUESS (confidence: medium) (calls bhkRefObject base ctor, sets three vtables, builds hinged-body action under TLS tag scope, the)
// sub_1410c00b0: bhkOrientHingedBodyAction-style ctor; sets 3 vtables, builds a hinged-body action under a TLS tag scope.
bhkOrientHingedBodyAction* bhkOrientHingedBodyAction::Construct_1410c00b0(void* ctorArgs /* src: GUESS (low) */) {
    SKD_FN(1410c00b0);
    this->Construct();
    ((void**)this)[3] = 0;
    *((void**)this) = bhkAction_vftable;
    ++bhkAction_iCount;
    *((void**)this) = bhkUnaryAction_vftable;
    ++bhkUnaryAction_iCount;
    *((void**)this) = bhkOrientHingedBodyAction_vftable;
    {
        char* tls = ((char**)__readgsqword(0x58))[g_tls_index];
        TagScope tag(tls + 0x768, 0x31);
        char* hkAllocator = (char*)*((void**)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0xB);  // src: GUESS (low)
        Struct_1410c00b0_hingeAction* hingeAction = (Struct_1410c00b0_hingeAction*)(*(void* (**)(char*, int))(*(char**)hkAllocator + 8))(hkAllocator, 0x80);  // src: GUESS (low)
        hingeAction->memSizeAndFlags = 0x80;
        hkReferencedObject* hingeCtor = (hkReferencedObject*)hkOrientHingedBodyAction_ctor(  // src: GUESS (low)
            hingeAction,
            ((Struct_1410c00b0_ctorArgs*)ctorArgs)->rigidBody,
            ((Struct_1410c00b0_ctorArgs*)ctorArgs)->hingeAxis,
            ((Struct_1410c00b0_ctorArgs*)ctorArgs)->forwardAxis,
            ((Struct_1410c00b0_ctorArgs*)ctorArgs)->unk30,
            ((Struct_1410c00b0_ctorArgs*)ctorArgs)->unk34,
            0);
        // slot 0x25 = SetReferencedObject: hand the new action to the owner
        bhkRefObject* ref = this;  // src: GUESS (medium)
        ref->SetReferencedObject(hingeCtor);
        hkReferencedObject_RemoveReference((RefObj*)hingeCtor);
        // vtbl slot 0x188: second-stage init on the object, not yet named in the headers
        this->PostInit((char*)ctorArgs);
    }
    ++g_bhkOrientHingedBodyAction_count;
    return this;
}

// sub_1410c01f0  name: bhkOrientHingedBodyAction::~bhkOrientHingedBodyAction  // src: GUESS (confidence: medium) (vptr store, base dtor, counter--, tail-call free)
// bhkOrientHingedBodyAction scalar/deleting dtor: vptr store, base dtor, counter--, tail-call free
void bhkOrientHingedBodyAction::Destruct() {
    SKD_FN(1410c01f0);
    try {
        // install this class's vtable before the base dtor runs
        (*(void**)this) = bhkOrientHingedBodyAction_vftable;
        this->bhkSerializable::Kill();
        --g_bhkOrientHingedBodyAction_count;
        bhkUnaryAction_dtor_90bb0(this);
    } catch (...) {
        throw;
    }
}

// sub_1410c0310  name: bhkOrientHingedBodyAction::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410c0310: allocates and registers a bhkOrientHingedBodyAction
void* bhkOrientHingedBodyAction::Create(void* extra /* src: GUESS (low) */) {
    SKD_FN(1410c0310);
    TagScope_1410c0310 scope(0x31);  // src: GUESS (medium)
    OrientHingedBodyAction* obj = new OrientHingedBodyAction();  // src: GUESS (medium)
    SpinLock_Acquire();  // SpinLock::Acquire
    // vf33 is untyped in the header, so the call is cast at the call site
    ((void (*)(void*, void*, void*))(*(const bhkOrientHingedBodyAction_vtbl**)this)->CopyMembers)(this, obj, extra);
    SpinLock_Release();  // SpinLock::Release
    return obj;
}

// sub_1410c0570  name: bhkOrientHingedBodyAction::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// Under alloc-tag 0x31 scope: if flag set, free the object at +0x18 via the MemoryManager heap and clear it.
void bhkOrientHingedBodyAction::KillCinfo(bool doFree /* src: GUESS (medium) */) {
    SKD_FN(1410c0570);
    TagScope_1410c0570 scope;  // src: GUESS (high)
    if (doFree) {
        u64 p = (u64)this->serializable;  // src: GUESS (medium)
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            heap->Deallocate(p);
            this->serializable = 0;
        }
    }
}

// sub_1410c0710  name: bhkOrientHingedBodyAction::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Obj10c0710.cpp)
void bhkOrientHingedBodyAction::LoadBinary_1410c0710(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410c0710);
    char tmp;  // src: GUESS (low)
    bhkUnaryAction_LoadBinary(this, stream);
    // swap the big-endian words unless the stream flag at 0x20D is set to 1
    if (stream->sourceIsLittleEndian != 1) {
        unsigned int* words = (unsigned int*)this->CreateCinfo((bool*)&tmp);
        words[4] = _byteswap_ulong(words[4]);
        words[5] = _byteswap_ulong(words[5]);
        words[6] = _byteswap_ulong(words[6]);
        words[7] = _byteswap_ulong(words[7]);
        words[8] = _byteswap_ulong(words[8]);
        words[9] = _byteswap_ulong(words[9]);
        words[10] = _byteswap_ulong(words[10]);
        words[11] = _byteswap_ulong(words[11]);
        words[12] = _byteswap_ulong(words[12]);
        words[13] = _byteswap_ulong(words[13]);
    }
}

// sub_1410c07b0  name: bhkOrientHingedBodyAction::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkOrientHingedBodyAction, by order between named slots)
// sub_1410c07b0: vfunc+0x178 fetch, conditional bswap of dwords 4..13 around sub_141090af0.
long long bhkOrientHingedBodyAction::SaveBinary_1410c07b0(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(1410c07b0);
    char outFlag;  // src: GUESS (low)  // out-param of the vfunc at slot 0x2F
    unsigned int* words = (unsigned int*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (low)
    unsigned int* wordsCopy = words;  // src: GUESS (medium)  // same buffer, kept for the post-call swap
    long long ret;  // src: GUESS (medium)
    // byte-swap only when the flag at ctx+0x20C is not 1
    if (*(unsigned char*)((long long)ctx + 0x20C) != 1) {
        words[4] = _byteswap_ulong(words[4]);
        words[5] = _byteswap_ulong(words[5]);
        words[6] = _byteswap_ulong(words[6]);
        words[7] = _byteswap_ulong(words[7]);
        words[8] = _byteswap_ulong(words[8]);
        words[9] = _byteswap_ulong(words[9]);
        words[0xA] = _byteswap_ulong(words[0xA]);
        words[0xB] = _byteswap_ulong(words[0xB]);
        words[0xC] = _byteswap_ulong(words[0xC]);
        words[0xD] = _byteswap_ulong(words[0xD]);
    }
    ret = bhkUnaryAction_SaveBinary(this, ctx);  // src: GUESS (low)
    // undo the swap on the same dwords after the base SaveBinary
    if (*(unsigned char*)((long long)ctx + 0x20C) != 1) {
        wordsCopy[4] = _byteswap_ulong(wordsCopy[4]);
        wordsCopy[5] = _byteswap_ulong(wordsCopy[5]);
        wordsCopy[6] = _byteswap_ulong(wordsCopy[6]);
        wordsCopy[7] = _byteswap_ulong(wordsCopy[7]);
        wordsCopy[8] = _byteswap_ulong(wordsCopy[8]);
        wordsCopy[9] = _byteswap_ulong(wordsCopy[9]);
        wordsCopy[0xA] = _byteswap_ulong(wordsCopy[0xA]);
        wordsCopy[0xB] = _byteswap_ulong(wordsCopy[0xB]);
        wordsCopy[0xC] = _byteswap_ulong(wordsCopy[0xC]);
        ret = _byteswap_ulong(wordsCopy[0xD]);
        wordsCopy[0xD] = ret;
    }
    return ret;  // src: GUESS (low)
}

namespace {
// installs this class's vtable when the scope opens; the instance count drops when it closes, after Kill
struct DtorScope1410c09e0 {
    DtorScope1410c09e0(void* self) {
        *(void**)self = bhkOrientHingedBodyAction_vftable;
    }
    ~DtorScope1410c09e0() {
        --g_bhkOrientHingedBodyAction_count;
    }
};
}

// sub_1410c09e0  name: bhkOrientHingedBodyAction::~bhkOrientHingedBodyAction  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkOrientHingedBodyAction, by order between named slots)
// sub_1410c09e0: bhkOrientHingedBodyAction scalar deleting dtor (vtable set, base dtor, counter--, optional delete of 0x20 bytes)
// body: MUDCRAB (unmapped/support/BhkOrientHingedBodyAction_10c09e0.cpp)
bhkOrientHingedBodyAction* bhkOrientHingedBodyAction::DeletingDtor(int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410c09e0);
    {
        DtorScope1410c09e0 scope(this);
        ((bhkSerializable*)this)->bhkSerializable::Kill();
    }
    bhkUnaryAction_dtor_90bb0((bhkUnaryAction*)this);
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410c0230  name: bhkOrientHingedBodyAction::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object, runs bhkRefObject ctor, sets vtable chain, returns instance)
// Allocates and constructs a bhkOrientHingedBodyAction (vtable chain init) under a TLS tag scope.
// static
bhkOrientHingedBodyAction* bhkOrientHingedBodyAction::Create_1410c0230() {
    SKD_FN(1410c0230);
    // TLS slot holding the per-thread tag word at +0x768
    int* tlsSlot = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index) * 8) + 0x768);  // src: GUESS (medium)
    TagScope_1410c0230 tagScope(tlsSlot);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkOrientHingedBodyAction* obj = (bhkOrientHingedBodyAction*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        obj->serializable = 0;
        *(void* volatile*)obj = bhkAction_vftable;
        ++bhkAction_iCount;
        *(void* volatile*)obj = bhkUnaryAction_vftable;
        ++bhkUnaryAction_iCount;
        *(void* volatile*)obj = bhkOrientHingedBodyAction_vftable;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}

// sub_1410c0900  name: bhkOrientHingedBodyAction::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object via MemoryManager, runs bhkRefObject ctor, sets vtables, returns it or nu)
// sub_1410c0900: TLS-tagged alloc + construct bhkOrientHingedBodyAction (0x20 bytes); returns object or null.
// static
bhkOrientHingedBodyAction* bhkOrientHingedBodyAction::Create_1410c0900() {
    SKD_FN(1410c0900);
    unsigned idx = (*(unsigned int*)&g_tls_index);
    unsigned* tag = (unsigned*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
    TagScope_1410c0900 scope(tag, 0x31);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkOrientHingedBodyAction* obj = (bhkOrientHingedBodyAction*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (high)
    if (obj) {
        obj->Construct();
        obj->serializable = 0;
        (*(void**)obj) = bhkAction_vftable;
        ++bhkAction_iCount;
        (*(void**)obj) = bhkUnaryAction_vftable;
        ++bhkUnaryAction_iCount;
        (*(void**)obj) = bhkOrientHingedBodyAction_vftable;
        return obj;
    }
    return nullptr;
}
