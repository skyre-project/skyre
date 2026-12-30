// NiControllerSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerSequence.h
#include "types/NiTimeController.h"
#include "types/NiBinaryStream.h"
#include "ref_release.h"
#include "types/NiBlendTransformInterpolator.h"
#include "types/NiTimeController.h"
#include "types/BSTreadTransfInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiStringPalette.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiCloningProcess.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiRefObject.h"
#include "types/NiControllerSequence.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/NiObject.h"
#include "types/NiStream.h"
#include "types/NiTextKeyExtraData.h"
#include "mem_tag_field_vcall.h"
#include "types/NiControllerManager.h"
#include "types/NiTransformController.h"
#include "types/NiNode.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiObjectNET.h"
#include "types/NiDefaultAVObjectPalette.h"
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140f58fb0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f58fb0_a0_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140f544d0_elem20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f544d0_elem20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x11];          // 08  src: SHAPE (embedded object: address only)
    unsigned char priority[0x7];           // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f544d0_elem20) == 0x20, "Struct_140f544d0_elem20 layout");
}

namespace {
// Struct_140f544d0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f544d0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140f544d0_unk00_el) == 0x20, "Struct_140f544d0_unk00_el layout");
}

namespace {
// Struct_140f544d0_unk00_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f544d0_unk00_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140f544d0_unk00_el_2) == 0x28, "Struct_140f544d0_unk00_el_2 layout");
}

namespace {
// Struct_140f54030_pkDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f54030_pkDest {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned char _pad_50[0x50];
    unsigned short unkA0;  // A0
    unsigned char _pad_A2[0x6];
    void* unkA8;                        // A8
    unsigned short unkB0;               // B0
    unsigned char _pad_B2[0x6];
};
static_assert(sizeof(Struct_140f54030_pkDest) == 0xB8, "Struct_140f54030_pkDest layout");
}

namespace {
// Struct_140f54030_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f54030_vt {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f54030_vt) == 0xC0, "Struct_140f54030_vt layout");
}

namespace {
// Struct_140f549f0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f549f0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f549f0_vtbl) == 0x10, "Struct_140f549f0_vtbl layout");
}

namespace {
// Struct_140f57d50_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f57d50_o {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140f57d50_o) == 0x8, "Struct_140f57d50_o layout");
}

// Opaque_140f54f40_otherItemA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f54f40_otherItemA;

// Opaque_140f54f40_otherItemB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f54f40_otherItemB;

// Opaque_140f54f40_otherOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f54f40_otherOwner;

// Opaque_140f54f40_selfItemA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f54f40_selfItemA;

// Opaque_140f54f40_selfItemB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f54f40_selfItemB;

namespace {
// Struct_140f54c50_entryA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f54c50_entryA {
    void* unk00;                        // 00
    void* interpChild;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x9];
    unsigned char unk19[0x7];  // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f54c50_entryA) == 0x20, "Struct_140f54c50_entryA layout");
}

namespace {
// Struct_140f57ed0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f57ed0_e {
    unsigned char _pad_0[0x10];
    void* blendInterpolator;                        // 10  src: GUESS (medium)
    unsigned char blendIndex;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140f57ed0_e) == 0x20, "Struct_140f57ed0_e layout");
}

namespace {
// Struct_140f54f40_otherBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f54f40_otherBase {
    unsigned char _pad_0[0x10];
    void* otherName;                        // 10  src: GUESS (low)
    int arraySize;                          // 18  src: GUESS (low) (field of NiControllerSequence)
    int arrayGrowBy;                          // 1C  src: GUESS (low) (field of NiControllerSequence)
    void* otherInterp;                        // 20  src: GUESS (low)
    void* otherIdTags;                        // 28  src: GUESS (low)
    float seqWeight;                        // 30  src: GUESS (low) (field of NiControllerSequence)
    unsigned char _pad_34[0x4];
    void* otherTextKeys;                        // 38  src: GUESS (low)
    unsigned int cycleType;                 // 40  src: GUESS (low) (field of NiControllerSequence)
    float frequency;                        // 44  src: GUESS (low) (field of NiControllerSequence)
    float beginKeyTime;                        // 48  src: GUESS (low) (field of NiControllerSequence)
    float endKeyTime;                        // 4C  src: GUESS (low) (field of NiControllerSequence)
    unsigned char _pad_50[0x10];
    void* otherOwner;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x20];
    unsigned long long accumRootName;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f54f40_otherBase) == 0x90, "Struct_140f54f40_otherBase layout");
}

