// bhkAabbPhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkAabbPhantom.h
#include "types/hkEntityCinfo.h"
#include "types/MemoryManager.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpAabbPhantom.h"
#include "types/bhkAabbPhantom.h"
#include "types/bhkWorldObject.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include <stdint.h>
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include "types/ahkpWorld.h"
#include <xmmintrin.h>
#include "mem_alloc_free_tag_sized_delete.h"
#include "global_names.h"  // global names

namespace {
// Struct_141083610_phantom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083610_phantom {
    unsigned char _pad_0[0xF0];
    float aabbMin;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0xC];
    float aabbMax;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_141083610_phantom) == 0x104, "Struct_141083610_phantom layout");
}

namespace {
// Struct_1410837a0_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410837a0_container {
    unsigned char _pad_0[0x20];
    int count;                          // 20  src: GUESS (medium)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410837a0_container) == 0x28, "Struct_1410837a0_container layout");
}

namespace {
// Struct_141083610_ci: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083610_ci {
    int collisionFilterInfo;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    void* arrayStorage;                        // 18  src: GUESS (low)
    int arrayCount;                          // 20  src: GUESS (low)
    unsigned int arrayCapacity;                 // 24  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char aabbMin[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned char aabbMax[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141083610_ci) == 0x48, "Struct_141083610_ci layout");
}

