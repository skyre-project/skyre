// NiControllerSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerSequence.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiControllerSequence.cpp.
#include "types/NiTextKeyMatch.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiControllerManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/NiControllerSequence.h"
#include "types/NiRefObject.h"
#include "types/NiTextKeyExtraData.h"
#include <string.h>
#include "types/NiTransformController.h"
#include "types/NiObjectNET.h"
#include "types/NiInterpolator.h"
#include "types/NiProperty.h"
#include "types/NiGeometry.h"
#include "types/NiAVObject.h"
#include "types/BSGeometry.h"
#include "types/NiDefaultAVObjectPalette.h"
#include "types/NiNode.h"
#include "types/NiTimeController.h"
#include <stdint.h>
#include "types/NiExtraData.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "types/NiStream.h"
#include "types/NiAVObjectPalette.h"
#include "types/NiMultiTargetTransformController.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f55450_interpData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f55450_interpData {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f55450_idTagData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f55450_idTagData {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f55450_animNoteData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f55450_animNoteData {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f5a060_otherNames: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5a060_otherNames {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5a060_otherNames) == 0x10, "Struct_140f5a060_otherNames layout");
}

namespace {
// Struct_140f5a060_ownNames: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5a060_ownNames {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5a060_ownNames) == 0x10, "Struct_140f5a060_ownNames layout");
}

namespace {
// Struct_140f55f10_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f55f10_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140f55f10_unk00_el) == 0x28, "Struct_140f55f10_unk00_el layout");
}

namespace {
}

namespace {
// Struct_140f59250_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f59250_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f59250_unk00) == 0x18, "Struct_140f59250_unk00 layout");
}

namespace {
// Struct_140f5b6e0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5b6e0_owner {
    unsigned char _pad_0[0x6C];
    unsigned int activeSequenceCount;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5b6e0_owner) == 0x70, "Struct_140f5b6e0_owner layout");
}

namespace {
// Struct_140f59250_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f59250_extra {
    unsigned char _pad_0[0x8];
    Struct_140f59250_extra* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f59250_extra) == 0x10, "Struct_140f59250_extra layout");
}

namespace {
// Struct_140f59250_priorityRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f59250_priorityRec {
    unsigned char _pad_0[0x18];
    char* textDesc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140f59250_priorityRec) == 0x20, "Struct_140f59250_priorityRec layout");
}

namespace {
// Struct_140f58510_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f58510_newRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f58510_newRef) == 0xC, "Struct_140f58510_newRef layout");
}

namespace {
struct Struct_140f577c0_rtti;
}

// Opaque_140f57fc0_interp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f57fc0_interp;

// Opaque_140f58510_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f58510_newObj;

namespace {
// Struct_140f55450_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f55450_item {
    unsigned char _pad_0[0x10];
    void* itemObj;                        // 10  src: GUESS (low)
    unsigned char blendIndex;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140f55450_item) == 0x20, "Struct_140f55450_item layout");
}
extern "C" char DAT_141a525c8[];
extern "C" char DAT_1417fffb8[];
struct BSStringPool__Entry;
extern "C" volatile long DAT_14331c620;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char NiControllerManager_StopTransSourceSequence(NiControllerManager* self, float step);  // 140f52940
extern "C" long long NiPointerReleaseRef(volatile long** objPtr);  // 140f5afa0
extern "C" long long NiControllerSequence_IDTag_dtor(char* self);  // 140f5b0e0
extern "C" void NiControllerSequence_ReleaseMembers(void** members);  // 140f5b120
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
namespace {
// Struct_140f55f10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f55f10_entry {
    void* firstSlotRef;                        // 00  src: GUESS (low)
    unsigned char unk08[0x8];           // 08
    void* blendInterpolator;                        // 10  src: GUESS (medium)
    unsigned char blendIndex;                // 18  src: GUESS (medium)
    unsigned char priority;                // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f55f10_entry) == 0x20, "Struct_140f55f10_entry layout");
}
extern "C" __int64 NiControllerSequence_IDTag_ClearValues(void* slots);  // 140f5b5c0
extern "C" unsigned char DAT_141a52960;
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char DAT_141a52900[];
namespace {
struct IncGuard {
    IncGuard() { _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects)); }
    ~IncGuard() { _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects)); }
};
struct Q {
    char* p;
    ~Q() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct Arr {
    char* d[4];
    ~Arr() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270
extern "C" char NiTextKeyMatch_IsKeyMatch(char* self, char** key);  // 140f5b6b0
extern "C" float DAT_1417f4248;
namespace {
struct Fn {
    void** vt;  // src: GUESS (low)
    unsigned n;  // src: GUESS (low)
};
struct Unwind {
    Fn* f;  // src: GUESS (low)
    char** a;  // src: GUESS (low)
    char** b;  // src: GUESS (low)
    ~Unwind() {
        f->vt = (void**)NiTextKeyMatch_vftable;
        BSFixedString_Release((clib::BSFixedString*)a);
        BSFixedString_Release((clib::BSFixedString*)b);
        f->vt = (void**)NiRefObject_vftable;
        _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    }
};
}
namespace {
// Struct_140f56e50_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f56e50_entry {
    void* name;                        // 00  src: GUESS (low)
    void* suffix;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140f56e50_entry) == 0x10, "Struct_140f56e50_entry layout");
}
extern "C" int SafeSprintf(char* buf, unsigned long long size, const char* fmt, ...);  // 140eebce0
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" char DAT_141817920[];
extern "C" char DAT_141a52918[];
extern "C" char NiControllerSequence_ReallocateArrays(char*);  // 140f5a200
extern "C" void NiObjectNET_RemoveController(void* self, void* ctrlArg);  // 140eeb3a0
extern "C" void NiPointer_NiTimeController_assign(NiTimeController* self, void* newValue);  // 140eebee0
extern "C" bool NiControllerSequence_ResolveTransformInterpolators(NiControllerSequence* a1, NiNode* a2, NiDefaultAVObjectPalette* a3, void* a4);  // 140f5a540
extern "C" volatile long** NiPointer_NiInterpolator_assign(volatile long** slot, volatile long* newObj);  // 140f5b1d0
extern "C" uint16_t DAT_141a5318c;
extern "C" char DAT_14331dda8[];
namespace {
// Struct_140f57fc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f57fc0_entry {
    void* interp;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* subController;                        // 10  src: GUESS (low)
    char blendIndex;                         // 18  src: GUESS (medium)
    unsigned char index;                // 19  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f57fc0_entry) == 0x20, "Struct_140f57fc0_entry layout");
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float DAT_1417ed698;
extern "C" float DAT_141b5be28;
namespace {
struct FixedStrTemp {
    char* ptr;
    __forceinline ~FixedStrTemp() { BSFixedString_Release((clib::BSFixedString*)&ptr); }
};
}
namespace {
// Struct_140f58510_dstEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f58510_dstEntry {
    unsigned char _pad_0[0x8];
    Struct_140f58510_newRef* ref;     // 08  src: GUESS (low)
    void* unk10;                        // 10
    unsigned char _pad_18[0x1];
    unsigned char unk19;  // 19
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f58510_dstEntry) == 0x20, "Struct_140f58510_dstEntry layout");
}
namespace {
// Struct_140f58510_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f58510_e {
    void* interpolator;                        // 00  src: GUESS (low)
    Struct_140f58510_newRef* ref;     // 08  src: GUESS (low)
    void* unk10;                        // 10
    unsigned char _pad_18[0x1];
    unsigned char unk19;  // 19
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f58510_e) == 0x20, "Struct_140f58510_e layout");
}
extern "C" char DAT_14331d820[];
extern "C" int NiStricmp(const char* s1, const char* s2);  // 140eacd90
extern "C" int NiStrnicmp(const char* s1, const char* s2, size_t n);  // 140eacda0
extern "C" const char* DAT_1420cf210;
extern "C" unsigned int DAT_1420cf218;
namespace {
struct KeyEntry {
    float time;
    unsigned int pad;
    const char* name;
};

struct KeyArray {
    char pad[0x18];
    unsigned int count;
    unsigned int pad1c;
    KeyEntry* data;
};
}
extern "C" float crt_fmodf(float, float);  // 1415a988e
extern "C" void dtor_140f5b120(void* p);
extern "C" void dtor_140f5b0e0(void* p);
namespace {
// Struct_140f59250_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f59250_record {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140f59250_record) == 0x38, "Struct_140f59250_record layout");
}
typedef long long i64;
extern "C" char* crt_strstr_a97e6(const char* s, const char* sub);  // 1415a97e6
extern "C" __declspec(dllimport) long strtol(const char*, char**, int);
extern "C" char DAT_14331d7c8[];
namespace {
// Struct_140f59b40_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f59b40_item {
    void* attachedInterpolator;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* interpolator;                        // 10  src: GUESS (low)
    unsigned char blendIndex;                // 18  src: GUESS (medium)
    unsigned char priority;                // 19  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f59b40_item) == 0x20, "Struct_140f59b40_item layout");
}
typedef long long (*sub_140eb1100_fn)(void*);
extern "C" void* crt_NiMalloc(unsigned long long);  // 140eac790
extern "C" void crt_NiFree(void*);  // 140eaca30
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
struct NiStream;
extern "C" NiStream* NiStream_ctor(void* p);
extern "C" void NiStream_dtor_e3be0(void* self);
extern "C" unsigned char NiStream_Load_e4030(char* self, const char* path);
extern "C" long long NiControllerSequence_CreateSequenceFromFile_55750(const NiStream* p, unsigned int a2, void* out);
// 140f55750
namespace {
struct Guard {
    void** p;
    ~Guard() { NiStream_dtor_e3be0(p); }
};

__forceinline void rel(volatile long* o) {
    if (_InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}

__forceinline void addref(volatile long* o) {
    _InterlockedIncrement((volatile long*)((char*)o + 8));
}
}
namespace {
// Struct_140f55750_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f55750_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f55750_rtti) == 0x10, "Struct_140f55750_rtti layout");
}
extern "C" char DAT_14331dd78[];
namespace {
struct TempRef {
    char* p;
    // releases the temporary reference taken on the candidate element
    ~TempRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
// sub_140f55880: build a 1576-byte scratch object, test path via sub_140ee4030, conditionally call sub_140f55900, then tear down.
struct NiStream_140f55880;
extern "C" bool NiControllerSequence_CreateAllSequencesFromFile_55900(void* self, void* a);
// 140f55900
namespace {
struct Guard_140f55880 {
    char buf[1576];
    __forceinline Guard_140f55880() { ((NiStream_140f55880 * (*)(void* p)) NiStream_ctor)(buf); }
    ~Guard_140f55880() { NiStream_dtor_e3be0(buf); }
};
}
namespace {
// Struct_140f55b20_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f55b20_vtbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f55b20_vtbl) == 0x18, "Struct_140f55b20_vtbl layout");
}
namespace {
// Struct_140f55b20_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f55b20_vtbl_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f55b20_vtbl_2) == 0x10, "Struct_140f55b20_vtbl_2 layout");
}
// Opaque_140f55b20_interpData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f55b20_interpData;
extern "C" NiControllerSequence* NiControllerSequence_ctor_55200(void* self, void* src, int initSize, int initGrowBy);
extern "C" void NiControllerSequence_ConvertOldNameControllerPair(void* self, void* text, void* a3);
extern "C" char DAT_14331ddd8[];
namespace {

struct RefObject {
    void** vtbl;
    volatile long refCount;

    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void DecRef() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            ((NiRefObject*)this)->DeleteThis();
        }
    }
};

struct FixedString {
    char* data;
    __forceinline FixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedString() {
        ((void (*)(char** self))BSFixedString_Release)(&data);
    }
};

struct TargetObj {
    Struct_140f55b20_vtbl_2* vtbl;
    volatile long refCount;
    int pad0C;
    char pad10[0x28];
    RefObject* field38;
    int field40;
    float field44;
    float field48;
    float field4C;
    char pad50[0x38];
    char* field88;
    char pad90[0x28];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline TargetObj(const FixedString& fs, int a3, int a4) {
        NiControllerSequence_ctor_55200(this, (void*)&fs, a3, a4);
    }
};

template <typename T>
struct NiPtr {
    T* p;
    __forceinline NiPtr(T* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((void (*)(T*))((const NiRefObject_vtbl*)p->vtbl)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct RTTI {
    const char* name;
    const RTTI* base;
};

struct ItemObj {
    Struct_140f55b20_vtbl* vtbl;
    volatile long refCount;
    int pad0C;
    uint16_t flags10;
    uint16_t pad12;
    float field14;
    float field18;
    float field1C;
    float field20;
};

struct SrcObj {
    char pad00[0x10];
    const char* name10;
    char pad18[0x8];
    void** arr20;
    uint16_t pad28;
    uint16_t count2A;
    uint32_t pad2C;
    char pad30[0x8];
    ItemObj** arr38;
    char pad40[0x8];
    RefObject* field48;
};

}
namespace {
// Struct_140f55d90_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f55d90_p1 {
    unsigned char _pad_0[0x18];
    float phase;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f55d90_p1) == 0x20, "Struct_140f55d90_p1 layout");
}
namespace {
struct Entry32 {
    uint64_t pad0;
    char* ptr8;
    uint64_t pad10;
    uint64_t pad18;
};

struct Entry40 {
    uint64_t pad0;
    uint64_t pad8;
    char* ptr10;
    uint64_t pad18;
    uint64_t pad20;
};

struct Obj {
    char pad0[0x18];
    uint32_t count;
    uint32_t pad1C;
    Entry32* arr20;
    Entry40* arr28;
    char pad30[0x18];
    float val48;
    char pad4C[0x20];
    float val6C;
};
}
// Opaque_140f55e10_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f55e10_extra;
// Opaque_140f55e10_slotSrc0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f55e10_slotSrc0;
// Opaque_140f55e10_slotSrc1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f55e10_slotSrc1;
// Opaque_140f55e10_slotSrc2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f55e10_slotSrc2;
// Opaque_140f55e10_slotSrc3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f55e10_slotSrc3;
// Opaque_140f55e10_slotSrc4: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry_140f55e10;
struct Opaque_140f55e10_slotSrc4;
// 140f5b5c0
namespace {
struct SlotGuard {
    char* v[5];
    SlotGuard() {
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
        v[3] = 0;
        v[4] = 0;
    }
    ~SlotGuard() {
        ((void (*)(void* str))BSFixedString_Release)(&v[4]);
        ((void (*)(void* str))BSFixedString_Release)(&v[3]);
        ((void (*)(void* str))BSFixedString_Release)(&v[2]);
        ((void (*)(void* str))BSFixedString_Release)(&v[1]);
        ((void (*)(void* str))BSFixedString_Release)(&v[0]);
    }
};
}
extern "C" bool BSFixedString_EqualsNoCase(const char** a, const char* b);
extern "C" char* NiControllerSequence_InterpArrayItem_ctor(char* a);
extern "C" char** NiControllerSequence_IDTag_ctor(char** self);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
namespace {

struct RefObj {
    void** vt;
    volatile long rc;
};

struct Elem20 {
    RefObj* p0;
    RefObj* p1;
    uint64_t p2;
    uint8_t b18;
    uint8_t b19;
    uint8_t pad[6];