namespace {
// Struct_140f57d50_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f57d50_ent {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140f57d50_o* unk10;          // 10
    char unk18;                         // 18
    char unk19;                         // 19
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f57d50_ent) == 0x20, "Struct_140f57d50_ent layout");
}
extern "C" int DAT_14369a278;
namespace {
struct TagScope_140f53f60 {
    int* slot;
    int old;
    TagScope_140f53f60(int* s, int v) {
        slot = s;
        old = *s;
        *s = v;
    }
    ~TagScope_140f53f60() { *slot = old; }
};
}
extern "C" clib::BSFixedString* BSFixedString_assign_b11e0(clib::BSFixedString* self, const clib::BSFixedString* other);  // 140eb11e0
extern "C" void NiCloningProcess_AddCloneMapping(NiObject* original, NiObject* clone, NiCloningProcess* cloning);  // 140edc750
extern "C" NiObject* NiObject_CreateSharedClone(NiObject* original, NiCloningProcess* cloning);  // 140edc970
extern "C" char* sub_140f5af70(char* a);
extern "C" char* NiControllerSequence_InterpArrayItem_ctor(char* a);  // 140f5af80
extern "C" long long NiPointerReleaseRef(volatile long** objPtr);  // 140f5afa0
extern "C" long long NiControllerSequence_IDTag_dtor(char* self);  // 140f5b0e0
extern "C" void NiControllerSequence_ReleaseMembers(void** members);  // 140f5b120
extern "C" char** NiControllerSequence_IDTag_ctor(char** self);  // 140f5b430
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {

struct RefObj {
    Struct_140f54030_vt* vt;
    volatile long rc;
};

__forceinline void AssignRef(RefObj*& dst, RefObj* src) {
    RefObj* old = dst;
    if (old != src) {
        if (src) {
            _InterlockedIncrement(&src->rc);
        }
        dst = src;
        if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
}

__forceinline void* MMAlloc(size_t size) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct Elem20 {
    RefObj* p0;
    RefObj* p1;
    uint64_t u10;
    uint8_t b18;
    uint8_t b19;
    uint8_t pad[6];

    static void* operator new[](size_t s) { return MMAlloc(s); }
    static void operator delete[](void*) noexcept {}
};

struct Elem28 {
    char* s[5];

    static void* operator new[](size_t s) { return MMAlloc(s); }
    static void operator delete[](void*) noexcept {}
};

struct InterpArrayItem {  // names: FO4_PDB
    NiObject* interpolator;             // 00
    NiObject* interpCtlr;               // 08
    NiObject* blendInterp;              // 10
    unsigned char blendIdx;             // 18
    unsigned char priority;             // 19
    unsigned char _pad_1A[6];
};
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem layout");

struct IDTag {  // names: FO4_PDB
    clib::BSFixedString avObjectName;    // 00
    clib::BSFixedString propertyType;    // 08
    clib::BSFixedString ctlrType;        // 10
    clib::BSFixedString ctlrID;          // 18
    clib::BSFixedString interpolatorID;  // 20
};
static_assert(sizeof(IDTag) == 0x28, "IDTag layout");

__forceinline InterpArrayItem* InterpArray(NiControllerSequence* sequence) { return (InterpArrayItem*)sequence->interpArray.unk00; }
__forceinline IDTag* IdTagArray(NiControllerSequence* sequence) { return (IDTag*)sequence->idTagArray.unk00; }
__forceinline NiObject** AnimNotes(NiControllerSequence* sequence) { return (NiObject**)sequence->animNotes.unk00; }

// what `new T[count]` compiles to: the count stands in front of the elements. Null when there is no memory.
template <class T, class Construct, class Destroy>
__forceinline T* NewArray(unsigned count, Construct construct, Destroy destroy) {
    unsigned long long* const block = (unsigned long long*)MMAlloc(count * (unsigned long long)sizeof(T) + sizeof(*block));
    if (!block)
        return nullptr;
    *block = count;
    T* const elements = (T*)(block + 1);
    EHVectorConstructorIterator(elements, sizeof(T), count, (void(__cdecl*)(void*))construct, (void(__cdecl*)(void*))destroy);
    return elements;
}

struct Elem08 {
    RefObj* p;

    static void* operator new[](size_t s) { return MMAlloc(s); }
    static void operator delete[](void*) noexcept {}
};

__forceinline Elem20* AllocElem20Array(uint32_t count) {
    size_t n = count;
    size_t bytes = n * 0x20;
    if (bytes / 0x20 != n) bytes = ~size_t(0);
    size_t total = bytes + 8;
    if (total < bytes) total = ~size_t(0);
    uint64_t* raw = (uint64_t*)MMAlloc(total);
    if (!raw) return nullptr;
    *raw = n;
    Elem20* arr = (Elem20*)(raw + 1);
    EHVectorConstructorIterator(arr, 0x20, n, (void(__cdecl*)(void*))NiControllerSequence_InterpArrayItem_ctor, (void(__cdecl*)(void*))NiControllerSequence_ReleaseMembers);
    return arr;
}

}
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* self);  // 140ee5310
namespace {

struct RefObj_140f544d0 {
    void** vtbl;
    volatile long refCount;
};

struct StreamBuf {
    void** vtbl;
    int pos;
};

__forceinline void StreamRead(char* stream, void* dst, unsigned int count, int sizeVal) {
    StreamBuf* sb = (StreamBuf*)((NiStream*)stream)->iStr;
    int sz = sizeVal;
    typedef int(__fastcall * ReadFn)(StreamBuf*, void*, unsigned int, int*, int);
    sb->pos += ((ReadFn)(((NiBinaryStream*)sb)->_readFn))(sb, dst, count, &sz, 1);
}

__forceinline void AssignSmartPtr(RefObj_140f544d0** slot, RefObj_140f544d0* next) {
    RefObj_140f544d0* old = *slot;
    if (old != next) {
        if (next) {
            _InterlockedIncrement(&next->refCount);
        }
        *slot = next;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            typedef void(__fastcall * DeleteFn)(RefObj_140f544d0*);
            ((DeleteFn)(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
        }
    }
}

struct AllocGuard {
    void* p;
    __forceinline AllocGuard(void* ptr) : p(ptr) {}
    __forceinline ~AllocGuard() {}
};

__forceinline void* MMAllocArray(unsigned long long count, unsigned long long elemSize, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*)) {
    unsigned long long hi = 0;
    unsigned long long bytes = _umul128(count, elemSize, &hi);
    if (hi) {
        bytes = ~0ULL;
    }
    unsigned long long total = bytes + 8;
    if (total < bytes) {
        total = ~0ULL;
    }
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    unsigned long long* raw = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, total, 0, false);
    AllocGuard g(raw);
    if (!raw) {
        return nullptr;
    }
    *raw = count;
    void* arr = raw + 1;
    EHVectorConstructorIterator(arr, elemSize, count, ctor, dtor);
    return arr;
}

}
struct NiStream;
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
namespace {
struct RefObj_140f549f0 {
    Struct_140f549f0_vtbl* vtbl;
    volatile long refCount;
};
}
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
namespace {
struct StreamReader {
    void* pad0;
    uint32_t totalRead;
    uint32_t padC;
    void* pad10;
    int (*read)(StreamReader*, void*, uint32_t, uint32_t*, uint32_t);
};

__forceinline void ReadBytes(char* stream, void* dst, uint32_t size) {
    StreamReader* r = *(StreamReader**)(stream + 0x2A0);  // src: GUESS (medium) (stream+0x2A0 is the stream's reader)
    uint32_t compSize = size;  // src: GUESS (medium) (byte count passed to read)
    r->totalRead += r->read(r, dst, size, &compSize, 1);
}

// Dispatches through the stream's virtual slot at +0x60 (vtbl index 0x0C).
__forceinline void ReadLink(char* stream, void* ptr) {
    ((void (*)(char*, void*))(*(const NiStream_vtbl**)stream)->SaveLinkID)(stream, ptr);  // class: GUESS (confidence: low) (read, not recorded)
}
}
extern "C" void NiStricmp();  // 140eacd90
namespace {
__forceinline bool VCallE0(void* o, void* other) {  // IsEqual(other): retail rdx = the paired member
    return ((unsigned char (*)(void*, void*))(*(const NiObject_vtbl**)o)->IsEqual)(o, other) != 0;  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" char NiControllerSequence_VerifyDependencies(NiControllerSequence*, NiControllerSequence*);  // 140f5a030
extern "C" void NiControllerSequence_SetState(NiControllerSequence*, unsigned long long);  // 140f5b6e0
extern "C" char NiControllerManager_StopTransSourceSequence(NiControllerManager* manager /* src: GUESS (medium) */, float step /* src: GUESS (medium) */);  // 140f52940
extern "C" void NiObject_PostLinkObject();  // 140edcb50
extern "C" void NiControllerSequence_IDTag_HandleDeprecatedExtraData(__int64* self, __int64 stringTable);  // 140f57100
extern "C" void NiObject_ctor(NiObject*);  // 140edcbc0
extern "C" char vtbl_141a525c8[];
extern "C" char DAT_14331ddb8[];
extern "C" char DAT_14331ddc8[];
extern "C" int DAT_14331dd90;
extern "C" void* DAT_14331dd88;
extern "C" char DAT_14331d800[];
extern "C" char DAT_141a52718[];
extern "C" char DAT_14331ec58[];
extern "C" unsigned short DAT_141a5318c;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void BSFixedString_Release_On_b20d0(void);  // 1417b20d0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" unsigned int sub_140f00370(char* a);
extern "C" unsigned long long BSMultiTargetTreadTransfController_GetBlendInterpolator(char* a, unsigned short b);  // 140f5eb80
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" char* BSMultiTargetTreadTransfController_ctor_5ea30(char* p, unsigned short a, unsigned short b);  // 140f5ea30
extern "C" void NiMultiTargetTransformController_AllocateStorage(char* p, unsigned short n);  // 140f5e550
extern "C" unsigned short BSMultiTargetTreadTransfController_GetInterpolatorTargetIndex(char* self, char* p);  // 140f5ec40
extern "C" void BSMultiTargetTreadTransfController_AddInterpolatorTarget(char* self, NiAVObject* p, unsigned short a, char* q);  // 140f5ec90
extern "C" void BSMultiTargetTreadTransfController_SetInterpolatorTarget_5ebc0(char* self, unsigned short a, NiAVObject* p, unsigned short b, char* q);  // 140f5ebc0
extern "C" void NiInterpController_ctor(char* p);  // 140f5fa00
namespace {
// static BSFixedString "BSTreadTransfController" (thread-safe magic static)
}
extern "C" void NiControllerSequence_dtor_55450(NiControllerSequence*, int);  // 140f55450
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiControllerSequence;
extern "C" void operator_delete_array_sized(void*, unsigned long long);
namespace {

struct RefObj_140f56640 {
    void** vtbl;
    volatile long refCount;
};

struct Elem1 {
    RefObj_140f56640* p0;
    RefObj_140f56640* p1;
    uint64_t f10;
    uint8_t f18;
    uint8_t f19;
    uint8_t pad[6];

    Elem1() {
        ((char* (*)(void* a))NiControllerSequence_InterpArrayItem_ctor)(this);
    }
    ~Elem1() {
        ((void (*)(void* a1))NiControllerSequence_ReleaseMembers)(this);
    }

    static void* operator new[](size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p, size_t size) noexcept {
        reinterpret_cast<void (*)(void*, size_t)>(&operator_delete_array_sized)(p, size);
    }
};

struct Elem2 {
    char* s[5];

    Elem2() {
        ((void* (*)(void* a1))NiControllerSequence_IDTag_ctor)(this);
    }
    ~Elem2() {
        ((long long (*)(NiControllerSequence* a1))NiControllerSequence_IDTag_dtor)((NiControllerSequence*)this);
    }

    static void* operator new[](size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p, size_t size) noexcept {
        reinterpret_cast<void (*)(void*, size_t)>(&operator_delete_array_sized)(p, size);
    }
};

struct Container {
    char pad0[0x18];
    uint32_t count;
    uint32_t pad1C;
    Elem1* arr1;
    Elem2* arr2;
};

}
namespace {
// Struct_140f581b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f581b0_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char unk19;                // 19
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f581b0_entry) == 0x20, "Struct_140f581b0_entry layout");
}
extern "C" float DAT_1417ed698;