namespace {
// Struct_1410838a0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410838a0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410838a0_tls) == 0x60, "Struct_1410838a0_tls layout");
}
extern "C" char vtbl_141827460[];
extern "C" int DAT_1433378b0;
extern "C" void bhkPhantom_dtor_83220(bhkWorldObject*);  // 141083220
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143337898;
extern "C" char DAT_1418272c0[];
extern "C" char DAT_141827460[];
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkWorldObject_CopyMembers(bhkSerializable* a, bhkSerializable* b, void* c);  // 141047be0
namespace {
struct TagGuard {
    int* p;
    int old;
    TagGuard(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagGuard() { *p = old; }
};
}
extern "C" long long bhkWorldObject_SaveBinary(bhkWorldObject* self, NiStream* stream);  // 141047980
struct MemoryManager;
extern "C" __m128 DAT_1419ba670;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long bhkWorldObject_GetCollisionFilterInfo(bhkRefObject* self, hkWorldObjectCinfo* out);  // 1410484b0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
namespace {
struct TagScope_141083610 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_141083610(unsigned int tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_141083610() {
        *slot = old;
    }
};
struct WorldLock {
    char* world;
    __forceinline WorldLock(char* w) : world(w) {
        if (world) {
            char* lock = *(char**)(world + 0x430);  // src: GUESS (medium)
            if (lock)
                bhkWorld_LockForRead(lock);
        }
    }
    __forceinline ~WorldLock() {
        if (world) {
            char* lock = *(char**)(world + 0x430);  // src: GUESS (medium)
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};
}
extern "C" char DAT_1420bce08[];
namespace {
struct TagScope_1410837a0 {
    int* p;
    int old;
    TagScope_1410837a0(int* s, int v) : p(s), old(*s) { *s = v; }
    ~TagScope_1410837a0() { *p = old; }
};
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" void* hkpAabbPhantom_ctor_4e380(hkpAabbPhantom*, void*, unsigned);  // 140b4e380
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770

// sub_1402f91f0  name: bhkAabbPhantom::~bhkAabbPhantom  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkAabbPhantom, by order between named slots)
// sub_1402f91f0: calls sub_1410832a0((bhkAabbPhantom*)self); if (deleteFlags & 1) sub_1415a743c(self, 0x30); returns self.
bhkAabbPhantom* bhkAabbPhantom::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f91f0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_1410832a0  name: bhkAabbPhantom::~bhkAabbPhantom  // src: LE_MAP (??1bhkAabbPhantom@@UAE@XZ, matched by the vtables it references: bhkAabbPhantom)
// sub_1410832a0 -- destructor of bhkAabbPhantom: install its vtable, run the phantom cleanup (sub_141082b90, which is
// bhkSerializable::Unk_30 per the known-names list), decrement the live-instance counter DAT_1433378b0 and chain to
// the base destructor sub_141083220 (tail call).
void bhkAabbPhantom::Destruct() {
    SKD_FN(1410832a0);
    (*(void**)this) = vtbl_141827460;
    this->bhkSerializable::Kill();
    bhkAabbPhantom_iCount = bhkAabbPhantom_iCount - 1;
    bhkPhantom_dtor_83220(this);
}

// sub_1410833b0  name: bhkAabbPhantom::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410833b0: allocate 0x30-byte bhkAabbPhantom, init vtables/flags, call helpers under TLS tag 0x34.
void* bhkAabbPhantom::Create(void* extra /* src: GUESS (low) */) {
    SKD_FN(1410833b0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBlocks[tlsIndex]->memContext;  // src: GUESS (medium)
    TagGuard g(tagSlot, 0x34);  // src: GUESS (low) (RAII restore of TLS tag)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    // MemoryManager allocation of the 0x30-byte object
    bhkWorldObject* mem = (bhkWorldObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    bhkAabbPhantom* obj = (bhkAabbPhantom*)mem;  // src: GUESS (medium)
    if (mem) {
        mem->Construct();
        *(void* volatile*)obj = bhkPhantom_vftable;
        ++bhkPhantom_iCount;
        *(void**)obj = bhkAabbPhantom_vftable;
        ++bhkAabbPhantom_iCount;
        obj->phantomFlags = 0;
    } else {
        obj = 0;
    }

    SpinLock_Acquire();
    bhkWorldObject_CopyMembers(this, obj, extra);  // src: GUESS (low)
    SpinLock_Release();
    return obj;  // src: GUESS (low)
}

// sub_1410834a0  name: bhkAabbPhantom::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410834a0: call base init, fetch record via vtable+0x178, byte-swap fields if a2->flag20D != 1
// body: MUDCRAB (unmapped/support/Obj10834a0.cpp)
void bhkAabbPhantom::LoadBinary_1410834a0(NiStream* data /* src: GUESS (low) */) {
    SKD_FN(1410834a0);
    unsigned int* record;  // src: GUESS (medium)
    unsigned int* fields;  // src: GUESS (medium)
    char flag;  // src: GUESS (low)
    this->bhkWorldObject::LoadBinary(data);
    // vtable slot 0x2F (Unk_2F) returns the record block for this object
    record = (unsigned int*)this->CreateCinfo((bool*)&flag);
    fields = record;
    // data+0x20D is a byte-order flag; only swap when it is not 1
    if (data->sourceIsLittleEndian != 1) {
        record[0x10] = _byteswap_ulong(record[0x10]);
        record[0x11] = _byteswap_ulong(record[0x11]);
        record[0x12] = _byteswap_ulong(record[0x12]);
        fields[0x13] = _byteswap_ulong(record[0x13]);
        fields[0xC] = _byteswap_ulong(fields[0xC]);
        fields[0xD] = _byteswap_ulong(fields[0xD]);
        fields[0xE] = _byteswap_ulong(fields[0xE]);
        fields[0xF] = _byteswap_ulong(fields[0xF]);
    }
}

// sub_141083530  name: bhkAabbPhantom::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkAabbPhantom, by order between named slots)
// sub_141083530: vfunc(+0x178) fetch, conditional byte-swap of header dwords around sub_141047980
// body: MUDCRAB (unmapped/support/Function_1083530.cpp)
void bhkAabbPhantom::SaveBinary_141083530(NiStream* saveInfo /* src: GUESS (low) */) {
    SKD_FN(141083530);
    char scratch;  // src: GUESS (low)  // out-param for the vfunc, value unused
    // vfunc +0x178 returns a pointer to the dword header block
    unsigned int* hdr = (unsigned int*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    unsigned int* hdrAfter = hdr;  // src: GUESS (medium)
    // flag byte at +0x20C: byte-swap header only when it is not 1 (non-native order)
    if (((unsigned char*)saveInfo)[0x20C] != 1) {
        hdr[0x10] = _byteswap_ulong(hdr[0x10]);
        hdr[0x11] = _byteswap_ulong(hdr[0x11]);
        hdr[0x12] = _byteswap_ulong(hdr[0x12]);
        hdr[0x13] = _byteswap_ulong(hdr[0x13]);
        hdr[0xC] = _byteswap_ulong(hdr[0xC]);
        hdr[0xD] = _byteswap_ulong(hdr[0xD]);
        hdr[0xE] = _byteswap_ulong(hdr[0xE]);
        hdr[0xF] = _byteswap_ulong(hdr[0xF]);
    }
    bhkWorldObject_SaveBinary(this, saveInfo);
    if (((unsigned char*)saveInfo)[0x20C] != 1) {
        hdrAfter[0x10] = _byteswap_ulong(hdrAfter[0x10]);
        hdrAfter[0x11] = _byteswap_ulong(hdrAfter[0x11]);
        hdrAfter[0x12] = _byteswap_ulong(hdrAfter[0x12]);
        hdrAfter[0x13] = _byteswap_ulong(hdrAfter[0x13]);
        hdrAfter[0xC] = _byteswap_ulong(hdrAfter[0xC]);
        hdrAfter[0xD] = _byteswap_ulong(hdrAfter[0xD]);
        hdrAfter[0xE] = _byteswap_ulong(hdrAfter[0xE]);
        hdrAfter[0xF] = _byteswap_ulong(hdrAfter[0xF]);
    }
}

// sub_141083610  name: bhkAabbPhantom::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// *created = (this->cinfo(+0x18) == null). When null: allocates 0x50 bytes (align 0x10) from the thread scrap
// heap, initialises it, stores it at +0x18; if a Havok phantom exists (+0x10) calls sub_1410484b0(this, cinfo) and
// copies the phantom's AABB (+0xf0 / +0x100) under the world lock (world = vfunc +0x140, lock at world+0x430),
// or DAT_1419ba670 for both corners when the phantom is gone. Returns this->cinfo. Alloc tag 0x34.
bhkSerializable* bhkAabbPhantom::GetOrCreateCinfo(bool* created /* src: GUESS (high) */) {
    SKD_FN(141083610);
    TagScope_141083610 tag(0x34);  // src: GUESS (medium)
    bhkSerializable* cur = this->serializable;  // src: GUESS (high)
    *created = cur == 0;
    if (!cur) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        Struct_141083610_ci* ci = (Struct_141083610_ci*)heap->Allocate(0x50, 0x10);  // src: GUESS (medium)
        if (ci) {
            ci->arrayStorage = 0;
            ci->arrayCount = 0;
            ci->arrayCapacity = 0x80000000u;
            ci->collisionFilterInfo = 0;
            ci->unk08 = 0;
            ci->unk10 = 2;
            _mm_storeu_ps((float*)&ci->aabbMin, _mm_setzero_ps());
            _mm_storeu_ps((float*)&ci->aabbMax, _mm_setzero_ps());
        } else {
            ci = 0;
        }
        *(char**)&this->serializable = (char*)ci;
        if (this->referencedObject != nullptr) {
            bhkWorldObject_GetCollisionFilterInfo(this, (hkWorldObjectCinfo*)ci);
            Struct_141083610_phantom* phantom = (Struct_141083610_phantom*)this->referencedObject;  // src: GUESS (medium)
            __m128 mn, mx;  // src: GUESS (medium)
            if (phantom) {
                // vtable slot 0x28 (GetWorld2) gives the world the phantom lives in
                ahkpWorld* world = this->GetWorld2();  // src: GUESS (medium)
                WorldLock lock((char*)world);
                mn = _mm_loadu_ps(&phantom->aabbMin);
                mx = _mm_loadu_ps(&phantom->aabbMax);
            } else {
                mn = kVec4_Zero_copy2;
                mx = mn;
            }
            _mm_storeu_ps((float*)&ci->aabbMin, mn);
            _mm_storeu_ps((float*)&ci->aabbMax, mx);
        }
    }
    return this->serializable;
}

// sub_1410837a0  name: bhkAabbPhantom::KillCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of bhkSerializable; the LE vtable of the class has 47 slots, here 51; between two slots with known names the same number is open, and this is the function there)
// Teardown of a container at a1+0x18 under a TLS scope tag (0x34), freeing its buffer via vtable slot 4.
void bhkAabbPhantom::ReleaseSerializable(char freeBuffer /* src: GUESS (low) */) {
    SKD_FN(1410837a0);
    // Scope tag is restored when the function returns.
    TagScope_1410837a0 tag((int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8) + 0x768), 0x34);  // src: GUESS (low)
    if (freeBuffer) {
        bhkSerializable* container = this->serializable;  // src: GUESS (medium)
        if (container) {
            ((Struct_1410837a0_container*)container)->count = 0;
            int allocBits = ((Struct_1410837a0_container*)container)->capacityAndFlags;  // src: GUESS (low)
            if (allocBits >= 0) {
                unsigned bufferBytes = (unsigned)(allocBits & 0x3fffffff) * 8u;  // src: GUESS (medium)
                ((void (*)(char*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, container->serializable, bufferBytes);
            }
            container->serializable = 0;
            ((Struct_1410837a0_container*)container)->capacityAndFlags = 0x80000000u;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((unsigned long long)container);
            this->serializable = 0;
        }
    }
}

// sub_1410838a0  name: bhkAabbPhantom::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410838a0 -- under alloc-tag 0x34: allocate a 0x130-byte object from the per-thread allocator (TLS value DAT_14325a844,
// allocator at +0x58, vtable slot 1), tag its size (+8 = 0x130), construct it (sub_140b4e380 from p2+0x30 and *p2), install
// it via virtual +0x128, finish it (sub_140aa2770) and notify via virtual +0x188.
void bhkAabbPhantom::Init(unsigned* desc /* src: GUESS (medium) (init data: size at [0], payload at +0x30) */) {
    SKD_FN(1410838a0);
    TagScope tag(0x34);  // alloc-tag scope for this allocation  // src: GUESS (low)
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // per-thread context  // src: GUESS (medium)
    hkMemoryAllocator* alloc = tls->heap;  // allocator at TLS+0x58  // src: GUESS (medium)
    hkpAabbPhantom* obj = (hkpAabbPhantom*)alloc->blockAlloc(0x130);  // src: GUESS (medium)
    obj->memSizeAndFlags = 0x130;  // store object size tag
    hkReferencedObject* built = (hkReferencedObject*)hkpAabbPhantom_ctor_4e380(obj, desc + 0xc, *desc);  // src: GUESS (medium)
    this->SetReferencedObject(built);  // install object
    hkReferencedObject_RemoveReference(built);  // hkReferencedObject::RemoveReference
    this->PostInit((char*)desc);  // notify
}