    Elem20() { NiControllerSequence_InterpArrayItem_ctor((char*)this); }
    ~Elem20() { NiControllerSequence_ReleaseMembers((void**)this); }

    static void* operator new[](size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p, size_t size) noexcept {
        ((void (*)(void* ptr, size_t size))operator_delete_array_sized)(p, size);
    }
};

struct Elem28 {
    char* s[5];

    Elem28() { NiControllerSequence_IDTag_ctor((char**)this); }
    ~Elem28() { NiControllerSequence_IDTag_dtor((char*)this); }

    static void* operator new[](size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p, size_t size) noexcept {
        ((void (*)(void* ptr, size_t size))operator_delete_array_sized)(p, size);
    }
};

struct IdxArray {
    uint32_t* data;
    uint32_t cap;
    uint32_t size;

    __forceinline IdxArray() : data(nullptr), cap(0), size(0) {}
    __forceinline ~IdxArray() {
        ((void (*)(char* a))crt_NiFree)((char*)data);
    }

    __forceinline void push_back(uint32_t val) {
        uint32_t s = size;
        uint32_t c = cap;
        if (s == c) {
            uint32_t newCap = c ? c * 2 : 1;
            if (newCap != c) {
                uint32_t* newData = nullptr;
                if (newCap) {
                    newData = (uint32_t*)((long long (*)(long long id))crt_NiMalloc)(4ULL * newCap);
                    if (s) {
                        uint32_t* dst = newData;
                        ptrdiff_t diff = (char*)data - (char*)newData;
                        uint64_t cnt = s;
                        do {
                            *dst = *(uint32_t*)((char*)dst + diff);
                            ++dst;
                            --cnt;
                        } while (cnt);
                    }
                }
                ((void (*)(char* a))crt_NiFree)((char*)data);
                data = newData;
                cap = newCap;
            }
        }
        data[s] = val;
        size = s + 1;
    }
};

struct Container {
    char pad[0x18];
    uint32_t count;
    uint32_t pad1c;
    Elem20* arr20;
    Elem28* arr28;
};

__forceinline void AssignRef(RefObj*& dst, RefObj* src) {
    RefObj* old = dst;
    if (old != src) {
        if (src) {
            _InterlockedIncrement(&src->rc);
        }
        dst = src;
        if (old) {
            if (_InterlockedExchangeAdd(&old->rc, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

}
struct NiControllerSequence;
namespace {
// Struct_140f56f10_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f56f10_cursor {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f56f10_cursor) == 0x10, "Struct_140f56f10_cursor layout");
}
namespace {
// Struct_140f58370_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f58370_entry {
    void* interpolator;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* blendInterpolator;                        // 10  src: GUESS (medium)
    char blendIndex;                         // 18  src: GUESS (medium)
    char entryMode;                         // 19  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140f58370_entry) == 0x20, "Struct_140f58370_entry layout");
}
namespace {
// Struct_140f58370_seq: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f58370_seq {
    unsigned char _pad_0[0x18];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    float frameOffset;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x1C];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0xC];
    unsigned int state;                 // 68  src: GUESS (medium)
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    float endTime;                        // 74  src: GUESS (low)
    unsigned char _pad_78[0x8];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_140f58370_seq) == 0x88, "Struct_140f58370_seq layout");
}
extern "C" bool NiControllerSequence_VerifyDependencies(NiControllerSequence* self, NiControllerSequence* otherSequence);
extern "C" char DAT_14331ddb8[];
namespace {
struct RefRelease {
    char* p;
    __forceinline ~RefRelease() {
        if (p) {
            if ((unsigned)_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140f59be0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f59be0_e {
    unsigned char _pad_0[0x10];
    void* blendInterpolator;                        // 10  src: GUESS (medium)
    unsigned char blendIndex;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140f59be0_e) == 0x20, "Struct_140f59be0_e layout");
}
// Opaque_140f59c40_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f59c40_item;
// 140f5b5c0
namespace {

struct FixedStr {
    char* data;

    __forceinline FixedStr() : data(nullptr) {}

    __forceinline explicit FixedStr(const char* s) {
        ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&data, s);
    }

    __forceinline ~FixedStr() {
        ((void (*)(void* self))BSFixedString_Release)(&data);
    }

    __forceinline FixedStr& operator=(const FixedStr& rhs) {
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&data, const_cast<char**>(&rhs.data));
        return *this;
    }
};

struct EntryStrings {
    FixedStr s0;
    FixedStr s1;
    FixedStr s2;
    FixedStr s3;
    FixedStr s4;

    __forceinline EntryStrings() : s0(), s1(), s2(), s3(), s4() {
        ((long long (*)(void* a1))NiControllerSequence_IDTag_ClearValues)(this);
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&s0.data, &(*(char**)&g_EmptyFS));
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&s1.data, &(*(char**)&g_EmptyFS));
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&s2.data, &(*(char**)&g_EmptyFS));
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&s3.data, &(*(char**)&g_EmptyFS));
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&s4.data, &(*(char**)&g_EmptyFS));
    }
};

struct RefObject_140f59c40 {
    void** vtbl;
    volatile long refCount;
};

}

// sub_140f55450  name: NiControllerSequence::~NiControllerSequence  // src: LE_MAP (??1NiControllerSequence@@UAE@XZ, matched by the vtables it references: NiControllerSequence,NiRefObject)
// NiControllerSequence destructor (sub_140f55450): tears down sub-objects, arrays and refcounted members.
void** NiControllerSequence::ReleaseResources() {
    SKD_FN(140f55450);
    *(void**)this = NiControllerSequence_vftable;
    int animState = this->state;  // src: GUESS (medium) state field at 0x68
    if (animState) {
        unsigned negMaxBits = 0xff7fffff;  // -FLT_MAX bit pattern, used as "unset" sentinel (src: GUESS (low))
        float negMax = *(float*)&negMaxBits;  // src: GUESS (low)
        float lastTime = this->lastTime;  // src: GUESS (medium)
        if (lastTime != negMax)
            this->offset = (this->weightedLastTime / this->frequency - lastTime) + this->offset;
        if (animState == 5) {
            NiControllerManager* owner = this->owner;  // src: GUESS (medium)
            if (owner)
                NiControllerManager_StopTransSourceSequence(owner, 0.0f);
        }
        this->SetState(0);
        unsigned int i = 0;  // src: GUESS (high)
        this->partnerSequence = 0;
        *(unsigned int*)&this->destFrame = 0xff7fffff;
        for (; i < this->arraySize; ++i) {
            Struct_140f55450_item* item = &((Struct_140f55450_item*)this->interpArray.unk00)[(size_t)i];  // src: GUESS (medium)
            NiBlendInterpolator* itemObj = (NiBlendInterpolator*)item->itemObj;  // src: GUESS (low)
            if (itemObj)
                itemObj->RemoveInterpInfo(item->blendIndex);
        }
    }
    char* interpData = (char*)this->interpArray.unk00;  // src: GUESS (medium)
    if (interpData) {
        unsigned long long* interpHeader = (unsigned long long*)(interpData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(interpData, 0x20, ((Struct_140f55450_interpData*)interpData)[-1].count, (void (*)(void*))NiControllerSequence_ReleaseMembers);
        operator_delete_array_sized(interpHeader, 0x20ULL * *interpHeader + 8);
    }
    char* idTagData = (char*)this->idTagArray.unk00;  // src: GUESS (medium)
    if (idTagData) {
        unsigned long long* idTagHeader = (unsigned long long*)(idTagData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(idTagData, 0x28, ((Struct_140f55450_idTagData*)idTagData)[-1].count, (void (*)(void*))NiControllerSequence_IDTag_dtor);
        operator_delete_array_sized(idTagHeader, 0x28ULL * *idTagHeader + 8);
    }
    if (this->numNotes) {
        char* animNoteData = (char*)this->animNotes.unk00;  // src: GUESS (medium)
        if (animNoteData) {
            unsigned long long* animNoteHeader = (unsigned long long*)(animNoteData - 8);  // src: GUESS (medium)
            CRT_EHVectorDestructorIterator(animNoteData, 8, ((Struct_140f55450_animNoteData*)animNoteData)[-1].count, (void (*)(void*))NiPointerReleaseRef);
            operator_delete_array_sized(animNoteHeader, 8ULL * *animNoteHeader + 8);
        }
    }
    volatile long* palette = *(volatile long**)&this->deprecatedStringPalette;  // src: GUESS (medium) refcounted string palette
    if (palette && _InterlockedExchangeAdd(palette + 2, -1) == 1)
        ((NiRefObject*)palette)->DeleteThis();
    BSFixedString_Release(&this->accumRootName);
    NiTextKeyExtraData* textKeys = this->textKeys;  // src: GUESS (medium) refcounted NiTextKeyExtraData
    if (textKeys && _InterlockedExchangeAdd((volatile long*)&textKeys->_refCount, -1) == 1)
        ((NiRefObject*)textKeys)->DeleteThis();
    BSFixedString_Release(&this->name);
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140f55f10  name: NiControllerSequence::ResetInterpEntry  // src: GUESS (confidence: medium) (resets one interp array entry)
void NiControllerSequence::ResetInterpEntry(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(140f55f10);
    unsigned long long byteOffset = (unsigned long long)index * 0x20;  // src: GUESS (high)
    NiRefObject* tempRef = 0;  // src: GUESS (medium)
    NiRefObject* firstRef = (NiRefObject*)*(volatile long**)((char*)this->interpArray.unk00 + byteOffset);  // src: GUESS (medium)
    if (firstRef) {
        _InterlockedIncrement((volatile long*)&firstRef->_refCount);
    }
    Struct_140f55f10_entry* entry = (Struct_140f55f10_entry*)((char*)this->interpArray.unk00 + byteOffset);  // src: GUESS (medium)
    NiRefObject* firstSlotRef = (NiRefObject*)entry->firstSlotRef;  // src: GUESS (medium)
    if (firstSlotRef) {
        entry->firstSlotRef = 0;
        if (_InterlockedExchangeAdd((volatile long*)&firstSlotRef->_refCount, -1) == 1)
            firstSlotRef->DeleteThis();
    }
    char* entry8 = (char*)&entry->unk08;  // second refcounted slot  // src: GUESS (medium)
    NiRefObject* secondSlotRef = (NiRefObject*)*(volatile long**)entry8;  // src: GUESS (medium)
    if (secondSlotRef) {
        *(void**)entry8 = 0;
        if (_InterlockedExchangeAdd((volatile long*)&secondSlotRef->_refCount, -1) == 1)
            secondSlotRef->DeleteThis();
    }
    entry->blendInterpolator = 0;
    entry->blendIndex = kInt8_255;
    entry->priority = 0xFF;
    NiControllerSequence_IDTag_ClearValues(((Struct_140f55f10_unk00_el*)this->idTagArray.unk00)[(unsigned long long)index].unk00);  // src: GUESS (low)
    if (firstRef) {
        _InterlockedIncrement((volatile long*)&firstRef->_refCount);
        tempRef = firstRef;
        if (_InterlockedExchangeAdd((volatile long*)&firstRef->_refCount, -1) == 1)
            firstRef->DeleteThis();
    }
    if (tempRef) {
        if (_InterlockedExchangeAdd((volatile long*)&tempRef->_refCount, -1) == 1)
            tempRef->DeleteThis();
    }
}

// sub_140f56030  name: NiControllerSequence::DetachInterpArrayItem  // src: GUESS (confidence: medium) (clears the 0x20-byte entry's two refcounted pointers, resets its flags, then hands the first ref to )
__int64 NiControllerSequence::DetachInterpArrayItem(unsigned int index /* src: GUESS (medium) */, volatile long** dest /* src: GUESS (medium) */) {
    SKD_FN(140f56030);
    __int64 retval;  // src: GUESS (medium)
    __int64 entryOff = (__int64)index << 5;  // src: GUESS (medium)
    // Take an extra reference on the entry's first pointer before clearing the slot.
    volatile long* newRef = *(volatile long**)((char*)this->interpArray.unk00 + entryOff);  // src: GUESS (medium)
    if (newRef) {
        _InterlockedIncrement(newRef + 2);
    }
    NiRefObject* slotRef0 = (NiRefObject*)*(volatile long**)((char*)this->interpArray.unk00 + entryOff);  // src: GUESS (medium)
    if (slotRef0) {
        *(volatile long**)((char*)this->interpArray.unk00 + entryOff) = 0;
        if (_InterlockedExchangeAdd((volatile long*)&slotRef0->_refCount, -1) == 1)
            slotRef0->DeleteThis();
    }
    NiRefObject* slotRef1 = (NiRefObject*)*(volatile long**)((char*)this->interpArray.unk00 + entryOff + 8);  // src: GUESS (medium)
    if (slotRef1) {
        *(volatile long**)((char*)this->interpArray.unk00 + entryOff + 8) = 0;
        if (_InterlockedExchangeAdd((volatile long*)&slotRef1->_refCount, -1) == 1)
            slotRef1->DeleteThis();
    }
    *(__int64*)((char*)this->interpArray.unk00 + entryOff + 0x10) = 0;
    *(unsigned char*)((char*)this->interpArray.unk00 + entryOff + 0x18) = kInt8_255;
    *(unsigned char*)((char*)this->interpArray.unk00 + entryOff + 0x19) = 0xFF;
    // Reset the per-entry string data (sub_140f5b5c0 = ClearInterpEntryStrings), 0x28 bytes per index.
    retval = NiControllerSequence_IDTag_ClearValues(((Struct_140f55f10_unk00_el*)this->idTagArray.unk00)[(__int64)index].unk00);  // src: GUESS (low)
    volatile long* destOld = *dest;  // src: GUESS (medium)
    if (*dest != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *dest = newRef;
        if (destOld) {
            retval = (unsigned int)_InterlockedExchangeAdd(destOld + 2, -1);
            if ((int)retval == 1)
                retval = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)destOld)->DeleteThis)(destOld);
        }
    }
    // Drop the temporary reference taken above.
    if (newRef) {
        if (_InterlockedExchangeAdd(newRef + 2, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)newRef)->DeleteThis)(newRef);
    }
    return retval;  // src: GUESS (low)
}