// sub_140f53f60  name: NiControllerSequence::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f53f60: TLS-tagged (0x3F) lazy-init of MM object 0xB8 bytes, then sub_140f54030(a1, obj, a2); returns obj.
NiObject* NiControllerSequence::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140f53f60);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium) TLS thread-tag slot
    TagScope_140f53f60 g(tagSlot, 0x3F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiControllerSequence* mem = (NiControllerSequence*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8ull, 0u, false);  // src: GUESS (medium) raw MM block
    NiControllerSequence* obj;  // src: GUESS (medium) constructed object
    if (mem)
        obj = mem->Construct_140f593e0();
    else
        obj = 0;
    this->CopyMembers(obj, cloning);
    return obj;
}

// sub_140f54030  name: NiControllerSequence::CopyMembers  // src: FO4_PDB (NiControllerSequence::CopyMembers, obj order: same position between paired neighbours in NiControllerSeq
// Makes `dest` a copy of this animation sequence. A sequence that no controller manager owns yet clones its interpolators and controllers
// for itself; one with an owner clones only the interpolators, through the clone table, so that sequences keep sharing them.
// locals: src: GUESS (confidence: high) (named from their use)
void NiControllerSequence::CopyMembers(NiControllerSequence* dest /* src: GUESS (high) */, NiCloningProcess* cloning /* src: GUESS (high) */) {
    SKD_FN(140f54030);
    NiCloningProcess_AddCloneMapping(this, dest, cloning);
    BSFixedString_assign_b11e0(&dest->name, &this->name);
    dest->arraySize = this->arraySize;
    dest->arrayGrowBy = this->arrayGrowBy;
    dest->interpArray.unk00 = NewArray<InterpArrayItem>(this->arraySize, NiControllerSequence_InterpArrayItem_ctor, NiControllerSequence_ReleaseMembers);
    dest->idTagArray.unk00 = NewArray<IDTag>(this->arraySize, NiControllerSequence_IDTag_ctor, NiControllerSequence_IDTag_dtor);

    for (unsigned i = 0; i < this->arraySize; ++i) {
        const InterpArrayItem& item = InterpArray(this)[i];
        InterpArrayItem& itemCopy = InterpArray(dest)[i];
        if (item.interpolator && !this->owner) {
            refs::Assign(itemCopy.interpolator, item.interpolator->CreateClone(cloning));
            if (item.interpCtlr) refs::Assign(itemCopy.interpCtlr, item.interpCtlr->CreateClone(cloning));
        } else if (item.interpolator) {
            refs::Assign(itemCopy.interpolator, NiObject_CreateSharedClone(item.interpolator, cloning));
            itemCopy.blendIdx = item.blendIdx;
        }
        itemCopy.priority = item.priority;

        const IDTag& tag = IdTagArray(this)[i];
        IDTag& tagCopy = IdTagArray(dest)[i];
        BSFixedString_assign_b11e0(&tagCopy.avObjectName, &tag.avObjectName);
        BSFixedString_assign_b11e0(&tagCopy.propertyType, &tag.propertyType);
        BSFixedString_assign_b11e0(&tagCopy.ctlrType, &tag.ctlrType);
        BSFixedString_assign_b11e0(&tagCopy.ctlrID, &tag.ctlrID);
        BSFixedString_assign_b11e0(&tagCopy.interpolatorID, &tag.interpolatorID);
    }

    dest->seqWeight = this->seqWeight;
    refs::Assign(dest->textKeys, this->textKeys);
    dest->cycleType = this->cycleType;
    dest->frequency = this->frequency;
    dest->beginKeyTime = this->beginKeyTime;
    dest->endKeyTime = this->endKeyTime;
    BSFixedString_assign_b11e0(&dest->accumRootName, &this->accumRootName);

    dest->curAnimNIdx = this->curAnimNIdx;
    dest->numNotes = this->numNotes;
    if (this->numNotes) dest->animNotes.unk00 = NewArray<NiObject*>(this->numNotes, sub_140f5af70, NiPointerReleaseRef);
    for (unsigned short i = 0; i < this->numNotes; ++i) refs::Assign(AnimNotes(dest)[i], AnimNotes(this)[i]);
}