// sub_140f56960  name: NiControllerSequence::GetNextTextKeyTime  // src: GUESS (confidence: medium) (filters text keys via NiTextKeyMatch-style callback, returns time offset to next match or -FLT_MAX)
// sub_140f56960: NiTextKeyMatch-style text-key interpolation over a key array; returns interpolated time (or -FLT_MAX).
float NiControllerSequence::GetNextTextKeyTime(char** keyFilter /* src: GUESS (low) */, float inTime /* src: GUESS (medium) */) {
    SKD_FN(140f56960);
    unsigned idx = 0;  // src: GUESS (low)
    bool hasMatch = false;  // src: GUESS (medium)
    float result;  // src: GUESS (medium)
    IncGuard incGuard;  // src: GUESS (low)
    void** matchFilter = (void**)NiTextKeyMatch_vftable;  // src: GUESS (low)
    Q ownedPtr;  // src: GUESS (low)
    ownedPtr.p = 0;
    Arr resultArr;  // src: GUESS (low)
    resultArr.d[0] = 0;
    BSFixedString_assign_b11e0(resultArr.d, keyFilter);
    float beginTime = this->beginKeyTime;  // src: GUESS (low)
    (void)beginTime;
    float curTime = this->ComputeScaledTime(inTime + this->offset, 0);  // src: GUESS (medium)
    bool useFirstKey = (int)this->cycleType == 0;  // src: GUESS (medium)
    NiTextKeyExtraData* textKeyData = this->textKeys;  // src: GUESS (medium)
    // Text key array: count at +0x18, base pointer at +0x20; entries are 0x10 bytes.
    if (textKeyData && ((idx = textKeyData->numKeys), (textKeyData = (NiTextKeyExtraData*)textKeyData->keys), idx)) {
        char* keyBase = (char*)textKeyData;  // src: GUESS (low)
        float* keyTime = (float*)keyBase;  // src: GUESS (low)
        unsigned keyCount = idx;  // src: GUESS (medium)
        idx = 0;
        do {
            if ((*(unsigned char (**)(void*, void*))((char*)matchFilter + 0x10))(&matchFilter, keyBase + 0x10 * idx + 8)) {
                hasMatch = true;
                if (*keyTime >= curTime) {
                    result = (*keyTime - curTime) / this->frequency + inTime;
                    goto LABEL_15;
                }
                if (useFirstKey) {
                    result = *keyTime;
                    useFirstKey = false;
                }
            }
            ++idx;
            keyTime += 4;
        } while (idx < keyCount);
        if (!hasMatch) {
            // 0xFF7FFFFF is -FLT_MAX: no matching key found.
            unsigned b = 0xFF7FFFFF;
            result = *(float*)&b;
            goto LABEL_15;
        }
        if ((int)this->cycleType == 0)
            result = result + (this->endKeyTime - this->beginKeyTime);
        result = ((result - curTime) / this->frequency) + inTime;
    } else {
        // No text keys: return -FLT_MAX.
        unsigned b = 0xFF7FFFFF;
        result = *(float*)&b;
    }
LABEL_15:
    matchFilter = (void**)NiRefObject_vftable;
    return result;
}

namespace {
// Struct_140f56b10_key: a record only this function uses (one 16-byte text key: time, then its string); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140f56b10_key {
    float unk00;  // 00  time
    unsigned char _pad_4[0x4];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only; the key text); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f56b10_key) == 0x10, "Struct_140f56b10_key layout");
}

// sub_140f56b10  name: NiControllerSequence::GetTimeAt  // src: FO4_PDB (NiControllerSequence::GetTimeAt, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.951), agrees with candidate rank 1)
// Scans a float-keyed table at self->+0x38 via a vtable predicate on a2, interpolating between the bracketing keys; returns -FLT_MAX if none matched.
float NiControllerSequence::GetTimeAt(char* predicate /* src: GUESS (medium) */, float elapsed /* src: GUESS (low) */) {
    SKD_FN(140f56b10);
    float candidateTime = this->beginKeyTime;  // src: GUESS (medium)
    float baseTime = this->ComputeScaledTime(elapsed + this->offset, 0);  // src: GUESS (medium)
    NiTextKeyExtraData* textKeys = this->textKeys;
    bool firstKeyPending = (int)this->cycleType == 0;  // src: GUESS (low)
    char anyMatched = 0;  // src: GUESS (high)
    if (!textKeys) {
        unsigned negFltMaxBits = 0xFF7FFFFF;  // src: GUESS (high)
        return *(float*)&negFltMaxBits;
    }
    uint32_t keyCount = textKeys->numKeys;  // src: GUESS (low)
    uint32_t index = 0;  // src: GUESS (high)
    Struct_140f56b10_key* keyData = (Struct_140f56b10_key*)textKeys->keys;  // src: GUESS (low)
    if (!keyCount) {
        unsigned negFltMaxBits = 0xFF7FFFFF;  // src: GUESS (high)
        return *(float*)&negFltMaxBits;
    }
    float* keyTimePtr = (float*)keyData;  // src: GUESS (medium)
    do {
        // predicate is a functor; slot 0x10 tests the key record at keyData + 8 + index*16
        if (((NiTextKeyMatch*)predicate)->IsKeyMatch((char**)keyData[index].text)) {
            anyMatched = 1;
            if (*keyTimePtr >= baseTime) {
                candidateTime = *keyTimePtr;
                return (float)((float)(candidateTime - baseTime) / this->frequency) + elapsed;
            }
            if (firstKeyPending) {
                candidateTime = *keyTimePtr;
                firstKeyPending = 0;
            }
        }
        ++index;
        keyTimePtr += 4;
    } while (index < keyCount);
    if (!anyMatched) {
        unsigned negFltMaxBits = 0xFF7FFFFF;  // src: GUESS (high)
        return *(float*)&negFltMaxBits;
    }
    if (!this->cycleType)
        candidateTime = candidateTime + (this->endKeyTime - this->beginKeyTime);
    return (float)((float)(candidateTime - baseTime) / this->frequency) + elapsed;
}

// sub_140f56c40  name: NiControllerSequence::GetKeyTimeAt  // src: FO4_PDB (order: between 140f56b10 and 140f56e10; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 335, here 289)
float NiControllerSequence::GetTextKeyTime(char* key /* src: GUESS (low) */) {
    SKD_FN(140f56c40);
    if (BSFixedString_IsEmpty(key))
        return kFloat_NegMax;

    unsigned matchIdx = 0;  // src: GUESS (medium)
    Fn functor;  // src: GUESS (medium)
    functor.vt = (void**)NiRefObject_vftable;
    functor.n = 0;
    _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
    functor.vt = (void**)NiTextKeyMatch_vftable;
    char* tmpName = 0;  // src: GUESS (low)
    char* keyStore[2];  // src: GUESS (low)
    keyStore[0] = 0;
    BSFixedString_assign_b11e0(keyStore, (char**)key);
    Unwind guard = {&functor, keyStore, (char**)&tmpName};  // src: GUESS (low)

    float result = kFloat_NegMax;  // src: GUESS (medium)
    NiTextKeyExtraData* textKeyData = this->textKeys;  // src: GUESS (medium)
    unsigned keyCount = 0;  // src: GUESS (medium)
    char* keyArray = 0;  // src: GUESS (medium)
    if (textKeyData && (keyCount = textKeyData->numKeys, keyArray = (char*)textKeyData->keys, keyCount)) {
        do {
            // functor slot 2 is the key matcher (IsKeyMatch)
            if (((bool (*)(Fn*, char*))functor.vt[2])(&functor, keyArray + 8 + 16 * (size_t)matchIdx)) {
                result = *(float*)(keyArray + 16 * (size_t)matchIdx);
                break;
            }
        } while (++matchIdx < keyCount);
    }
    return result;
}

// sub_140f56d70  name: NiControllerSequence::GetKeyTimeAt  // src: FO4_PDB (order: between 140f56b10 and 140f56e10; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 153, here 145)
// sub_140f56d70: scan a0+0x38 array of 16-byte entries via a2 vtbl+0x10 predicate; return entry float or -FLT_MAX.
float NiControllerSequence::FindTextKeyTime(char* predicate /* src: GUESS (medium) */) {
    SKD_FN(140f56d70);
    if (!predicate) return kFloat_NegMax;
    NiTextKeyExtraData* keys = this->textKeys;  // src: GUESS (medium)
    if (!keys) return kFloat_NegMax;
    unsigned count = keys->numKeys;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    char* entries = (char*)keys->keys;  // src: GUESS (medium)
    if (!count) return kFloat_NegMax;
    // predicate's vtbl slot 2 tests each 16-byte entry's key at +8
    while (!((NiTextKeyMatch*)predicate)->IsKeyMatch((char**)(entries + 0x10 * (size_t)index + 8))) {
        if (++index >= count) return kFloat_NegMax;
    }
    return *(float*)(entries + 0x10 * (size_t)index);
}

// sub_140f56e50  name: NiControllerSequence::GetObjectNameAt  // src: FO4_PDB (?GetObjectNameAt@NiControllerSequence@@QEBAXIPEAD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 8.3 above the next one)
// sub_140f56e50: format/copy a 40-byte record's strings into an output buffer (a3) or clear it
void NiControllerSequence::GetObjectNameAt(unsigned int index /* src: GUESS (medium) */, char* outBuf /* src: GUESS (medium) */) {
    SKD_FN(140f56e50);
    if (outBuf) {
        // interpArray/idTagArray are raw byte arrays in the header; index them by offset
        if (!*(unsigned long long*)((char*)this->interpArray.unk00 + ((unsigned long long)index << 5))) {
            *outBuf = 0;
            return;
        }
        Struct_140f56e50_entry* entry = (Struct_140f56e50_entry*)((Struct_140f55f10_unk00_el*)this->idTagArray.unk00)[(unsigned long long)index].unk00;  // src: GUESS (low)
        const char* name = (const char*)entry->name;  // src: GUESS (medium)
        u64 nameLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do
            ++nameLen;
        while (name[nameLen]);
        char* suffix = (char*)entry->suffix;  // src: GUESS (medium)
        u64 nameLenWithNul = nameLen + 1;  // src: GUESS (medium)
        if (suffix) {
            u64 suffixLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
            do
                ++suffixLen;
            while (suffix[suffixLen]);
            SafeSprintf(outBuf, suffixLen + 6 + nameLenWithNul, str_SSS_copy4, name, str_PROP, suffix);  // SafeSprintf
        } else {
            strcpy_s(outBuf, nameLenWithNul, name);
        }
    }
}

// sub_140f572c0  name: NiControllerSequence::AddInterpolator  // src: FO4_PDB (NiControllerSequence::AddInterpolator, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.817), agrees with candidate rank 1)
unsigned int NiControllerSequence::AddInterpolator(char* refObj /* src: GUESS (medium) */, long long* src /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(140f572c0);
    unsigned int count = this->arraySize;  // src: GUESS (high) arraySize is the slot count
    unsigned int slot = 0;  // src: GUESS (medium) index of first free or matching slot
    for (; slot < count; slot++) {
        if (*(long long*)((char*)this->interpArray.unk00 + ((unsigned long long)slot << 5)) == 0)
            break;
    }
    if (slot == count && !NiControllerSequence_ReallocateArrays((char*)this))  // src: GUESS (low)
        return 0xFFFFFFFFu;
    char* table = (char*)this->interpArray.unk00;  // src: GUESS (medium) table base from interpArray
    unsigned long long off = (unsigned long long)slot << 5;
    NiRefObject* old = (NiRefObject*)*(char**)(table + off);  // src: GUESS (medium) previously held refcounted object
    if (((char*)old) != refObj) {
        if (refObj)
            _InterlockedIncrement((volatile long*)(refObj + 8));
        *(char**)((char*)this->interpArray.unk00 + off) = refObj;
        if (old) {
            // Drop the old reference; destroy the object when the count hits zero.
            if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                old->DeleteThis();
        }
    }
    long long* entry = (long long*)((Struct_140f55f10_unk00_el*)this->idTagArray.unk00)[(unsigned long long)slot].unk00;  // src: GUESS (medium) 40-byte entries from idTagArray
    BSFixedString_assign_b11e0((char**)entry, (char**)src);
    BSFixedString_assign_b11e0((char**)(entry + 1), (char**)(src + 1));
    BSFixedString_assign_b11e0((char**)(entry + 2), (char**)(src + 2));
    BSFixedString_assign_b11e0((char**)(entry + 3), (char**)(src + 3));
    BSFixedString_assign_b11e0((char**)(entry + 4), (char**)(src + 4));
    *(char*)((char*)this->interpArray.unk00 + off + 0x19) = flag;
    return slot;  // src: GUESS (low)
}

namespace store_targets {

const uint16_t kRemovable = 0x2323;  // "##": the name of an object that need not be there
const unsigned short kManagerControlled = 1 << 5;  // src: COMMONLIB (NiTimeController::Flag)

struct Item {  // InterpArrayItem; src: COMMONLIB, like the next one
    NiInterpolator* interpolator;
    NiTransformController* controller;
    NiInterpolator* blendInterpolator;
    unsigned char blendIndex;
    char priority;
};
struct Tag {  // IDTag: names
    const char* objectName;
    const char* propertyType;
    const char* controllerType;
    const char* controllerID;
    const char* interpolatorID;
};
static_assert(sizeof(Item) == 0x20 && sizeof(Tag) == 0x28, "retail layout");

struct Type {  // NiRTTI
    const char* name;
    const Type* base;
};

__forceinline bool IsOfType(NiObject* object, const char* name) { return object && strcmp(((const Type*)object->GetRTTI())->name, name) == 0; }

__forceinline bool IsBlendInterpolator(NiObject* object) {
    for (const Type* type = (const Type*)object->GetRTTI(); type; type = type->base)
        if (type == (const Type*)NiBlendInterpolator_ms_RTTI)
            return true;
    return false;
}

// The object itself, or the property of it that the tag names. There are two kinds of geometry, each with two properties.
__forceinline NiObjectNET* TargetOn(NiAVObject* object, const Tag& tag) {
    NiObjectNET* target = object;
    BSGeometry* const geometry = object->AsGeometry();
    if (tag.propertyType && geometry) {
        if (IsOfType((NiObject*)geometry->shaderProperty, tag.propertyType))
            target = (NiObjectNET*)geometry->shaderProperty;
        else if (IsOfType((NiObject*)geometry->alphaProperty, tag.propertyType))
            target = (NiObjectNET*)geometry->alphaProperty;
    }
    NiGeometry* const oldGeometry = object->AsNiGeometry();
    if (tag.propertyType && oldGeometry) {
        if (IsOfType((NiObject*)oldGeometry->spEffectState, tag.propertyType))
            target = (NiObjectNET*)oldGeometry->spEffectState;
        else if (IsOfType((NiObject*)oldGeometry->spPropertyState, tag.propertyType))
            target = (NiObjectNET*)oldGeometry->spPropertyState;
    }
    return target;
}

__forceinline NiTransformController* FindController(NiObjectNET* target, const Tag& tag) {
    NiTransformController* controller = *(NiTransformController**)&target->controllers;
    for (; controller; controller = (NiTransformController*)controller->next) {
        if (!IsOfType(controller, tag.controllerType))
            continue;
        const char* const id = controller->GetCtlrID();
        if (id ? tag.controllerID && strcmp(id, tag.controllerID) == 0 : BSFixedString_IsEmpty((char*)&tag.controllerID))
            return controller;
    }
    return nullptr;
}

// On the object that has the manager, the manager stays the first controller.
__forceinline void PutBehindManager(NiControllerManager* manager, NiTransformController* controller) {
    NiObjectNET_RemoveController(manager->target, controller);
    NiPointer_NiTimeController_assign((NiTimeController*)controller, manager->next);
    NiPointer_NiTimeController_assign((NiTimeController*)manager, controller);
}

__forceinline NiInterpolator* BlendInterpolatorOf(NiTransformController* controller, const Tag& tag, bool accumulates) {
    const uint16_t index = controller->GetInterpolatorIndex(tag.interpolatorID);
    if (index == kInt16_65535)  // none
        return nullptr;
    NiInterpolator* const present = controller->GetInterpolator(index);
    if (present && IsBlendInterpolator(present))
        return present;
    NiInterpolator* const created = (NiInterpolator*)controller->CreateBlendInterpolator(index, true, accumulates, 0.0f, 2);
    controller->SetInterpolator(created, index);
    return created;
}

}  // namespace store_targets

// sub_140f577c0  name: NiControllerSequence::StoreTargets  // src: LE_MAP (?StoreTargets@NiControllerSequence@@QAE_NPAVNiAVObject@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Connects the sequence with the objects it is to move. For each of its tags the object is looked up by name, and on it (or on a property of it) the
// controller that the tag means; if there is none, the sequence brings its own. Each controller then gets an interpolator that can blend several sequences.
// locals: src: GUESS (confidence: high) (named from their use)
bool NiControllerSequence::StoreTargets(NiNode* rootNode /* src: GUESS (medium) */ /* the root */) {
    SKD_FN(140f577c0);
    using namespace store_targets;
    NiDefaultAVObjectPalette* const palette = (NiDefaultAVObjectPalette*)this->owner->objectPalette;
    if (this->accumRootName.data) this->accumRoot = palette->GetAVObject((char*)&this->accumRootName);
    bool isAnyAdded = NiControllerSequence_ResolveTransformInterpolators(this, rootNode, palette, nullptr);
    for (unsigned int i = 0; i < this->arraySize; ++i) {
        Item*& items = (Item*&)this->interpArray;
        const Tag& tag = ((const Tag*)this->idTagArray.unk00)[i];
        NiInterpolator* const interpolator = items[i].interpolator;
        if (!interpolator || !interpolator->ResolveDependencies((char*)palette) || items[i].blendInterpolator) continue;
        NiAVObject* const object = palette->GetAVObject((char*)&tag.objectName);
        if (!object) {
            if (*(const uint16_t*)tag.objectName == kRemovable) this->removableObjects = true;
            continue;
        }
        NiObjectNET* const target = TargetOn(object, tag);
        NiTransformController* controller = FindController(target, tag);
        if (!controller) {
            controller = items[i].controller;
            if (!controller) continue;
            controller->SetTarget(target);
            isAnyAdded = true;
            if (target == this->owner->target) PutBehindManager(this->owner, controller);
        }
        NiInterpolator* const blend = BlendInterpolatorOf(controller, tag, this->accumRoot == target && this->owner->cumulative);
        if (!blend) continue;
        controller->flags |= kManagerControlled;
        NiPointer_NiInterpolator_assign((volatile long**)&items[i].controller, (volatile long*)controller);
        items[i].blendInterpolator = blend;
    }
    if (isAnyAdded) {
        bool isUpdatedAlone = false, isRigid = isAnyAdded;
        ((NiAVObject*)this->owner->target)->SetSelectiveUpdateFlags(&isUpdatedAlone, true, (char*)&isRigid);
    }
    return true;
}