// sub_140f544d0  name: NiControllerSequence::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f544d0: NiPSysMeshEmitter::LoadBinary
void NiControllerSequence::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f544d0);
    NiObject_LoadBinary();
    stream->LoadFixedString((long long*)&this->name);

    StreamRead((char*)stream, &this->arraySize, 4, 4);
    StreamRead((char*)stream, &this->arrayGrowBy, 4, 4);

    // interpArray: element count is arraySize, element size 0x20
    this->interpArray.unk00 = MMAllocArray(
        this->arraySize,
        0x20,
        (void(__cdecl*)(void*))NiControllerSequence_InterpArrayItem_ctor,
        (void(__cdecl*)(void*))NiControllerSequence_ReleaseMembers);

    // idTagArray: element count is arraySize, element size 0x28
    this->idTagArray.unk00 = MMAllocArray(
        this->arraySize,
        0x28,
        (void(__cdecl*)(void*))NiControllerSequence_IDTag_ctor,
        (void(__cdecl*)(void*))NiControllerSequence_IDTag_dtor);

    unsigned int i = 0;  // src: GUESS (medium) (loop index over arraySize)
    if (this->arraySize > 0) {
        do {
            Struct_140f544d0_elem20* elem20 = (Struct_140f544d0_elem20*)((Struct_140f544d0_unk00_el*)this->interpArray.unk00)[(unsigned long long)i].unk00;  // src: GUESS (medium) (interp array element)
            NiObject* interpLink = NiStream_ResolveLinkID(stream);  // src: GUESS (low)
            AssignSmartPtr((RefObj_140f544d0**)elem20, (RefObj_140f544d0*)interpLink);

            NiObject* blendLink = NiStream_ResolveLinkID(stream);  // src: GUESS (low)
            AssignSmartPtr((RefObj_140f544d0**)&elem20->unk08, (RefObj_140f544d0*)blendLink);

            StreamRead((char*)stream, &elem20->priority, 1, 1);

            long long* elem28 = (long long*)((Struct_140f544d0_unk00_el_2*)this->idTagArray.unk00)[(unsigned long long)i].unk00;  // src: GUESS (medium) (idTag array element)
            stream->LoadFixedString(elem28);
            stream->LoadFixedString(elem28 + 1);
            stream->LoadFixedString(elem28 + 2);
            stream->LoadFixedString(elem28 + 3);
            stream->LoadFixedString(elem28 + 4);
            ++i;
        } while (i < this->arraySize);
    }

    StreamRead((char*)stream, &this->seqWeight, 4, 4);
    NiStream_ReadLinkID((char*)stream);

    int temp40;  // src: GUESS (medium) (staging for cycleType, read as raw 32-bit)
    StreamRead((char*)stream, &temp40, 4, 4);
    this->cycleType = temp40;

    StreamRead((char*)stream, &this->frequency, 4, 4);
    StreamRead((char*)stream, &this->beginKeyTime, 4, 4);
    StreamRead((char*)stream, &this->endKeyTime, 4, 4);

    NiStream_ReadLinkID((char*)stream);
    stream->LoadFixedString((long long*)&this->accumRootName);

    // release the deprecated string palette before it is re-read
    NiStringPalette* old98 = this->deprecatedStringPalette;  // src: GUESS (medium)
    if (old98) {
        this->deprecatedStringPalette = nullptr;
        if (_InterlockedExchangeAdd(&*(volatile long*)&old98->_refCount, -1) == 1) {
            typedef void(__fastcall * DeleteFn)(RefObj_140f544d0*);
            old98->DeleteThis();
        }
    }

    unsigned int ver = stream->header.version;  // src: GUESS (medium) (stream version)
    if (ver > 0x15 && ver < 0x1D) {
        NiStream_ReadLinkID((char*)stream);
        ver = stream->header.version;
    }
    if (ver > 0x1C) {
        StreamRead((char*)stream, &this->numNotes, 2, 2);
        uint16_t countB0 = this->numNotes;  // src: GUESS (medium) (anim note count)
        if (countB0) {
            // animNotes: element size 8
            this->animNotes.unk00 = MMAllocArray(
                countB0,
                8,
                (void(__cdecl*)(void*))sub_140f5af70,
                (void(__cdecl*)(void*))NiPointerReleaseRef);
        }
        uint16_t j = 0;  // src: GUESS (medium) (loop index over numNotes)
        if (this->numNotes > 0) {
            do {
                NiStream_ReadLinkID((char*)stream);
                ++j;
            } while (j < this->numNotes);
        }
    }
}

// sub_140f549f0  name: NiControllerSequence::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140f549f0: NiObject link loader from NiStream
void NiControllerSequence::LinkObject(NiStream* stream) {
    SKD_FN(140f549f0);
    NiObject_LinkObject();

    // textKeys slot: swap in the linked object, releasing the old one
    RefObj_140f549f0* newKey = (RefObj_140f549f0*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    NiTextKeyExtraData* oldKey = this->textKeys;  // src: GUESS (medium)
    if ((RefObj_140f549f0*)oldKey != newKey) {
        if (newKey)
            _InterlockedIncrement(&newKey->refCount);
        *(RefObj_140f549f0**)&this->textKeys = newKey;
        if (oldKey && _InterlockedExchangeAdd(&*(volatile long*)&oldKey->_refCount, -1) == 1)
            oldKey->DeleteThis();
    }

    this->owner = (NiControllerManager*)NiStream_GetObjectFromLinkID(stream);

    uint16_t i = 0;  // src: GUESS (medium)
    // stream version gates the note table layout
    uint32_t ver = stream->header.version;  // src: GUESS (medium)
    if (ver > 0x15 && ver < 0x1D) {
        // pre-0x1D streams carry no notes; reset the note array
        NiStream_GetObjectFromLinkID(stream);
        *(uint64_t*)&this->animNotes = 0;
        this->numNotes = 0;
        ver = stream->header.version;
    }
    if (ver > 0x1C && i < this->numNotes) {
        do {
            RefObj_140f549f0* noteObj = (RefObj_140f549f0*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
            RefObj_140f549f0** slot = &((RefObj_140f549f0**)(*(char**)&this->animNotes))[(uint64_t)i];  // src: GUESS (medium)
            RefObj_140f549f0* prevNote = *slot;  // src: GUESS (medium)
            if (prevNote != noteObj) {
                if (noteObj)
                    _InterlockedIncrement(&noteObj->refCount);
                *slot = noteObj;
                if (prevNote && _InterlockedExchangeAdd(&prevNote->refCount, -1) == 1)
                    ((NiRefObject*)prevNote)->DeleteThis();
            }
            ++i;
        } while (i < this->numNotes);
    }
}

// sub_140f54af0  name: NiControllerSequence::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140f54af0: gate on sub_140edc7b0, then dispatch vcall 0xD0 over two child arrays and visit 0x40 slots on a2.
bool NiControllerSequence::RegisterStreamables(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f54af0);
    char gate = NiObject_RegisterStreamables(this, stream);  // src: GUESS (medium) (result of the gate call)
    if (gate) {
        unsigned short noteIndex = 0;  // src: GUESS (medium) (counter over animNotes)
        for (unsigned int i = 0; i < this->arraySize; ++i) {  // src: GUESS (low) (loop index over arraySize)
            Struct_140f54c50_entryA* interpItem = (Struct_140f54c50_entryA*)(*(char**)&this->interpArray + 0x20LL * i);  // src: GUESS (low) (interpArray element, stride 0x20)
            if (interpItem->unk00)
                (*(void (**)(void*, void*))(*(char**)interpItem->unk00 + 0xD0))(interpItem->unk00, stream);
            void* interpChild = interpItem->interpChild;  // src: GUESS (low) (second child of interp item)
            if (interpChild)
                (*(void (**)(void*, void*))(*(char**)interpChild + 0xD0))(interpChild, stream);
            char* idTag = *(char**)&this->idTagArray + 0x28LL * i;  // src: GUESS (medium) (idTagArray element, stride 0x28)
            (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, idTag);
            (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, idTag + 0x8);
            (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, idTag + 0x10);
            (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, idTag + 0x18);
            (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, idTag + 0x20);
        }
        NiTextKeyExtraData* textKeys = this->textKeys;
        if (textKeys)
            textKeys->RegisterStreamables(stream);
        (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, &this->name);
        (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, &this->accumRootName);
        if (this->numNotes) {
            do {
                void* animNote = *(void**)(*(char**)&this->animNotes + 8 * (unsigned long long)noteIndex);  // src: GUESS (medium) (animNotes element)
                (*(void (**)(void*, void*))(*(char**)animNote + 0xD0))(animNote, stream);
                ++noteIndex;
            } while (noteIndex < this->numNotes);
        }
        return 1;
    }
    return gate;  // src: GUESS (low)
}

// sub_140f54c50  name: NiControllerSequence::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f54c50: stream load routine for a NiObject subclass
void NiControllerSequence::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f54c50);
    NiObject_SaveBinary();
    kStream->SaveFixedString((long long*)&this->name);

    ReadBytes((char*)kStream, &this->arraySize, 4);
    ReadBytes((char*)kStream, &this->arrayGrowBy, 4);

    for (uint32_t i = 0; i < this->arraySize; ++i) {  // src: GUESS (medium) (loop over interp/idTag arrays)
        Struct_140f54c50_entryA* entryA = &((Struct_140f54c50_entryA*)this->interpArray.unk00)[i];  // src: GUESS (medium) (interpArray entry)
        ReadLink((char*)kStream, entryA->unk00);
        ReadLink((char*)kStream, entryA->interpChild);
        ReadBytes((char*)kStream, &entryA->unk19, 1);

        long long* entryB = (long long*)((Struct_140f544d0_unk00_el_2*)this->idTagArray.unk00)[i].unk00;  // src: GUESS (medium) (idTagArray entry)
        kStream->SaveFixedString(entryB);
        kStream->SaveFixedString(entryB + 1);
        kStream->SaveFixedString(entryB + 2);
        kStream->SaveFixedString(entryB + 3);
        kStream->SaveFixedString(entryB + 4);
    }

    ReadBytes((char*)kStream, &this->seqWeight, 4);
    ReadLink((char*)kStream, this->textKeys);

    ReadBytes((char*)kStream, &this->cycleType, 4);
    ReadBytes((char*)kStream, &this->frequency, 4);
    ReadBytes((char*)kStream, &this->beginKeyTime, 4);
    ReadBytes((char*)kStream, &this->endKeyTime, 4);

    ReadLink((char*)kStream, this->owner);
    kStream->SaveFixedString((long long*)&this->accumRootName);

    ReadBytes((char*)kStream, &this->numNotes, 2);

    for (uint16_t j = 0; j < this->numNotes; ++j) {  // src: GUESS (low) (loop over anim notes)
        void** arr = (void**)this->animNotes.unk00;  // src: GUESS (medium) (animNotes array)
        ReadLink((char*)kStream, arr[j]);
    }
}