// sub_140f57cb0  name: NiControllerSequence::ClearTargets  // src: FO4_PDB (NiControllerSequence::ClearTargets, obj order: same position between paired neighbours, sim 0.93)
void NiControllerSequence::ClearTargets(void* unusedArg /* src: GUESS (low) */) {
    SKD_FN(140f57cb0);
    if (this->state)
        // retail 0x140f57cd1: xor r8d,r8d / xorps xmm1,xmm1 -> ((char*)this, float 0, uint 0); rdx untouched (not an argument)
        ((void (*)(void*, float, unsigned int))(*(const NiControllerSequence_vtbl**)(this))->Deactivate)(this, 0.0f, 0u);
    unsigned i = 0;  // src: GUESS (low)
    while (i < this->arraySize) {
        char* interpArray = (char*)this->interpArray.unk00;  // src: GUESS (medium)
        unsigned long long byteOffset = (unsigned long long)i << 5;  // src: GUESS (medium)
        NiRefObject* refObj = (NiRefObject*)*(char**)(interpArray + byteOffset + 8);  // src: GUESS (medium)
        if (refObj) {
            *(char**)(interpArray + byteOffset + 8) = 0;
            // release: drop refcount at +8, destroy via vtbl slot 1 when it hits zero
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        ++i;
        *(char**)((char*)this->interpArray.unk00 + byteOffset + 0x10) = 0;
    }
}

// sub_140f57fc0  name: NiControllerSequence::StartBlend  // src: FO4_PDB (?StartBlend@NiControllerSequence@@QEAA_NPEAV1@MMHMM0@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 3.6)
// sub_140f57fc0: synchronizes animation controller timing and evaluates sub-controllers
bool NiControllerSequence::StartBlend(NiControllerSequence* target /* src: GUESS (low) */, float duration /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, unsigned char defaultIdx /* src: GUESS (low) */, float initialOffset /* src: GUESS (low) */, float easeIn /* src: GUESS (low) */, NiControllerSequence* extra /* src: GUESS (low) */) {
    SKD_FN(140f57fc0);
    float startFrame = 0.0f;  // src: GUESS (low)
    if (name) {
        float nameFrame;  // src: GUESS (low)
        {
            FixedStrTemp tmp;  // src: GUESS (medium) (scoped temp that releases the fixed string)
            char** fixedName = BSFixedString_ctor_b0f90(&tmp.ptr, name);  // src: GUESS (low)
            nameFrame = target->GetTextKeyTime((char*)fixedName);  // src: GUESS (low)
        }
        if (nameFrame != kFloat_NegMax) {
            startFrame = nameFrame;
        }
    }

    // Deactivate this before re-timing it against the target.
    this->Deactivate(0.0f, true);

    if (duration <= 0.0f) {
        duration = kFloat_0p0001;
    }

    if (target->state != 0 || this->state != 0) {
        return false;
    }

    this->partnerSequence = nullptr;
    this->seqWeight = initialOffset;

    uint32_t i = 0;  // src: GUESS (high) (loop index over interpArray)
    if (this->arraySize > 0) {
        float weight = kFloat_1_copy10;  // src: GUESS (low)
        do {
            Struct_140f57fc0_entry* entry = (Struct_140f57fc0_entry*)((char*)this->interpArray.unk00 + ((uint64_t)i << 5));  // src: GUESS (medium) (32-byte interp array item)
            Opaque_140f57fc0_interp* interp = (Opaque_140f57fc0_interp*)entry->interp;  // src: GUESS (low)
            if (interp) {
                char* subController = (char*)entry->subController;  // src: GUESS (low)
                if (subController) {
                    unsigned char idx = entry->index;  // src: GUESS (low) (0xFF means use default)
                    if (idx == 0xFF) {
                        idx = defaultIdx;
                    }
                    entry->blendIndex = (*(char (**)(char*, char*, float, unsigned char, float))(*(char**)subController + 0x1c8))(
                        subController,
                        (char*)interp,
                        this->seqWeight,
                        idx,
                        weight);
                }
            }
            ++i;
        } while (i < this->arraySize);
    }

    this->SetState(1);
    *(uint32_t*)&this->lastTime = 0xFF7FFFFFu;  // lastTime set to -FLT_MAX bit pattern
    *(uint32_t*)&this->lastScaledTime = 0;

    if (!target->Activate(defaultIdx, 0, easeIn, duration, extra, 1)) {
        return false;
    }

    this->Deactivate(duration, true);

    this->destFrame = this->lastScaledTime / this->frequency;
    target->destFrame = startFrame / target->frequency;
    return true;
}

// sub_140f58510  name: NiControllerSequence::PopulatePoseSequence  // src: FO4_PDB (?PopulatePoseSequence@NiControllerSequence@@QEAAXPEAV1@I0_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 12.3)
// Copies header fields and rebinds refcounted entries from src into dst, optionally clearing dst entries first.
void NiControllerSequence::PopulatePoseSequence(NiControllerSequence* dst /* src: GUESS (medium) */, void* unkArg3 /* src: GUESS (low) */, void* unkArg4 /* src: GUESS (low) */, char clearFirst /* src: GUESS (medium) */) {
    SKD_FN(140f58510);
    (void)unkArg3;
    (void)unkArg4;
    if (clearFirst) {
        // Reset existing dst entries before copying over them.
        for (unsigned int i = 0; i < dst->arraySize; ++i)  // this: GUESS (high)
            dst->ResetInterpEntry(i);
    }
    unsigned int cycle = this->cycleType;  // this: GUESS (medium)
    if ((cycle & 0xFFFFFFFDu) == 0)
        dst->cycleType = cycle;
    dst->frequency = this->frequency;
    dst->beginKeyTime = this->beginKeyTime;
    dst->endKeyTime = this->endKeyTime;
    for (unsigned int entryIdx = 0; entryIdx < this->arraySize; ++entryIdx) {  // this: GUESS (medium)
        Struct_140f58510_e* e = (Struct_140f58510_e*)(*(char**)(&this->interpArray) + ((unsigned long long)entryIdx << 5));  // this: GUESS (medium)
        void* obj = e->ref;  // this: GUESS (medium)
        if (e->interpolator && obj) {
            unsigned short result = (*(unsigned short (**)(void*, void*))(*(char**)obj + 0x190))(
                obj, *(char**)(&this->idTagArray) + 0x28 * (unsigned long long)entryIdx);  // this: GUESS (medium)
            if (result != (kInt16_65535)) {
                Opaque_140f58510_newObj* newObj = (Opaque_140f58510_newObj*)(*(void* (**)(void*, unsigned short))(*(char**)obj + 0x1B8))(obj, result);  // this: GUESS (medium)
                void* tmpRefs[5];  // this: GUESS (medium)
                tmpRefs[0] = 0;
                tmpRefs[1] = 0;
                tmpRefs[2] = 0;
                tmpRefs[3] = 0;
                tmpRefs[4] = 0;
                NiControllerSequence_IDTag_ClearValues(&tmpRefs[0]);
                BSFixedString_assign_b11e0((char**)&tmpRefs[0], (char**)g_EmptyFS);
                BSFixedString_assign_b11e0((char**)&tmpRefs[1], (char**)g_EmptyFS);
                BSFixedString_assign_b11e0((char**)&tmpRefs[2], (char**)g_EmptyFS);
                BSFixedString_assign_b11e0((char**)&tmpRefs[3], (char**)g_EmptyFS);
                BSFixedString_assign_b11e0((char**)&tmpRefs[4], (char**)g_EmptyFS);
                unsigned int dstIdx = dst->AddInterpolator((char*)newObj, (long long*)&tmpRefs[0], 0xFF);  // this: GUESS (medium)
                reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(&tmpRefs[4]);
                reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(&tmpRefs[3]);
                reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(&tmpRefs[2]);
                reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(&tmpRefs[1]);
                reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(&tmpRefs[0]);
                Struct_140f58510_dstEntry* dstEntry = (Struct_140f58510_dstEntry*)(*(char**)(&dst->interpArray) + ((unsigned long long)dstIdx << 5));  // this: GUESS (medium)
                dstEntry->unk10 = e->unk10;
                volatile Struct_140f58510_newRef* oldRef = dstEntry->ref;  // this: GUESS (medium)
                volatile Struct_140f58510_newRef* newRef = e->ref;  // this: GUESS (medium)
                if (&oldRef->unk00 != &newRef->unk00) {
                    if (newRef)
                        _InterlockedIncrement((volatile long*)&newRef->refCount);
                    *(volatile long**)&dstEntry->ref = &newRef->unk00;
                    if (oldRef) {
                        if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                            ((NiRefObject*)oldRef)->DeleteThis();
                    }
                }
                dstEntry->unk19 = e->unk19;
            }
        }
    }
}

// sub_140f587f0  name: NiControllerSequence::FindCorrespondingMorphFrame  // src: FO4_PDB (NiControllerSequence::FindCorrespondingMorphFrame, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_140f587f0: maps an animation time from a source sequence to a target sequence via matching text keys
float NiControllerSequence::FindCorrespondingMorphFrame(NiControllerSequence* source /* src: GUESS (medium) */, float timeIn /* src: GUESS (medium) */) {
    SKD_FN(140f587f0);
    float srcTime = source->ComputeScaledTime(timeIn, 0);  // src: GUESS (medium)
    KeyArray* srcKeys = (KeyArray*)source->textKeys;  // src: GUESS (medium)

    KeyEntry* dstPrev = nullptr;  // src: GUESS (medium)
    KeyEntry* srcPrev = nullptr;  // src: GUESS (medium)
    KeyEntry* srcFirst = nullptr;  // src: GUESS (medium)
    KeyEntry* srcNext = nullptr;  // src: GUESS (medium)
    KeyEntry* srcLast = nullptr;  // src: GUESS (medium)

    unsigned int srcCount = srcKeys->count;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    KeyEntry* srcData = srcKeys->data;  // src: GUESS (medium)

    if (srcCount != 0) {
        KeyEntry* cur = srcData;  // src: GUESS (medium)
        do {
            const char* name = cur->name;  // src: GUESS (medium)
            if (name && NiStrnicmp(name, NiControllerSequence_pMorphTag, NiControllerSequence_iMorphTagLen) == 0) {
                srcLast = &srcData[i];
                if (!srcFirst) {
                    srcFirst = srcLast;
                }
                if (srcTime > cur->time) {
                    srcPrev = srcLast;
                } else if (!srcNext) {
                    srcNext = srcLast;
                }
            }
            ++i;
            ++cur;
        } while (i < srcCount);
    }

    bool wrappedEnd = false;  // src: GUESS (low)
    float denom;  // src: GUESS (low)
    float numer;  // src: GUESS (low)

    if (srcNext && srcPrev) {
        denom = srcNext->time - srcPrev->time;
        numer = srcTime - srcPrev->time;
    } else if (!srcNext) {
        float span = source->endKeyTime - source->beginKeyTime;  // src: GUESS (low)
        srcNext = srcFirst;
        numer = srcTime - srcPrev->time;
        wrappedEnd = true;
        denom = (span + srcFirst->time) - srcPrev->time;
    } else {
        float negSpan = source->beginKeyTime - source->endKeyTime;  // src: GUESS (low)
        srcPrev = srcLast;
        denom = srcNext->time;
        float adj = negSpan + srcLast->time;  // src: GUESS (low)
        numer = srcTime - adj;
        denom = denom - adj;
    }

    float ratio = numer / denom;  // src: GUESS (medium)

    bool foundPrev = (srcPrev == nullptr);  // src: GUESS (medium)
    KeyEntry* dstNext = nullptr;  // src: GUESS (medium)
    unsigned int j = 0;  // src: GUESS (medium)
    NiTextKeyExtraData* dstKeys = this->textKeys;  // src: GUESS (medium)
    bool foundNext = (srcNext == nullptr);  // src: GUESS (medium)
    unsigned int dstCount = dstKeys->numKeys;  // src: GUESS (medium)
    KeyEntry* dstData = (KeyEntry*)dstKeys->keys;  // src: GUESS (medium)

    if (dstCount != 0) {
        const char** pName = &dstData[0].name;  // src: GUESS (medium)
        do {
            if (!foundPrev) {
                if (NiStricmp(*pName, srcPrev->name) == 0) {
                    dstPrev = &dstData[j];
                    foundPrev = true;
                }
            } else if (foundNext) {
                break;
            }
            if (!foundNext) {
                if (NiStricmp(*pName, srcNext->name) == 0) {
                    dstNext = &dstData[j];
                    foundNext = true;
                }
            }
            ++j;
            pName += 2;
        } while (j < dstCount);
    }

    float tNext = 0.0f;  // src: GUESS (low)
    float tPrev = 0.0f;  // src: GUESS (low)

    if (dstPrev == dstNext) {
        float span = this->endKeyTime - this->beginKeyTime;  // src: GUESS (low)
        tPrev = dstPrev->time;
        tNext = dstNext->time;
        if (!wrappedEnd) {
            tPrev -= span;
        } else {
            tNext += span;
        }
    } else {
        if (dstNext) {
            tNext = dstNext->time;
        }
        if (dstPrev) {
            tPrev = dstPrev->time;
        }
        if (tPrev > tNext) {
            float span = this->endKeyTime - this->beginKeyTime;  // src: GUESS (low)
            tNext += span;
        }
    }

    float minTime = this->beginKeyTime;  // src: GUESS (medium)
    float maxTime = this->endKeyTime;  // src: GUESS (medium)
    float result = (tNext - tPrev) * ratio + tPrev;  // src: GUESS (medium)

    if (result < minTime) {
        result += (maxTime - minTime);
    } else if (result > maxTime) {
        result -= (maxTime - minTime);
    }

    return result;
}

// sub_140f58a80  name: NiControllerSequence::ComputeScaledTime  // src: FO4_PDB (NiControllerSequence::ComputeScaledTime, Diaphora partial match (Local affinity, ratio 0.848), agrees with candidate rank 1)
// sub_140f58a80 -- animated-value update: advance the accumulator by (t - lastT) * rate (+0x44), wrapping it into
// [lo,hi) (+0x48/+0x4c) when the wrap flag (+0x40) is 0 (via fmodf), then clamp to [lo,hi]; with `commit` the state
// (+0x50 lastT, +0x54 accumulator, +0x58 output) is stored. Returns the clamped value.
float NiControllerSequence::ComputeScaledTime(float t /* src: GUESS (medium) */, char commit /* src: GUESS (medium) */) {
    SKD_FN(140f58a80);
    float accum = this->weightedLastTime;  // src: GUESS (medium)
    float delta;  // src: GUESS (medium)
    if (this->lastTime == kFloat_NegMax) {
        accum = 0.0f;
        delta = t;
    } else {
        delta = t - this->lastTime;
    }
    accum = accum + delta * this->frequency;
    float wrapped = accum;  // src: GUESS (medium)
    if ((int)this->cycleType == 0) {
        // wrap the accumulator into the [begin, end) key range
        float rangeEnd = this->endKeyTime;  // src: GUESS (medium)
        float rangeBegin = this->beginKeyTime;  // src: GUESS (medium)
        float rangeSize = rangeEnd - rangeBegin;  // src: GUESS (medium)
        if (rangeSize != 0.0f) {
            if (accum - rangeBegin != rangeSize) {
                rangeEnd = crt_fmodf(accum - rangeBegin, rangeSize);
                rangeEnd = rangeEnd + rangeBegin;
            }
            bool below = rangeEnd < rangeBegin;  // src: GUESS (low)
            rangeBegin = rangeEnd;
            if (below) rangeBegin = rangeEnd + rangeSize;
        }
        wrapped = rangeBegin;
    }
    float clamped = this->endKeyTime;  // src: GUESS (medium)
    if (wrapped <= this->endKeyTime) {
        clamped = this->beginKeyTime;
        if (this->beginKeyTime <= wrapped) clamped = wrapped;
    }
    if (commit != 0) {
        this->weightedLastTime = accum;
        this->lastTime = t;
        this->lastScaledTime = clamped;
    }
    return clamped;  // src: GUESS (low)
}

// sub_140f59170  name: NiControllerSequence::~NiControllerSequence  // src: GUESS (confidence: medium) (resets each entry, frees the interp and idTag arrays, then tail-calls a base cleanup routine)
void NiControllerSequence::Destruct_140f59170(NiControllerSequence* self /* src: GUESS (high) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140f59170);
    unsigned int i;  // src: GUESS (high)
    for (i = 0; i < self->arraySize; ++i)
        self->ResetInterpEntry(i);
    char* interpData = (char*)self->interpArray.unk00;  // src: GUESS (medium)
    if (interpData) {
        unsigned long long* interpHeader = (unsigned long long*)(interpData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(interpData, 0x20, *interpHeader, dtor_140f5b120);
        operator_delete_array_sized(interpHeader, 0x20ULL * *interpHeader + 8);
    }
    char* idTagData = (char*)self->idTagArray.unk00;  // src: GUESS (medium)
    if (idTagData) {
        unsigned long long* idTagHeader = (unsigned long long*)(idTagData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(idTagData, 0x28, *idTagHeader, dtor_140f5b0e0);
        operator_delete_array_sized(idTagHeader, 0x28ULL * *idTagHeader + 8);
    }
    this->CopyMembers(self, (NiCloningProcess*)extra);
}

// sub_140f59250  name: NiControllerSequence::SetPriority  // src: FO4_PDB (?SetPriority@NiControllerSequence@@QEAAXIPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 23.1, gap 15.4)
// sub_140f59250: look up a record's BSPriority tag (via UPB/NonAccum chain) and store it into a per-slot byte if unset
void NiControllerSequence::SetPriority(unsigned int slotIndex /* src: GUESS (high) */, char* altRoot /* src: GUESS (medium) */) {
    SKD_FN(140f59250);
    NiAVObject* root;  // src: GUESS (medium)
    char priority;  // src: GUESS (medium)
    char* idTags;  // src: GUESS (low)
    char* tagStr;  // src: GUESS (medium)
    char** tmpStr;  // src: GUESS (low)
    NiAVObject* record;  // src: GUESS (low)
    i64* upbKey;  // src: GUESS (low)
    Struct_140f59250_priorityRec* priorityRec;  // src: GUESS (low)
    Struct_140f59250_extra* extra;  // src: GUESS (low)
    NiObjectNET* parentRec;  // src: GUESS (low)
    char** tmpKey;  // src: GUESS (low)
    char* textDesc;  // src: GUESS (low)
    char* prioTag;  // src: GUESS (low)
    char* slotArr;  // src: GUESS (low)
    char* strBuf1;  // src: GUESS (low)
    char* strBuf2;  // src: GUESS (low)

    root = (NiAVObject*)altRoot;
    if (slotIndex < this->arraySize) {
        priority = 0;
        if (!altRoot) {
            root = this->accumRoot;
            if (!root) goto L16;
        }
        idTags = (char*)this->idTagArray.unk00;
        tagStr = *(char**)(idTags + 0x28 * (unsigned long long)slotIndex);
        if (!tagStr) goto L16;
        tmpStr = BSFixedString_ctor_b0f90(&strBuf1, tagStr);
        record = root->GetObjectByName(tmpStr);
        BSFixedString_Release((clib::BSFixedString*)&strBuf1);
        if (!record) goto L16;
        upbKey = (i64*)BSFixedString_ctor_b0f90(&strBuf2, "UPB");
        priorityRec = (Struct_140f59250_priorityRec*)record->GetExtraData(upbKey);
        BSFixedString_Release((clib::BSFixedString*)&strBuf2);
        if (priorityRec) goto L13;
        extra = (Struct_140f59250_extra*)record->GetRTTI();
        if (extra) {
            while ((char*)extra != BSGeometry_ms_RTTI) {
                extra = extra->next;
                if (!extra) goto L10;
            }
        } else {
        L10:
            if (NiStricmp(tagStr + 6, "NonAccum")) goto L16;
        }
        parentRec = record->parent;
        if (parentRec) {
            tmpKey = BSFixedString_ctor_b0f90(&strBuf1, "UPB");
            priorityRec = (Struct_140f59250_priorityRec*)parentRec->GetExtraData((long long*)tmpKey);
            BSFixedString_Release((clib::BSFixedString*)&strBuf1);
            if (!priorityRec) goto L16;
        }
    L13:
        textDesc = priorityRec->textDesc;
        if (textDesc) {
            prioTag = crt_strstr_a97e6(textDesc, "BSPriority#");
            if (prioTag) priority = strtol(prioTag + 0xB, nullptr, 10);
        }
    L16:
        slotArr = (char*)this->interpArray.unk00;
        if (*(unsigned char*)(slotArr + ((unsigned long long)slotIndex << 5) + 0x19) == 0xff)
            *(char*)(slotArr + ((unsigned long long)slotIndex << 5) + 0x19) = priority;
    }
}

// sub_140f59b40  name: NiControllerSequence::AttachInterpolators  // src: FO4_PDB (?AttachInterpolators@NiControllerSequence@@IEAAXD@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 9.5)
void NiControllerSequence::AttachInterpolators(unsigned char defaultPriority /* src: GUESS (medium) */, void* updateData /* src: GUESS (low) */) {
    SKD_FN(140f59b40);
    unsigned int i;  // src: GUESS (high)
    for (i = 0; i < this->arraySize; ++i) {
        // interp array items are 0x20 bytes each
        Struct_140f59b40_item* item = (Struct_140f59b40_item*)((char*)this->interpArray.unk00 + 0x20 * i);  // src: GUESS (medium)
        if (item->attachedInterpolator) {
            char* interpolator = (char*)item->interpolator;  // src: GUESS (medium)
            if (interpolator) {
                unsigned int priority = defaultPriority;  // src: GUESS (medium)
                // per-item priority overrides the sequence default unless 0xFF
                if (item->priority != 0xFF)
                    priority = item->priority;
                item->blendIndex =
                    (*(unsigned char (**)(void*, void*, void*, unsigned int, float))(*(char**)interpolator + 0x1c8))(
                        interpolator, item->attachedInterpolator, updateData, priority, 1.0f);
            }
        }
    }
}

// sub_140f5a060  name: NiControllerSequence::VerifyMatchingMorphKeys  // src: FO4_PDB (order: between 140f5a030 and 140f5a540; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 471, here 403)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f5a060 -- do two name tables (record at obj+0x38: count @+0x18, 16-byte entries @+0x20 with a
// C string at +8) match each other? Every entry of `a` whose name starts with the prefix
// (DAT_1420cf210/DAT_1420cf218, case-insensitive) must have an exactly-equal name in `b`, and vice versa;
// at least one prefixed entry has to exist on each side.
bool NiControllerSequence::VerifyMatchingMorphKeys(NiControllerSequence* other /* src: GUESS (medium) */) {
    SKD_FN(140f5a060);
    NiTextKeyExtraData* ownKeys = this->textKeys;  // src: GUESS (medium)
    if (!ownKeys) return false;
    NiTextKeyExtraData* otherKeys = other->textKeys;  // src: GUESS (medium)
    if (!otherKeys) return false;
    unsigned otherCount = otherKeys->numKeys;  // src: GUESS (medium)
    char hasPrefixedA = 0;  // src: GUESS (medium)
    Struct_140f5a060_otherNames* otherNames = (Struct_140f5a060_otherNames*)otherKeys->keys;  // src: GUESS (medium)
    unsigned idxOther = 0;  // src: GUESS (medium)
    unsigned ownCount = ownKeys->numKeys;  // src: GUESS (medium)
    Struct_140f5a060_ownNames* ownNames = (Struct_140f5a060_ownNames*)ownKeys->keys;  // src: GUESS (medium)
    if (!otherCount) return false;
    long long* otherEntry = (long long*)&otherNames->text;  // src: GUESS (medium)
    const char** otherEntryPtr = (const char**)&otherNames->text;  // src: GUESS (medium)
    // Pass 1: every prefixed name in `other` must have an exact match in `own`.
    do {
        const char* nameA = *otherEntryPtr;  // src: GUESS (medium)
        if (!((int (*)(const char* a, const char* b, unsigned n))NiStrnicmp)(nameA, NiControllerSequence_pMorphTag, (NiControllerSequence_iMorphTagLen))) {
            int idxB = 0;  // src: GUESS (medium)
            hasPrefixedA = 1;
            if (!ownCount) return false;
            long long* entryB = (long long*)&ownNames->text;  // src: GUESS (medium)
            for (;; entryB += 2) {
                const char* pa = nameA;  // src: GUESS (low)
                int cb;  // src: GUESS (low)
                int diff;  // src: GUESS (low)
                do {
                    int leftChar = *(unsigned char*)pa;  // src: GUESS (low)
                    cb = *(unsigned char*)((char*)*entryB + (pa - nameA));
                    diff = leftChar - cb;
                    if (diff) break;
                    ++pa;
                } while (cb);
                if (!diff) break;
                if ((unsigned)++idxB >= ownCount) return false;
            }
        }
        ++idxOther;
        otherEntryPtr += 2;
    } while (idxOther < otherCount);
    if (!hasPrefixedA) return false;
    // Pass 2: the same check in reverse, from `own` into `other`.
    char hasPrefixedB = 0;  // src: GUESS (medium)
    unsigned idxOwn = 0;  // src: GUESS (medium)
    if (!ownCount) return false;
    const char** ownEntryPtr = (const char**)&ownNames->text;  // src: GUESS (medium)
    do {
        const char* nameB = *ownEntryPtr;  // src: GUESS (medium)
        if (!((int (*)(const char* a, const char* b, unsigned n))NiStrnicmp)(nameB, NiControllerSequence_pMorphTag, (NiControllerSequence_iMorphTagLen))) {
            hasPrefixedB = 1;
            int idxA = 0;  // src: GUESS (medium)
            for (long long* entryA = otherEntry;; entryA += 2) {
                const char* pb = nameB;  // src: GUESS (low)
                int ca;  // src: GUESS (low)
                int diff2;  // src: GUESS (low)
                do {
                    int leftChar = *(unsigned char*)pb;  // src: GUESS (low)
                    ca = *(unsigned char*)((char*)*entryA + (pb - nameB));
                    diff2 = leftChar - ca;
                    if (diff2) break;
                    ++pb;
                } while (ca);
                if (!diff2) break;
                if ((unsigned)++idxA >= otherCount) return false;
            }
        }
        ++idxOwn;
        ownEntryPtr += 2;
    } while (idxOwn < ownCount);
    return hasPrefixedB != 0;
}

// sub_140f5b6e0  name: NiControllerSequence::SetState  // src: GUESS (confidence: medium) (called by Update/Activate/Deactivate; writes state field and registers in owner manager's active list)
// sub_140f5b6e0: set self->+0x68 = n; on the 0->nonzero transition register self in the owner's pointer list (+0x60, count +0x6c, cap +0x68), and on n==1 clear +0x70.
void NiControllerSequence::SetState(int newState /* src: GUESS (medium) */) {
    SKD_FN(140f5b6e0);
    // state is stored as a raw int; the header types it as uint32_t, so keep the raw access
    bool wasInactive = ((int)this->state == 0 && newState != 0);  // src: GUESS (medium)
    this->state = newState;
    if (wasInactive) {
        // owner is a NiControllerManager; its list fields are read by raw offset
        NiControllerManager* owner = this->owner;  // src: GUESS (medium)
        unsigned int listCount = ((Struct_140f5b6e0_owner*)owner)->activeSequenceCount;  // src: GUESS (medium)
        unsigned long long insertIdx = listCount;  // src: GUESS (low)
        bool found = false;  // src: GUESS (medium)
        for (u64 idx = 0; idx < listCount; idx++) {  // src: GUESS (medium)
            if (((void**)owner->activeSequences.unk00)[idx] == (void*)this) {
                found = true;
                break;
            }
        }
        if (!found) {
            unsigned int listCapacity = *(unsigned int*)&owner->activeSequences.unk08;  // src: GUESS (medium)
            if (listCount == listCapacity) {
                listCount = listCapacity * 2;  // src: GUESS (medium)
                if (listCapacity == 0) listCount = 1;
                if (listCount != listCapacity) {
                    void** newList = 0;  // src: GUESS (medium)
                    if (listCount != 0) {
                        newList = (void**)crt_NiMalloc((unsigned long long)listCount << 3);
                        for (u64 copyIdx = 0; copyIdx < ((Struct_140f5b6e0_owner*)owner)->activeSequenceCount; copyIdx++) {  // src: GUESS (medium)
                            newList[copyIdx] = ((void**)owner->activeSequences.unk00)[copyIdx];
                        }
                    }
                    crt_NiFree(owner->activeSequences.unk00);
                    insertIdx = ((Struct_140f5b6e0_owner*)owner)->activeSequenceCount;
                    owner->activeSequences.unk00 = newList;
                    *(unsigned int*)&owner->activeSequences.unk08 = listCount;
                }
            }
            ((void**)owner->activeSequences.unk00)[insertIdx] = this;
            ((Struct_140f5b6e0_owner*)owner)->activeSequenceCount = ((Struct_140f5b6e0_owner*)owner)->activeSequenceCount + 1;
        }
    }
    if (newState == 1) {
        // n==1 resets the timer at +0x70 (startTime)
        *(unsigned int*)&this->startTime = 0;
    }
}

// sub_140f55160  name: NiControllerSequence::CreateObject  // src: FO4_PDB (order: between 140f54f40 and 140f55d90; position, no other candidate close, 2 direct neighbours paired; FO4 size 135, here 142)
// sub_140f55160: cloned from sub_140f5add0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f55160: sets TLS tag 0x3F, allocates 0xB8 bytes from MM singleton, constructs via sub_140f593e0, restores tag.
// static
NiControllerSequence* NiControllerSequence::CreateObject() {
    SKD_FN(140f55160);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (thread-local base)
    TagScope g((unsigned*)&tls->memContext, 0x3F);  // temporarily set the TLS tag for the allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiControllerSequence* sequence = (NiControllerSequence*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium) (raw block for NiControllerSequence)
    if (sequence)
        sequence = sequence->Construct_140f593e0();  // src: GUESS (low)
    return sequence;  // src: GUESS (low)
}

// sub_140f55640  name: NiControllerSequence::CreateSequenceFromFile  // src: FO4_PDB (order: between 140f54f40 and 140f55d90; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 229, here 262)
// sub_140f55640: init 0x620-byte object, resolve path, swap refcounted result into *out, then tear down.
// static
void NiControllerSequence::CreateSequenceFromFile(const char* path /* src: GUESS (high) */, unsigned int mode /* src: GUESS (low) */, volatile long** out /* src: GUESS (medium) */) {
    SKD_FN(140f55640);
    char obj[1568];  // src: GUESS (medium) 0x620-byte object, passed to NiStream::Load3
    void** objHandle = (void**)obj;  // src: GUESS (low)
    Guard g{objHandle};  // src: GUESS (low) scope guard that runs NiStream::Destruct on exit
    volatile long* result = nullptr;  // src: GUESS (medium)
    NiStream_ctor(objHandle);
    if (!NiStream_Load_e4030(obj, path)) {
        volatile long* staleRef = *out;  // src: GUESS (medium)
        if (staleRef) {
            *out = nullptr;
            rel(staleRef);
        }
    }
    NiControllerSequence_CreateSequenceFromFile_55750((const NiStream*)objHandle, mode, &result);
    volatile long* current = *out;  // src: GUESS (medium)
    volatile long* resultRef = result;  // src: GUESS (medium)
    if (current != result) {
        if (result) {
            addref(result);
            resultRef = result;
        }
        *out = resultRef;
        if (current) {
            rel(current);
            resultRef = result;
        }
    }
    if (resultRef)
        rel(resultRef);
}

// sub_140f55750  name: NiControllerSequence::CreateSequenceFromFile  // src: FO4_PDB (order: between 140f54f40 and 140f55d90; position, no other candidate close, 2 direct neighbours paired; FO4 size 240, here 291)
// sub_140f55750: NiAnimation helper. Fetches element a2 of the pointer array at this+0x260 (count at +0x26C),
// keeps it only if its RTTI chain (vtable slot 2 returns the NiRTTI) contains the expected class DAT_14331dd78,
// and stores it into the smart pointer *a3 (NiPointer semantics: refcount at +8, destroy via vtable slot 1).
// An out-of-range index just clears *a3. Returns the (possibly released) slot value like the retail routine.
// static
__int64 NiControllerSequence::CreateSequenceFromFile_140f55750(NiStream* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */, volatile long** smartPtr /* src: GUESS (medium) */) {
    SKD_FN(140f55750);
    NiStream* value = self;  // src: GUESS (low)
    if (index < self->topObjects.freeIdx) {
        NiStream* elem = (NiStream*)((char**)self->topObjects.data)[index];  // src: GUESS (medium)
        TempRef guard;  // src: GUESS (medium)
        if (elem) {
            Struct_140f55750_rtti* rtti = (Struct_140f55750_rtti*)((char* (*)(char*))(*(const NiObject_vtbl**)elem)->GetRTTI)((char*)elem);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            char found = 0;  // src: GUESS (high)
            while (rtti) {
                if ((char*)rtti == NiControllerSequence_ms_RTTI) {
                    found = 1;
                    break;
                }
                rtti = (Struct_140f55750_rtti*)rtti->next;
            }
            value = 0;
            if (found) value = elem;
            guard.p = (char*)value;
            if (value) _InterlockedIncrement((volatile long*)&value->header);
        } else {
            value = 0;
            guard.p = 0;
        }
        NiRefObject* oldPtr = (NiRefObject*)*smartPtr;  // src: GUESS (medium)
        if ((volatile long*)oldPtr != (volatile long*)value) {
            if (value) {
                _InterlockedIncrement((volatile long*)&value->header);
                value = (NiStream*)guard.p;
            }
            *smartPtr = (volatile long*)value;
            if (oldPtr) {
                if (_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                    oldPtr->DeleteThis();
                value = (NiStream*)guard.p;
            }
        }
        return (__int64)value;
    } else {
        // out of range: drop the slot's current reference and clear it
        volatile long* old = *smartPtr;  // src: GUESS (medium)
        if (old) {
            value = 0;
            *smartPtr = 0;
            if (_InterlockedExchangeAdd(old + 2, -1) == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
        }
    }
    return (__int64)value;
}

// sub_140f55880  name: NiControllerSequence::CreateAllSequencesFromFile  // src: FO4_PDB (order: between 140f54f40 and 140f55d90; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 96, here 110)
// sub_140f55880: build a 1576-byte scratch object, test path via sub_140ee4030, conditionally call sub_140f55900, then tear down.
// static
unsigned char NiControllerSequence::CreateAllSequencesFromFile(const char* path /* src: GUESS (high) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(140f55880);
    unsigned char result;  // src: GUESS (medium)
    Guard_140f55880 g;  // src: GUESS (medium) (scratch NiStream_140f55880-sized object whose lifetime spans the call)
    if (NiStream_Load_e4030(g.buf, path))
        result = NiControllerSequence_CreateAllSequencesFromFile_55900(g.buf, (void*)extra);
    else
        result = 0;
    return result;
}

// sub_140f55b20  name: NiControllerSequence::ConvertOldSequence  // src: FO4_PDB (order: between 140f55880 and 140f55d90; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 454, here 610)
// sub_140f55b20: clones/converts a controller manager and its interpolator sequences
// static
void NiControllerSequence::ConvertOldSequence(void* src__p, void* outRef__p) {
    SKD_FN(140f55b20);
    SrcObj* src /* src: GUESS (medium) */ = (SrcObj*)src__p;
    TargetObj** outRef /* src: GUESS (medium) */ = (TargetObj**)outRef__p;
    NiPtr<TargetObj> spObj(new TargetObj(FixedString(src->name10), src->count2A, src->count2A));
    TargetObj* target = spObj.p;  // src: GUESS (high) (initialised from spObj.p)

    bool first = true;  // src: GUESS (high) (cleared after the first valid item)
    unsigned int index = 0;  // src: GUESS (high) (loop counter over count2A)
    if (src->count2A) {
        do {
            Opaque_140f55b20_interpData* interpData = (Opaque_140f55b20_interpData*)src->arr20[index];  // src: GUESS (medium) (paired with item)
            ItemObj* item = src->arr38[index];  // src: GUESS (medium) (ItemObj from arr38)
            if (interpData && item) {
                if (first) {
                    int mode = (item->flags10 >> 1) & 3;  // src: GUESS (medium) (2-bit mode from flags)
                    if ((mode & ~2) != 0) {
                        mode = 0;
                    }
                    target->field40 = mode;
                    target->field44 = item->field14;
                    target->field48 = item->field1C;
                    target->field4C = item->field20;
                    first = false;
                }
                const RTTI* rtti = (*(const RTTI* (**)(ItemObj*))(item->vtbl)->unk10)(item);  // src: GUESS (medium) (walks RTTI chain)
                while (rtti) {
                    if ((const char*)rtti == NiInterpController_ms_RTTI) {
                        uint16_t newFlags = (item->flags10 & 0xFFF9) | (target->field40 * 2);  // src: GUESS (low) (flag bits)
                        item->flags10 = newFlags;
                        item->field14 = target->field44;
                        item->flags10 = newFlags & 0xFFEF;
                        NiControllerSequence_ConvertOldNameControllerPair(target, interpData, item);
                        break;
                    }
                    rtti = rtti->base;
                }
            }
            ++index;
        } while (index < src->count2A);
    }

    RefObject* newFieldRef = src->field48;  // src: GUESS (medium) (ref copied into target->field38)
    RefObject* oldFieldRef = target->field38;  // src: GUESS (medium) (previous ref to release)
    if (oldFieldRef != newFieldRef) {
        if (newFieldRef) {
            newFieldRef->IncRef();
        }
        target->field38 = newFieldRef;
        if (oldFieldRef) {
            oldFieldRef->DecRef();
        }
    }

    BSFixedString_assign_b11e0(&target->field88, &(*(char**)&g_EmptyFS));

    TargetObj* oldTarget = *outRef;  // src: GUESS (high) (previous value of *outRef)
    if (oldTarget != target) {
        if (target) {
            _InterlockedIncrement(&target->refCount);
        }
        *outRef = target;
        if (oldTarget) {
            if (_InterlockedExchangeAdd(&oldTarget->refCount, -1) == 1) {
                ((NiRefObject*)oldTarget)->DeleteThis();
            }
        }
    }
}

// sub_140f55d90  name: NiControllerSequence::SetPhase  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f55d90: updates float entries in parallel arrays and sets total at +0x6C
void NiControllerSequence::SetPhase(float value /* src: GUESS (low) */, bool updateEntries /* src: GUESS (medium) */) {
    SKD_FN(140f55d90);
    Obj* object /* src: GUESS (low) */ = (Obj*)this;
    float val6C = value + object->val48;
    if (updateEntries) {
        for (uint32_t i = 0; i < object->count; ++i) {
            Struct_140f55d90_p1* entryBlock = (Struct_140f55d90_p1*)object->arr20[i].ptr8;
            if (entryBlock) {
                char* entryTag = object->arr28[i].ptr10;
                if (entryTag) {
                    if (entryTag[2] != 'T' || entryTag[7] != 'f') {
                        entryBlock->phase = value;
                    }
                }
            }
        }
    }
    object->val6C = val6C;
}

// sub_140f55e10  name: NiControllerSequence::AddInterpolator  // src: FO4_PDB (order: between 140f55d90 and 140f56b10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 266, here 246)
// sub_140f55e10: builds 5 ref-counted slots from args, calls sub_140f572c0 with slot0, then releases slots.
unsigned int NiControllerSequence::AddInterpolator_140f55e10(void* extra__p, void* slotSrc0__p, void* slotSrc1__p, void* slotSrc2__p, void* slotSrc3__p, void* slotSrc4__p) {
    SKD_FN(140f55e10);
    Opaque_140f55e10_extra* extra /* src: GUESS (low) */ = (Opaque_140f55e10_extra*)extra__p;
    Opaque_140f55e10_slotSrc0* slotSrc0 /* src: GUESS (low) */ = (Opaque_140f55e10_slotSrc0*)slotSrc0__p;
    Opaque_140f55e10_slotSrc1* slotSrc1 /* src: GUESS (low) */ = (Opaque_140f55e10_slotSrc1*)slotSrc1__p;
    Opaque_140f55e10_slotSrc2* slotSrc2 /* src: GUESS (low) */ = (Opaque_140f55e10_slotSrc2*)slotSrc2__p;
    Opaque_140f55e10_slotSrc3* slotSrc3 /* src: GUESS (low) */ = (Opaque_140f55e10_slotSrc3*)slotSrc3__p;
    Opaque_140f55e10_slotSrc4* slotSrc4 /* src: GUESS (low) */ = (Opaque_140f55e10_slotSrc4*)slotSrc4__p;
    unsigned int result;  // src: GUESS (high)
    {
        // Slots are ref-counted strings; SlotGuard releases them on scope exit.
        SlotGuard slots;  // src: GUESS (medium)
        ((long long (*)(void* self))NiControllerSequence_IDTag_ClearValues)(&slots.v[0]);
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&slots.v[0], slotSrc0);
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&slots.v[1], slotSrc1);
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&slots.v[2], slotSrc2);
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&slots.v[3], slotSrc3);
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&slots.v[4], slotSrc4);
        result = this->AddInterpolator((char*)extra, (long long*)&slots.v[0], (unsigned char)0xFF);
    }
    return result;
}