// sub_140f54f40  name: NiControllerSequence::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
bool NiControllerSequence::IsEqual(NiObject* object) {
    SKD_FN(140f54f40);
    Struct_140f54f40_otherBase* otherBase = (Struct_140f54f40_otherBase*)object;  // src: GUESS (medium) raw view of the compared object
    if (!this->NiObject::IsEqual(object))
        return false;
    const char* selfName = this->name.data;  // src: GUESS (high) name string of this
    const char* otherName = (const char*)otherBase->otherName;  // src: GUESS (high) name string of other
    if (selfName != otherName) {
        if (((int (*)(const char*, const char*))NiStricmp)(selfName, otherName))
            return false;
    }
    int count = this->arraySize;  // src: GUESS (high) interp array length, compared against other
    if (count != otherBase->arraySize || (int)this->arrayGrowBy != otherBase->arrayGrowBy)
        return false;
    unsigned int i = 0;  // src: GUESS (medium) loop index over interp array items
    if (count) {
        do {
            char* selfInterp = (char*)this->interpArray.unk00;  // src: GUESS (medium) interp item array of this
            char* otherInterp = (char*)otherBase->otherInterp;  // src: GUESS (medium) interp item array of other
            size_t itemOff = (size_t)i << 5;  // src: GUESS (medium) 32-byte item stride
            Opaque_140f54f40_selfItemA* selfItemA = (Opaque_140f54f40_selfItemA*)*(void**)(selfInterp + itemOff);  // src: GUESS (low) first item pointer of this
            Opaque_140f54f40_otherItemA* otherItemA = (Opaque_140f54f40_otherItemA*)*(void**)(otherInterp + itemOff);  // src: GUESS (low) first item pointer of other
            if (selfItemA) {
                if (!otherItemA || !VCallE0(selfItemA, otherItemA))
                    return false;
            } else if (otherItemA) {
                return false;
            }
            Opaque_140f54f40_selfItemB* selfItemB = (Opaque_140f54f40_selfItemB*)*(void**)(selfInterp + itemOff + 8);  // src: GUESS (low) second item pointer of this
            Opaque_140f54f40_otherItemB* otherItemB = (Opaque_140f54f40_otherItemB*)*(void**)(otherInterp + itemOff + 8);  // src: GUESS (low) second item pointer of other
            if (selfItemB) {
                if (!otherItemB || !VCallE0(selfItemB, otherItemB))
                    return false;
            } else if (otherItemB) {
                return false;
            }
            if (*(unsigned char*)(selfInterp + itemOff + 0x19) != *(unsigned char*)(otherInterp + itemOff + 0x19))
                return false;
            char* otherIdTags = (char*)otherBase->otherIdTags;  // src: GUESS (medium) idTag array of other
            char* selfIdTags = (char*)this->idTagArray.unk00;  // src: GUESS (medium) idTag array of this
            size_t idx = (size_t)i * 5;  // src: GUESS (low) 40-byte idTag stride
            if (*(unsigned long long*)(selfIdTags + idx * 8) != *(unsigned long long*)(otherIdTags + idx * 8) || *(unsigned long long*)(selfIdTags + idx * 8 + 8) != *(unsigned long long*)(otherIdTags + idx * 8 + 8) || *(unsigned long long*)(selfIdTags + idx * 8 + 0x10) != *(unsigned long long*)(otherIdTags + idx * 8 + 0x10) || *(unsigned long long*)(selfIdTags + idx * 8 + 0x18) != *(unsigned long long*)(otherIdTags + idx * 8 + 0x18) || *(unsigned long long*)(selfIdTags + idx * 8 + 0x20) != *(unsigned long long*)(otherIdTags + idx * 8 + 0x20))
                return false;
            i = i + 1;
        } while (i < this->arraySize);
    }
    if (otherBase->seqWeight != this->seqWeight)
        return false;
    NiTextKeyExtraData* selfTextKeys = this->textKeys;  // src: GUESS (high) text key data of this
    void* otherTextKeys = otherBase->otherTextKeys;  // src: GUESS (high) text key data of other
    if (selfTextKeys) {
        if (!otherTextKeys || !VCallE0(selfTextKeys, otherTextKeys))
            return false;
    } else if (otherTextKeys) {
        return false;
    }
    if (this->cycleType != otherBase->cycleType || otherBase->frequency != this->frequency || otherBase->beginKeyTime != this->beginKeyTime || otherBase->endKeyTime != this->endKeyTime)
        return false;
    NiControllerManager* selfOwner = this->owner;  // src: GUESS (high) owning manager of this
    Opaque_140f54f40_otherOwner* otherOwner = (Opaque_140f54f40_otherOwner*)otherBase->otherOwner;  // src: GUESS (high) owning manager of other
    if (!selfOwner) {
        if (!otherOwner)
            return (unsigned long long)this->accumRootName.data == otherBase->accumRootName;
        return false;
    }
    if (!otherOwner || !VCallE0(selfOwner, otherOwner))
        return false;
    return (unsigned long long)this->accumRootName.data == otherBase->accumRootName;
}

// sub_140f57d50  name: NiControllerSequence::Activate  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140f57d50 -- (re)start a sound/anim group: fails if this->+0x68 != 0. Links optional parent e (+0x80) after
// validating via sub_140f5a030/060; stores c (+0x30); for each 0x20-byte entry {key@0,obj@0x10,flag@0x19,result@0x18}
// calls obj->vf[0x1c8](key, c, flagOrDefault, 1.0f); then mode sub_140f5b6e0(this, d>0 ? (g?5:2) : 1), resets timers.
char NiControllerSequence::Activate(char defaultFlag /* src: GUESS (medium) */, char resetOffset /* src: GUESS (medium) */, float c /* src: GUESS (low) */, float duration /* src: GUESS (medium) */, NiControllerSequence* e /* src: GUESS (medium) */, char g /* src: GUESS (low) */) {
    SKD_FN(140f57d50);
    if (this->state != 0) return 0;
    this->partnerSequence = 0;
    if (e) {
        NiControllerSequence* ev = e->partnerSequence;  // parent's own partner (+0x80)
        if (ev && (ev == this || !NiControllerSequence_VerifyDependencies(this, ev))) return 0;
        if (!this->VerifyMatchingMorphKeys(e)) return 0;
        this->partnerSequence = e;
    }
    unsigned i = 0;  // src: GUESS (high)
    this->seqWeight = c;
    if (this->arraySize > 0) {
        do {
            Struct_140f57d50_ent* ent = &((Struct_140f57d50_ent*)this->interpArray.unk00)[(unsigned long long)i];
            if (ent->unk00 && ent->unk10) {
                Struct_140f57d50_o* o = ent->unk10;
                void** vt = (void**)o->unk00;
                char fl = defaultFlag;
                if (ent->unk19 != -1) fl = ent->unk19;
                ent->unk18 = ((char (*)(void*, void*, float, char, float))((const NiBlendInterpolator_vtbl*)vt)->AddInterpInfo)(o, ent->unk00, this->seqWeight, fl, 1.0f);  // class: RECORDED (receiver seen in the original game)
            }
            ++i;
        } while (i < this->arraySize);
    }
    if (duration > 0.0f) {
        u64 m = 5;
        if (!g) m = 2;
        NiControllerSequence_SetState(this, m);
        this->endTime = duration;
        *(uint32_t*)&this->startTime = 0xff7fffff;  // -FLT_MAX sentinel
    } else {
        this->SetState(1);
    }
    if (resetOffset) *(uint32_t*)&this->offset = 0xff7fffff;  // -FLT_MAX sentinel
    *(uint32_t*)&this->lastTime = 0xff7fffff;  // -FLT_MAX sentinel
    *(uint32_t*)&this->lastScaledTime = 0;
    return 1;
}

// sub_140f57ed0  name: NiControllerSequence::Deactivate  // src: COMMONLIB (vtable slot 0x25: virtual bool Deactivate(float a_easeOutTime, bool a_transition))
// Float-driven state update on a 0x80-byte object: fires sub_140f5b6e0, optional sub_140f52940 cleanup, then virtual 0x1d0 on each child entry.
char NiControllerSequence::Deactivate(float easeOutTime /* src: GUESS (high) */, unsigned char transition /* src: GUESS (high) */) {
    SKD_FN(140f57ed0);
    int retVal = this->state;  // src: GUESS (low) (state flags, nonzero means active)
    if (retVal) {
        if (easeOutTime > 0.0f) {
            this->SetState((int)transition + 3);
            this->endTime = easeOutTime;
            *(unsigned*)&this->startTime = 0xFF7FFFFFu;
            retVal = 1;
        } else {
            unsigned negMaxBits = 0xFF7FFFFFu;  // -FLT_MAX bit pattern, used as "unset" marker (src: GUESS (low))
            float negMax = *(float*)&negMaxBits;  // src: GUESS (low)
            float lastTimeVal = this->lastTime;  // src: GUESS (low)
            if (lastTimeVal != negMax)
                this->offset = (this->weightedLastTime / this->frequency - lastTimeVal) + this->offset;
            if (retVal == 5) {
                NiControllerManager* owner = this->owner;
                if (owner)
                    NiControllerManager_StopTransSourceSequence(owner, 0.0f);
            }
            this->SetState(0);
            unsigned i = 0;  // src: GUESS (low)
            *(unsigned*)&this->destFrame = 0xFF7FFFFFu;
            this->partnerSequence = nullptr;
            for (; i < this->arraySize; ++i) {
                Struct_140f57ed0_e* e = &((Struct_140f57ed0_e*)this->interpArray.unk00)[(unsigned long long)i];  // src: GUESS (low)
                NiBlendInterpolator* obj = (NiBlendInterpolator*)e->blendInterpolator;
                if (obj)
                    obj->RemoveInterpInfo(e->blendIndex);
            }
            retVal = 1;
        }
    }
    return retVal;
}

// sub_140f58fb0  name: NiControllerSequence::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject(NiStream& a_stream) override)
void NiControllerSequence::PostLinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f58fb0);
    NiObject_PostLinkObject();
    if (this->deprecatedStringPalette) {
        // Release each entry of the 0x28-byte item array, up to arraySize.
        for (unsigned int idx = 0; idx < this->arraySize; idx = idx + 1)  // src: GUESS (high)
            NiControllerSequence_IDTag_HandleDeprecatedExtraData((__int64*)ARRAY_ELEMENT(Struct_140f58fb0_a0_el, (*(char**)&this->idTagArray), idx), (long long)this->deprecatedStringPalette);
        // Drop our reference to the palette; destroy it when the count hits zero.
        NiStringPalette* palette = this->deprecatedStringPalette;  // src: GUESS (medium)
        if (palette) {
            this->deprecatedStringPalette = 0;
            if (_InterlockedExchangeAdd((volatile long*)&palette->_refCount, -1) == 1)
                ((NiRefObject*)palette)->DeleteThis();
        }
    }
}

// sub_140f593e0  name: NiControllerSequence::NiControllerSequence  // src: FO4_PDB (order: between 140f58fb0 and 140f5a030; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 220, here 202)
NiControllerSequence* NiControllerSequence::Construct_140f593e0() {
    SKD_FN(140f593e0);
    NiObject_ctor(this);
    (*(void**)this) = vtbl_141a525c8;
    this->name.data = nullptr;
    *(long long*)&this->arraySize = 0;
    this->interpArray.unk00 = 0;
    this->idTagArray.unk00 = 0;
    this->seqWeight = 1.0f;
    this->textKeys = nullptr;
    this->cycleType = 0;
    *(unsigned int*)&this->frequency = 0x3f800000u;
    *(unsigned int*)&this->beginKeyTime = 0x7f7fffffu;
    *(unsigned int*)&this->endKeyTime = 0xff7fffffu;
    *(unsigned int*)&this->lastTime = 0xff7fffffu;
    *(unsigned int*)&this->weightedLastTime = 0xff7fffffu;
    *(unsigned int*)&this->lastScaledTime = 0xff7fffffu;
    this->owner = nullptr;
    this->state = 0;
    *(unsigned int*)&this->offset = 0xff7fffffu;
    *(unsigned int*)&this->startTime = 0xff7fffffu;
    *(unsigned int*)&this->endTime = 0xff7fffffu;
    *(unsigned int*)&this->destFrame = 0xff7fffffu;
    this->partnerSequence = nullptr;
    this->accumRootName.data = nullptr;
    this->accumRoot = nullptr;
    this->deprecatedStringPalette = nullptr;
    *(unsigned short*)&this->curAnimNIdx = 0xffff;
    this->animNotes.unk00 = 0;
    this->numNotes = 0;
    this->removableObjects = false;
    return this;
}