// sub_140f56160  name: NiControllerSequence::CompactArray  // src: FO4_PDB (order: between 140f55d90 and 140f56b10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1296, here 1236)
// locals: src: GUESS (confidence: medium) (named from their use)
// Compacts parallel 0x20-byte and 0x28-byte element arrays on the object by removing empty entries.
void NiControllerSequence::CompactArray() {
    SKD_FN(140f56160);
    Container* self = (Container*)this;
    IdxArray dead;
    uint32_t i = 0;
    uint32_t cnt = self->count;
    if (cnt) {
        do {
            Elem20* scanElemA = &self->arr20[i];
            if (!scanElemA->p0 && !scanElemA->p1 && !scanElemA->p2 && scanElemA->b18 == kInt8_255 && scanElemA->b19 == 0xFF) {
                const char** scanName = (const char**)&self->arr28[i];
                if (BSFixedString_EqualsNoCase(scanName, nullptr) &&
                    BSFixedString_EqualsNoCase(scanName + 1, nullptr) &&
                    BSFixedString_EqualsNoCase(scanName + 2, nullptr) &&
                    BSFixedString_EqualsNoCase(scanName + 3, nullptr) &&
                    BSFixedString_EqualsNoCase(scanName + 4, nullptr)) {
                    dead.push_back(i);
                }
            }
            ++i;
            cnt = self->count;
        } while (i < cnt);
    }

    uint32_t newCount = cnt - dead.size;

    size_t liveCount = newCount;
    u64 highWordA = 0;
    uint64_t bytes20 = _umul128(liveCount, 0x20, &highWordA);
    if (highWordA) bytes20 = ~0ULL;
    size_t total20 = bytes20 + 8;
    if (total20 < bytes20) total20 = ~0ULL;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    uint64_t* raw20 = (uint64_t*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, total20, 0, false);
    Elem20* newArr20;
    if (raw20) {
        *raw20 = liveCount;
        newArr20 = (Elem20*)(raw20 + 1);
        EHVectorConstructorIterator(newArr20, 0x20, liveCount, (void(__cdecl*)(void*))NiControllerSequence_InterpArrayItem_ctor, (void(__cdecl*)(void*))NiControllerSequence_ReleaseMembers);
    } else {
        newArr20 = nullptr;
    }

    u64 highWordB = 0;
    uint64_t bytes28 = _umul128(liveCount, 0x28, &highWordB);
    if (highWordB) bytes28 = ~0ULL;
    size_t total28 = bytes28 + 8;
    if (total28 < bytes28) total28 = ~0ULL;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    uint64_t* raw28 = (uint64_t*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, total28, 0, false);
    Elem28* newArr28;
    if (raw28) {
        *raw28 = liveCount;
        newArr28 = (Elem28*)(raw28 + 1);
        EHVectorConstructorIterator(newArr28, 0x28, liveCount, (void(__cdecl*)(void*))NiControllerSequence_IDTag_ctor, (void(__cdecl*)(void*))NiControllerSequence_IDTag_dtor);
    } else {
        newArr28 = nullptr;
    }

    uint32_t idx = 0;
    uint32_t outIdx = 0;
    for (; idx < self->count; ++idx) {
        uint32_t k = 0;
        if (dead.size) {
            while (dead.data[k] != idx) {
                ++k;
                if (k >= dead.size)
                    goto copy_elem;
            }
            if (k != 0xFFFFFFFF)
                continue;
        }
    copy_elem:
        Elem20* src20 = &self->arr20[idx];
        Elem20* dst20 = &newArr20[outIdx];
        AssignRef(dst20->p0, src20->p0);
        AssignRef(dst20->p1, src20->p1);
        dst20->p2 = src20->p2;
        dst20->b18 = src20->b18;
        dst20->b19 = src20->b19;

        Elem28* src28 = &self->arr28[idx];
        Elem28* dst28 = &newArr28[outIdx];
        BSFixedString_assign_b11e0(&dst28->s[0], &src28->s[0]);
        BSFixedString_assign_b11e0(&dst28->s[1], &src28->s[1]);
        BSFixedString_assign_b11e0(&dst28->s[2], &src28->s[2]);
        BSFixedString_assign_b11e0(&dst28->s[3], &src28->s[3]);
        BSFixedString_assign_b11e0(&dst28->s[4], &src28->s[4]);

        ++outIdx;
    }

    delete[] self->arr20;
    delete[] self->arr28;

    self->count = newCount;
    self->arr20 = newArr20;
    self->arr28 = newArr28;
}

// sub_140f56e10  name: NiControllerSequence::GetKeyTimeAtDivFreq  // src: FO4_PDB (NiControllerSequence::GetKeyTimeAtDivFreq, exact hash of the masked bytes, unique on both sides)
// sub_140f56e10: returns callee result, or divides it by this->f44 unless it equals -FLT_MAX
float NiControllerSequence::GetKeyTimeAtDivFreq(char* kTextKey /* name src: FO4_PDB */) {
    SKD_FN(140f56e10);
    float textKeyTime = this->GetTextKeyTime(kTextKey);  // src: GUESS (medium)
    unsigned negMaxBits = 0xFF7FFFFFu;  // bit pattern of -FLT_MAX  // src: GUESS (high)
    float negMax = *(float*)&negMaxBits;  // src: GUESS (high)
    if (textKeyTime == negMax)
        return negMax;  // invalid sentinel passed through  // src: GUESS (low)
    return textKeyTime / this->frequency;
}

// sub_140f56f10  name: NiControllerSequence::AddNameControllerPair  // src: FO4_PDB (NiControllerSequence::AddNameControllerPair, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.873), agrees with candidate rank 1)
// sub_140f56f10: validate a3 via vtable+0x10 lookup and list walk to DAT_14331ddd8, copy a1 flags into a3, tail-call sub_140f59c40.
char NiControllerSequence::AddNameControllerPair(void* pcObjectName /* name src: FO4_PDB */, NiTimeController* node /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f56f10);
    if (!pcObjectName)
        return 0;
    if (!node)
        return 0;
    // vtable slot 2 yields the head of a list; walk it until it reaches the sentinel
    Struct_140f56f10_cursor* cursor /* src: GUESS (medium) */ = (Struct_140f56f10_cursor*)node->GetRTTI();
    if (!cursor)
        return 0;
    while ((char*)cursor != NiInterpController_ms_RTTI) {
        cursor = (Struct_140f56f10_cursor*)cursor->next;
        if (!cursor)
            return 0;
    }
    // merge the sequence's 16-bit flags into the node's flag word
    unsigned short flags /* src: GUESS (low) */ = (node->flags & 0xFFF9) |
                                                  (unsigned short)(2 * *(unsigned short*)&this->cycleType);
    node->flags = flags;
    node->frequency = this->frequency;
    node->flags = flags & 0xFFEF;
    return ((bool (*)(NiControllerSequence* a1, const char* a2, void* a3))NiControllerSequence_ConvertOldNameControllerPair)(this, (const char*)pcObjectName, node);
}