namespace resolve_transforms {

const unsigned int kUnk80 = 1 << 7;  // NiAVObject::flags: a controller moves it; src: GUESS (medium)

struct Tag {  // NiControllerSequence::IDTag; src: COMMONLIB (the names)
    const char* objectName;
    const char* propertyType;
    const char* controllerType;
    const char* controllerID;
    const char* interpolatorID;
};
struct Item {  // NiControllerSequence::InterpArrayItem; src: COMMONLIB (the names)
    NiInterpolator* interpolator;
    NiTimeController* controller;
    NiBlendInterpolator* blendInterpolator;
    unsigned char blendIndex;
    unsigned char priority;
};
static_assert(sizeof(Tag) == 0x28 && sizeof(Item) == 0x20, "retail layout");
__forceinline const Tag& TagOf(const NiControllerSequence* sequence, unsigned int index) { return ((const Tag*)sequence->idTagArray.unk00)[index]; }
__forceinline Item& ItemOf(NiControllerSequence* sequence, unsigned int index) { return ((Item*)sequence->interpArray.unk00)[index]; }
__forceinline BSTreadTransfInterpolator* TreadOf(NiControllerSequence* sequence, unsigned int index) {
    return (BSTreadTransfInterpolator*)ItemOf(sequence, index).interpolator;
}

// Two letters are enough to know "NiTransformController".
__forceinline bool IsTransform(const Tag& tag) { return tag.controllerType[2] == 'T' && tag.controllerType[7] == 'f'; }
__forceinline bool IsTread(const Tag& tag) {
    if (!tag.controllerType)
        return false;
    if (NiControllerSequence_IDTag_IsTreadController_guard > _Init_thread_epoch) {  // the name is static
        crt_Init_thread_header(&NiControllerSequence_IDTag_IsTreadController_guard);
        if (NiControllerSequence_IDTag_IsTreadController_guard == -1) {
            BSFixedString_ctor_b0f90((char**)&NiControllerSequence_IDTag_IsTreadController_pc, "BSTreadTransfController");
            crt_atexit(BSFixedString_Release_On_b20d0);
            crt_Init_thread_footer(&NiControllerSequence_IDTag_IsTreadController_guard);
        }
    }
    return NiControllerSequence_IDTag_IsTreadController_pc == tag.controllerType;
}

__forceinline void AddUse(NiTimeController* controller) { _InterlockedIncrement((volatile long*)&controller->_refCount); }
__forceinline void DropUse(NiTimeController* controller) {
    if (controller && _InterlockedDecrement((volatile long*)&controller->_refCount) == 0)
        controller->DeleteThis();
}
__forceinline void Assign(NiTimeController*& pointer, NiTimeController* controller) {
    NiTimeController* const old = pointer;
    if (old == controller)
        return;
    if (controller)
        AddUse(controller);
    pointer = controller;
    DropUse(old);
}
template <class Controller>
struct ControllerPointer {
    Controller* p;
    __forceinline explicit ControllerPointer(void* controller) : p(nullptr) { Take(controller); }
    __forceinline ~ControllerPointer() { DropUse(p); }
    __forceinline void Take(void* controller) {
        if (!controller)
            return;
        p = (Controller*)controller;
        AddUse(p);
    }
};

// As many as there are nodes, or as the animation has entries for
__forceinline int CountTransforms(const NiControllerSequence* sequence, NiDefaultAVObjectPalette* palette, unsigned int numTreadLinks) {
    struct TypeInfo {
        const char* name;
        const TypeInfo* base;
    };  // NiRTTI
    if (palette) {
        const TypeInfo* type = (const TypeInfo*)palette->GetRTTI();
        while (type && (const char*)type != NiDefaultAVObjectPalette_ms_RTTI)  // NiDefaultAVObjectPalette
            type = type->base;
        if (type)
            return (int)sub_140f00370((char*)palette) - (int)numTreadLinks;
    }
    int count = 0;
    for (unsigned int i = 0; i < sequence->arraySize; ++i)
        count += TagOf(sequence, i).controllerType && IsTransform(TagOf(sequence, i));
    return count;
}

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
__forceinline void* NewTransformController(unsigned short numTransforms) {
    NiMultiTargetTransformController* const controller = (NiMultiTargetTransformController*)Allocate(sizeof(NiMultiTargetTransformController));
    if (!controller)
        return nullptr;
    NiInterpController_ctor((char*)controller);
    *(void**)controller = NiMultiTargetTransformController_vftable;
    controller->blendInterps = nullptr;
    controller->targets = nullptr;
    controller->numInterps = 0;
    NiMultiTargetTransformController_AllocateStorage((char*)controller, numTransforms);
    return controller;
}
__forceinline void* NewTreadController(unsigned short numTreads, unsigned short numLinks) {
    void* const memory = Allocate(0x68);
    return memory ? BSMultiTargetTreadTransfController_ctor_5ea30((char*)memory, numTreads, numLinks) : nullptr;
}

// Belongs to `target` from now on, but the manager of the animations updates it.
__forceinline void Attach(NiControllerSequence* sequence, NiNode* target, NiTimeController* controller) {
    const unsigned short kManagerControlled = 1 << 5;  // src: COMMONLIB (NiTimeController::Flag)
    controller->SetTarget(target);  // class: GUESS (confidence: medium) (read, not recorded)
    controller->flags |= kManagerControlled;
    NiControllerManager* const manager = sequence->owner;
    if ((const void*)target != manager->target)
        return;
    target->RemoveController((NiTransformController*)controller);
    Assign(controller->next, manager->next);  // right behind the manager
    Assign(sequence->owner->next, controller);
}

__forceinline void SetBlendInterpolator(Item& item, NiBlendInterpolator* interpolator) {
    const unsigned char kManagerControlled = 1 << 0;  // src: COMMONLIB (NiBlendInterpolator flags)
    item.blendInterpolator = interpolator;
    interpolator->flags |= kManagerControlled;
}

__forceinline void BindTransform(NiControllerSequence* sequence, NiMultiTargetTransformController* controller, NiDefaultAVObjectPalette* palette,
                                 unsigned int index) {
    NiAVObject* const object = palette->GetAVObject((void*)&TagOf(sequence, index));
    if (!object || (object == sequence->accumRoot && sequence->owner->cumulative))
        return;
    NiTransformController* const own = (NiTransformController*)object->GetController(NiTransformController_ms_RTTI);
    NiAVObject** const targets = controller->targets;
    const unsigned short count = controller->numInterps;
    unsigned short place = 0;
    while (place < count && targets[place] != object)
        ++place;
    if (place == count) {  // has none yet
        place = 0;
        while (place < count && targets[place])
            ++place;
        if (place == count)
            return;
    }
    targets[place] = object;
    object->flags |= kUnk80;
    object->RemoveController(own);
    Item& item = ItemOf(sequence, index);
    Assign(item.controller, controller);
    SetBlendInterpolator(item, (NiBlendInterpolator*)&controller->blendInterps[place]);
}

__forceinline void BindTread(NiControllerSequence* sequence, NiTimeController* controller_, NiDefaultAVObjectPalette* palette, unsigned int index,
                             unsigned short number) {
    struct Link {
        unsigned char interpolator[0x40];
        const char* objectName;
    };  // of the tread
    char* const controller = (char*)controller_;
    BSTreadTransfInterpolator* const tread = TreadOf(sequence, index);
    for (unsigned int i = 0; i < tread->numLinks; ++i) {
        Link* const link = &((Link*)tread->links)[i];
        NiAVObject* const object = palette->GetAVObject(&link->objectName);
        const unsigned short place = BSMultiTargetTreadTransfController_GetInterpolatorTargetIndex(controller, (char*)object);
        if (place == kInt16_65535)  // none
            BSMultiTargetTreadTransfController_AddInterpolatorTarget(controller, object, number, (char*)link);
        else
            BSMultiTargetTreadTransfController_SetInterpolatorTarget_5ebc0(controller, place, object, number, (char*)link);
    }
    Item& item = ItemOf(sequence, index);
    Assign(item.controller, controller_);
    SetBlendInterpolator(item, (NiBlendInterpolator*)BSMultiTargetTreadTransfController_GetBlendInterpolator(controller, number));
}

}  // namespace resolve_transforms