// sub_140f58370  name: NiControllerSequence::StartMorph  // src: FO4_PDB (?StartMorph@NiControllerSequence@@QEAA_NPEAV1@MHMM@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 4.3)
// Gate-then-update routine: runs a vfunc pre-call, gates via sub_140f57d50, updates per-entry state, sets float fields, and returns success.
char NiControllerSequence::StartMorph(void* seq__p, float endTime /* src: GUESS (low) */, unsigned char defaultMode /* src: GUESS (low) */, float easeIn /* src: GUESS (low) */, float frameOffset /* src: GUESS (low) */) {
    SKD_FN(140f58370);
    Struct_140f58370_seq* seq /* src: GUESS (low) */ = (Struct_140f58370_seq*)seq__p;
    // Deactivate(float easeOut, bool transition): retail xmm1 = 0.0, r8b = 1 (was a2 in rdx and 0.0 in xmm3; 2026-11-12)
    this->Deactivate(0.0f, true);
    char activated = this->Activate(defaultMode, 0, easeIn, endTime, (NiControllerSequence*)seq, 1);  // src: GUESS (medium)
    if (!activated || seq->state)
        return 0;
    seq->frameOffset = frameOffset;
    seq->unk80 = 0;
    unsigned entryIndex = 0;  // src: GUESS (high)

    for (; entryIndex < seq->entryCount; ++entryIndex) {
        Struct_140f58370_entry* entry = (Struct_140f58370_entry*)((char*)seq->entries + ((unsigned long long)entryIndex << 5));  // src: GUESS (medium)
        if (entry->interpolator) {
            char* obj = (char*)entry->blendInterpolator;  // src: GUESS (medium)
            if (obj) {
                unsigned int mode = defaultMode;  // src: GUESS (low)
                unsigned char entryMode = entry->entryMode;  // src: GUESS (low)
                if (entryMode != 0xFF)
                    mode = entryMode;
                entry->blendIndex = (*(char (**)(char*, void*, float, unsigned int, float))(*(char**)obj + 0x1c8))(  // slot 3 = a2+0x30 in xmm2 (was an uninitialised pointer)
                    obj, entry->interpolator, seq->frameOffset, mode, 1.0f);
            }
        }
    }
    if (endTime > 0.0f) {
        ((NiControllerSequence*)seq)->SetState(5);
        seq->endTime = endTime;
        seq->unk70 = 0xFF7FFFFF;
    } else {
        ((NiControllerSequence*)seq)->SetState(1);
    }
    seq->unk6C = 0xFF7FFFFF;
    seq->unk50 = 0xFF7FFFFF;
    seq->unk58 = 0;
    this->SetState(6);
    return 1;
}

// sub_140f58790  name: NiControllerSequence::CanSyncTo  // src: FO4_PDB (NiControllerSequence::CanSyncTo, Diaphora partial match (Local affinity, ratio 0.864), agrees with candidate rank 1)
bool NiControllerSequence::CanSyncTo(NiControllerSequence* pkTargetSequence /* name src: FO4_PDB */) {
    SKD_FN(140f58790);
    if (!pkTargetSequence) return false;
    NiControllerSequence* partner = pkTargetSequence->partnerSequence;  // src: GUESS (low)
    if (partner) {
        if ((char*)partner == (char*)this) return false;
        if (!NiControllerSequence_VerifyDependencies(this, partner)) return false;  // src: GUESS (low)
    }
    return this->VerifyMatchingMorphKeys(pkTargetSequence);
}

// sub_140f59050  name: NiControllerSequence::ChangeBlendInterpolator  // src: FO4_PDB (?ChangeBlendInterpolator@NiControllerSequence@@QEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 11.1)
long long NiControllerSequence::ChangeBlendInterpolator(NiObjectNET* root /* src: GUESS (low) */) {
    SKD_FN(140f59050);
    NiControllerSequence* const seq = this;  // src: GUESS (high)
    RefRelease g;
    NiMultiTargetTransformController* transformCtrl = root->GetController(NiMultiTargetTransformController_ms_RTTI);  // src: GUESS (medium)
    g.p = (char*)transformCtrl;
    long long retval = (long long)transformCtrl;  // src: GUESS (medium)
    if (transformCtrl) {
        _InterlockedIncrement((volatile long*)&transformCtrl->_refCount);
        NiAVObjectPalette* ctrlMgr = seq->owner->objectPalette;  // src: GUESS (low)
        for (unsigned arrayIdx = 0; arrayIdx < seq->arraySize; ++arrayIdx) {  // src: GUESS (medium)
            retval = (long long)ctrlMgr->GetAVObject((char*)this->idTagArray.unk00 + 0x28 * arrayIdx);
            void* interpolator = (void*)retval;  // src: GUESS (medium)
            if (retval) {
                unsigned short slotIdx = 0;  // src: GUESS (medium)
                unsigned short numInterps = transformCtrl->numInterps;  // src: GUESS (high)
                if (numInterps) {
                    while (1) {
                        retval = slotIdx;
                        if (*(void**)((char*)transformCtrl->targets + 8 * (unsigned long long)slotIdx) == interpolator)
                            break;
                        if (++slotIdx >= numInterps)
                            goto LABEL_10;
                    }
                    if (slotIdx != (*(unsigned short*)&kInt16_65535)) {
                        retval = (long long)transformCtrl->blendInterps;
                        *(char**)((char*)this->interpArray.unk00 + 0x20 * arrayIdx + 0x10) = (char*)(retval + 0x48 * slotIdx);
                    }
                }
            }
        LABEL_10:;
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140f59be0  name: NiControllerSequence::DetachInterpolators  // src: FO4_PDB (order: between 140f58fb0 and 140f5a030; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 83, here 83)
// sub_140f59be0: for each 0x20-byte entry {+0x10 obj, +0x18 byte}, if obj non-null call obj->vfunc[0x1d0](obj, byte)
void NiControllerSequence::DetachInterpolators() {
    SKD_FN(140f59be0);
    for (unsigned int i = 0; i < this->arraySize; ++i) {  // src: GUESS (high)
        unsigned long long idx = i;  // src: GUESS (low)
        // interpArray holds 0x20-byte entries; the first 8 bytes are the entry base pointer
        Struct_140f59be0_e* e = (Struct_140f59be0_e*)(*(char**)&this->interpArray + (idx << 5));  // src: GUESS (medium)
        void* obj = e->blendInterpolator;  // src: GUESS (medium)
        if (obj)
            (*(void (**)(void*, unsigned char))(*(char**)obj + 0x1d0))(obj, e->blendIndex);
    }
}

// sub_140f59c40  name: NiControllerSequence::ConvertOldNameControllerPair  // src: FO4_PDB (order: between 140f58fb0 and 140f5a030; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1275, here 848)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f59c40: parses newline-delimited shader/effect strings and registers entries from a3 into a1
bool NiControllerSequence::ConvertOldNameControllerPair(const char* text /* src: GUESS (medium) */, void* source__p) {
    SKD_FN(140f59c40);
    RefObject_140f59c40* source /* src: GUESS (low) */ = (RefObject_140f59c40*)source__p;
    char dest[272];
    char str[272];
    char propVal[272];

    strcpy_s(dest, 0x104, text);
    str[0] = 0;
    propVal[0] = 0;

    char* firstNewline = strchr(dest, '\n');
    if (firstNewline) {
        strcpy_s(str, 0x104, firstNewline + 1);
        *firstNewline = 0;
        char* secondNewline = strchr(str, '\n');
        strcpy_s(propVal, 0x104, secondNewline + 1);
        *secondNewline = 0;
    }

    uint16_t i = 0;
    auto getCount = reinterpret_cast<uint16_t (*)(RefObject_140f59c40*)>(source->vtbl[0x178 / 8]);
    if (i < getCount(source)) {
        do {
            EntryStrings entry;
            entry.s0 = FixedStr(dest);
            if (strcmp(str, "PROP") == 0) {
                entry.s1 = FixedStr(propVal);
            }

            auto getFn10 = reinterpret_cast<const char** (*)(RefObject_140f59c40*)>(source->vtbl[0x10 / 8]);
            entry.s2 = FixedStr(*getFn10(source));

            auto getFn1B0 = reinterpret_cast<const char* (*)(RefObject_140f59c40*)>(source->vtbl[0x1B0 / 8]);
            entry.s3 = FixedStr(getFn1B0(source));

            auto getFn180 = reinterpret_cast<const char* (*)(RefObject_140f59c40*, uint16_t)>(source->vtbl[0x180 / 8]);
            entry.s4 = FixedStr(getFn180(source, i));

            auto getFn198 = reinterpret_cast<char* (*)(RefObject_140f59c40*, uint16_t)>(source->vtbl[0x198 / 8]);
            Opaque_140f59c40_item* item = (Opaque_140f59c40_item*)getFn198(source, i);

            unsigned int idx = this->AddInterpolator((char*)item, reinterpret_cast<long long*>(&entry), -1);
            if (idx == 0xFFFFFFFFu) {
                return false;
            }

            char* base = (char*)this->interpArray.unk00;
            RefObject_140f59c40** slot = reinterpret_cast<RefObject_140f59c40**>(base + (static_cast<uint64_t>(idx) << 5) + 8);
            RefObject_140f59c40* old = *slot;
            if (old != source) {
                _InterlockedIncrement(&source->refCount);
                *slot = source;
                if (old) {
                    if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
                    }
                }
            }

            ++i;
        } while (i < reinterpret_cast<uint16_t (*)(RefObject_140f59c40*)>(source->vtbl[0x178 / 8])(source));
    }
    return true;
}

// sub_140f5a030  name: NiControllerSequence::VerifyDependencies  // src: FO4_PDB (NiControllerSequence::VerifyDependencies, exact hash of the masked bytes, unique on both sides)
// sub_140f5a030: checks that a1 does not appear in otherSequence's +0x80 chain
bool NiControllerSequence::VerifyDependencies(NiControllerSequence* otherSequence /* src: GUESS (high) */) {
    SKD_FN(140f5a030);
    for (NiControllerSequence* p = otherSequence->partnerSequence; p; p = p->partnerSequence) {
        if (p == (void*)this)
            return false;
    }
    return true;
}