// sub_140f5a540  name: NiControllerSequence::ResolveTransformInterpolators  // src: COMMONLIB (CommonLibSSE-po3)
// Lets one controller move all nodes of an animation, instead of one for each; the treads of tanks and the like (which follow a path) have a second one.
// Makes the two if they are missing, and gives each entry of the animation its place in one of them. Returns if one was made.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char NiControllerSequence::ResolveTransformInterpolators(NiNode* target, NiDefaultAVObjectPalette* palette) {
    SKD_FN(140f5a540);
    using namespace resolve_transforms;
    ControllerPointer<NiMultiTargetTransformController> transforms(target->GetController(NiMultiTargetTransformController_ms_RTTI));
    ControllerPointer<NiTimeController> treads(target->GetController(BSMultiTargetTreadTransfController_ms_RTTI));
    unsigned short numTreads = 0, numTreadLinks = 0;
    for (unsigned int i = 0; i < this->arraySize; ++i) {
        if (!IsTread(TagOf(this, i))) continue;
        numTreadLinks += (unsigned short)TreadOf(this, i)->numLinks;
        ++numTreads;
    }
    bool isAnyMade = false;
    if (!transforms.p || (!treads.p && numTreads)) {
        const int numTransforms = CountTransforms(this, palette, numTreadLinks);
        if (!numTransforms && !numTreads) return false;
        if (numTransforms && !transforms.p) {
            transforms.Take(NewTransformController((unsigned short)numTransforms));
            Attach(this, target, transforms.p);
            isAnyMade = true;
        }
        if (numTreads && !treads.p) {
            treads.Take(NewTreadController(numTreads, numTreadLinks));
            Attach(this, target, treads.p);
            isAnyMade = true;
        }
    }
    unsigned short numTreadsDone = 0;
    for (unsigned int i = 0; i < this->arraySize; ++i) {
        const Tag& tag = TagOf(this, i);
        if (!tag.controllerType) continue;
        if (IsTransform(tag))
            BindTransform(this, transforms.p, palette, i);
        else if (IsTread(tag))
            BindTread(this, treads.p, palette, i, numTreadsDone++);
    }
    return isAnyMade;
}

// sub_140f5b4e0  name: NiControllerSequence::~NiControllerSequence  // src: COMMONLIB (vtable slot 0x0: ~NiControllerSequence() override)
// sub_140f5b4e0: scalar deleting destructor (base dtor, then free(this, 0xb8) if flags&1), returns this
// locals: src: GUESS (confidence: medium) (named from their use)
NiControllerSequence* NiControllerSequence::DeletingDtor(int flags /* src: GUESS (low) */) {
    SKD_FN(140f5b4e0);
    unsigned char destroyFlags = flags;
    NiControllerSequence_dtor_55450(this, flags);
    if ((destroyFlags & 1) != 0)
        operator_delete_sized(this, 0xb8);
    return this;
}

// sub_140f56640  name: NiControllerSequence::SetArraySize  // src: FO4_PDB (?SetArraySize@NiControllerSequence@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 10.4)
// sub_140f56640: resize parallel 0x20-byte and 0x28-byte element arrays on container
void NiControllerSequence::SetArraySize(unsigned int newCount /* src: GUESS (high) */) {
    SKD_FN(140f56640);
    Container* self = (Container*)this;
    size_t n = newCount;  // src: GUESS (medium) element count as size_t
    Elem1* newArr1 = new Elem1[n];  // src: GUESS (medium) replacement 0x20-byte array
    Elem2* newArr2 = new Elem2[n];  // src: GUESS (medium) replacement 0x28-byte array

    for (unsigned int i = 0; i < newCount; ++i) {  // src: GUESS (high) loop index
        if (i < self->count) {
            Elem1* src1 = &self->arr1[i];  // src: GUESS (medium) old element
            Elem1* dst1 = &newArr1[i];  // src: GUESS (medium) new element

            RefObj_140f56640* old0 = dst1->p0;  // src: GUESS (medium) previous p0 ref
            RefObj_140f56640* cur0 = src1->p0;  // src: GUESS (medium) incoming p0 ref
            if (old0 != cur0) {
                if (cur0) {
                    _InterlockedIncrement(&cur0->refCount);
                }
                dst1->p0 = cur0;
                if (old0 && _InterlockedExchangeAdd(&old0->refCount, -1) == 1) {
                    ((void (*)(void*))(*(const NiRefObject_vtbl**)old0)->DeleteThis)(old0);
                }
            }

            RefObj_140f56640* old1 = dst1->p1;  // src: GUESS (medium) previous p1 ref
            RefObj_140f56640* cur1 = src1->p1;  // src: GUESS (medium) incoming p1 ref
            if (old1 != cur1) {
                if (cur1) {
                    _InterlockedIncrement(&cur1->refCount);
                }
                dst1->p1 = cur1;
                if (old1 && _InterlockedExchangeAdd(&old1->refCount, -1) == 1) {
                    ((void (*)(void*))(*(const NiRefObject_vtbl**)old1)->DeleteThis)(old1);
                }
            }

            dst1->f10 = src1->f10;
            dst1->f18 = src1->f18;
            dst1->f19 = src1->f19;

            Elem2* src2 = &self->arr2[i];  // src: GUESS (medium) old element
            Elem2* dst2 = &newArr2[i];  // src: GUESS (medium) new element
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&dst2->s[0], &src2->s[0]);
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&dst2->s[1], &src2->s[1]);
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&dst2->s[2], &src2->s[2]);
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&dst2->s[3], &src2->s[3]);
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&dst2->s[4], &src2->s[4]);
        }
    }

    delete[] self->arr1;
    delete[] self->arr2;

    self->count = newCount;
    self->arr1 = newArr1;
    self->arr2 = newArr2;
}

// sub_140f581b0  name: NiControllerSequence::TransitionTo  // src: GUESS (confidence: low) (Resets self's per-entry state, activates seq via Activate with ease-out time, returns success flag)
// sub_140f581b0: per-entry update pass on a1 (entries at +0x20), then sub_140f57d50 on a2; returns success flag.
char NiControllerSequence::TransitionTo(NiControllerSequence* seq /* src: GUESS (medium) */, float easeOutTime /* src: GUESS (medium) */, float destTime /* src: GUESS (low) */, int priority /* src: GUESS (low) */, float startOffset /* src: GUESS (low) */, float c /* src: GUESS (low) */, NiControllerSequence* e /* src: GUESS (low) */) {
    SKD_FN(140f581b0);
    float fa = easeOutTime;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (high)
    Struct_140f581b0_entry* entry;  // src: GUESS (high)
    char* target;  // src: GUESS (high)
    unsigned char flag;  // src: GUESS (medium)
    char ok;  // src: GUESS (medium)

    this->Deactivate(0.0f, true);
    if (!(fa > 0.0f))
        fa = kFloat_0p0001;
    if (seq->state || this->state)
        return 0;
    idx = 0;
    this->seqWeight = startOffset;
    this->partnerSequence = 0;
    for (; idx < this->arraySize; ++idx) {
        entry = (Struct_140f581b0_entry*)((char*)this->interpArray.unk00 + 0x20 * idx);
        if (entry->unk00) {
            target = (char*)entry->unk10;
            if (target) {
                flag = entry->unk19;
                if (flag == 0xff)
                    flag = priority;
                entry->unk18 = (*(char (**)(char*, char*, float, unsigned char, float))(*(char**)target + 0x1c8))(
                    target, (char*)entry->unk00, this->seqWeight, flag, 1.0f);
            }
        }
    }
    this->SetState(1);
    *(int*)&this->lastTime = 0xff7fffff;
    *(int*)&this->lastScaledTime = 0;
    ok = seq->Activate(priority, 0, c, fa, e, 1);
    if (!ok)
        return 0;
    this->Deactivate(fa, true);
    this->destFrame = this->lastScaledTime / this->frequency;
    seq->destFrame = destTime / seq->frequency;
    return 1;
}
