// GFxMovieRoot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxMovieRoot.h
#include "types/GASObject.h"
#include "types/Struct_140d3db60.h"
#include "types/GFxMovieRoot.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "skd_ints.h"
#include <windows.h>
#include "polymorphic_object.h"
#include "types/Struct_140d48da0.h"
#include <string.h>
#include "global_names.h"  // global names
#include "public_slots.h"
#include "types/GFxStateBag.h"
struct GASObject;
namespace {
// Struct_140d43350_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d43350_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d43350_unk10) == 0x20, "Struct_140d43350_unk10 layout");
}
namespace {
// Struct_140d43350_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d43350_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x20];
    void* unk38;  // 38
    unsigned char _pad_40[0x2B88];
    void* unk2BC8;                      // 2BC8
    int unk2BD0;                        // 2BD0
    unsigned char _pad_2BD4[0x4];
};
static_assert(sizeof(Struct_140d43350_a1) == 0x2BD8, "Struct_140d43350_a1 layout");
}
namespace {
// Struct_140d43350_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d43350_node {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    char unk28;                         // 28
    unsigned char _pad_29[0x7];
    char unk30;  // 30
    unsigned char _pad_31[0x1F];
    char unk50;  // 50
    unsigned char _pad_51[0x1F];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
    char unk78;  // 78
    unsigned char _pad_79[0x1F];
    void* unk98;                        // 98
    char unkA0;                         // A0
    unsigned char _pad_A1[0x1F];
    void* unkC0;                        // C0
    char unkC8;                         // C8
    unsigned char _pad_C9[0x7];
};
static_assert(sizeof(Struct_140d43350_node) == 0xD0, "Struct_140d43350_node layout");
}
namespace {
struct RefObj;
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" void* GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void GASValue_SetAsObject(void* var, GASObject* obj);  // 140d0d6d0
extern "C" void GFxCharacterHandle_dtor(void* p);  // 140d30920
extern "C" long long GFxMovieRoot_AddLoadQueueEntryMT(void* a1, void* a2);  // 140d42390
// 140d42390
namespace {
__forceinline void ClearNode20(char* node) {
    char* p = *(char**)(node + 0x20);
    if (p) {
        if (--*(int*)p <= 0) {
            GFxCharacterHandle_dtor(p);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
        }
    }
    *(void**)(node + 0x20) = nullptr;
}
}
struct GLongFormatter;
namespace {
// Struct_140d47f90_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d47f90_obj {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140d47f90_obj) == 0x1C, "Struct_140d47f90_obj layout");
}
namespace {
struct RefObj_140d47f90;

struct TempFormatter {
    char pad0[0x18];
    void* vtbl18;
    void* pad20;
    const char* str28;
    char pad30[0x30];
};
}
extern "C" GLongFormatter* GLongFormatter_GLongFormatter_Int64(void* self, void* val);  // 140d702d0
extern "C" void sub_140d70770(void* a);
extern "C" void GLongFormatter_Convert(void* a1);  // 140d71240
extern "C" unsigned long long GTimer_GetTicks(void);  // 140df0f70
extern "C" unsigned long long crt_strtoui64(const char* str, char** endptr, int base);  // 1415a9ac8
extern "C" char vtbl_141a279a8[];
// Opaque_140d48d40_firstSub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d48d40_firstSub;
// Opaque_140d48d40_secondSub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d48d40_secondSub;
// Opaque_140d48d40_subArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d48d40_subArg;
extern "C" long long GFxAmpViewStats_GetStats(void* obj, void* a, unsigned char b);  // 140dea400
namespace {
// Struct_140d4c8a0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4c8a0_self_2 {
    unsigned char _pad_0[0x9CC];
    unsigned char unk9CC[0x30];         // 9CC  src: SHAPE (embedded object: address only)
    unsigned char unk9FC[0x30];         // 9FC  src: SHAPE (embedded object: address only)
    unsigned char unkA2C[0x30];         // A2C  src: SHAPE (embedded object: address only)
    unsigned char unkA5C[0x24];         // A5C  src: SHAPE (embedded object: address only)
    unsigned char unkA80[0x8];          // A80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4c8a0_self_2) == 0xA88, "Struct_140d4c8a0_self_2 layout");
}
namespace {
// Struct_140d4c8a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4c8a0_self {
    unsigned char _pad_0[0x9C0];
    unsigned long long unk9C0;          // 9C0
    unsigned int unk9C8;                // 9C8
    unsigned char _pad_9CC[0x8];
    unsigned char unk9D4;  // 9D4
    unsigned char _pad_9D5[0x1B];
    unsigned long long unk9F0;          // 9F0
    unsigned int unk9F8;                // 9F8
    unsigned char _pad_9FC[0x8];
    unsigned char unkA04;  // A04
    unsigned char _pad_A05[0x1B];
    unsigned long long unkA20;          // A20
    unsigned int unkA28;                // A28
    unsigned char _pad_A2C[0x8];
    unsigned char unkA34;  // A34
    unsigned char _pad_A35[0x1B];
    unsigned long long unkA50;          // A50
    unsigned int unkA58;                // A58
    unsigned char _pad_A5C[0x8];
    unsigned char unkA64;  // A64
    unsigned char _pad_A65[0x1B7B];
    unsigned int unk25E0;  // 25E0
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d4c8a0_self) == 0x25E8, "Struct_140d4c8a0_self layout");
}
struct RefObj_140d4c8a0;
extern "C" long long GFxKeyboardState_ResetState(void* a1);  // 140ded560
extern "C" long RefCountImpl_AddRef(void* self);  // 140cf31e0
namespace {
// Struct_140d524c0_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d524c0_block_2 {
    float unk00;  // 00
};
static_assert(sizeof(Struct_140d524c0_block_2) == 0x4, "Struct_140d524c0_block_2 layout");
}
namespace {
// Struct_140d524c0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d524c0_block {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
};
static_assert(sizeof(Struct_140d524c0_block) == 0x34, "Struct_140d524c0_block layout");
}
namespace {
// Struct_140d524c0_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d524c0_unk40_el {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d524c0_unk40_el) == 0x10, "Struct_140d524c0_unk40_el layout");
}
namespace {
// Struct_140d524c0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d524c0_src {
    float unk00;  // 00
    unsigned char _pad_4[0xC];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
};
static_assert(sizeof(Struct_140d524c0_src) == 0x34, "Struct_140d524c0_src layout");
}
// Opaque_140d524c0_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d524c0_allocated;
// Opaque_140d524c0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d524c0_src;
extern "C" long long NiMatrix4_SetIdentity(void* p);  // 140d02350
extern "C" void GFxCharacter_CreateMatrix3D(void* p, void* q);  // 140d31e50
namespace {
// Struct_140d52580_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d52580_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d52580_unk10) == 0x20, "Struct_140d52580_unk10 layout");
}
// Opaque_140d52580_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d52580_child;
namespace {
// Struct_140d52580_acquired: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52580_acquired {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140d52580_acquired) == 0x20, "Struct_140d52580_acquired layout");
}
// Appends a node to the singly-linked list at +0x2BC8 after assigning it the next ID from +0x2BD0.
namespace {
// Struct_140d41fc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d41fc0_self {
    unsigned char _pad_0[0x2BC8];
    void* unk2BC8;                      // 2BC8
    unsigned int unk2BD0;               // 2BD0
    unsigned char _pad_2BD4[0x4];
};
static_assert(sizeof(Struct_140d41fc0_self) == 0x2BD8, "Struct_140d41fc0_self layout");
}
namespace {
struct Node {
    Node* next;
    char pad[0x68];
    unsigned int id;
};
}
namespace {
// Struct_GFxMovieRoot_MovieLevels_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GFxMovieRoot_MovieLevels_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
}
// sub_140d48a00: returns the 32-bit value at +0x148 of the object pointed to by +0x58 of the argument; returns 1 when that pointer is null.
namespace {
// Struct_140d48a00_owner: the part of the argument this function reads; src: SHAPE (unk<offset>, used as GFxMovieRoot by the code it comes from or goes to, field names from there)
struct Struct_140d48a00_owner {
    unsigned char _pad_0[0x58];
    unsigned char* pLevel0Movie;  // 58  // src: SHAPE (pointer to a record with the value at 0x148, may be null)
};
static_assert(sizeof(Struct_140d48a00_owner) == 0x60, "Struct_140d48a00_owner layout");

// Struct_140d48a00_record: the part of the pointed-to record this function reads; src: SHAPE (unk<offset>, used as GFxSprite by the code it comes from or goes to, field names from there)
struct Struct_140d48a00_record {
    unsigned char _pad_0[0x148];
    unsigned int PlayStatePriv;  // 148  // src: SHAPE (32-bit value returned when the record exists)
};
static_assert(sizeof(Struct_140d48a00_record) == 0x14C, "Struct_140d48a00_record layout");
}
namespace {
// Struct_140d4fb10_unk140: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4fb10_unk140 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4fb10_unk140) == 0x18, "Struct_140d4fb10_unk140 layout");
}
// 140cf3250
namespace {
struct Rec140d4fb10 {
    long long v;
    unsigned char tag;
};
}
namespace {
// Struct_140d52400_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d52400_unk00 {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x8];  // 1F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d52400_unk00) == 0x200, "Struct_140d52400_unk00 layout");
}
// sub_140d52400: set/clear flag bit 20 at +0x25e0, update tick accumulators at +0x2618/+0x2620, then notify the +0x2b60 list.
// Opaque_140d52400_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d52400_next;
namespace {
// Struct_140d52400_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d52400_node {
    Struct_140d52400_unk00* unk00;  // 00
    unsigned char _pad_8[0xA8];
    unsigned long long unkB0;  // B0
};
static_assert(sizeof(Struct_140d52400_node) == 0xB8, "Struct_140d52400_node layout");
}
namespace {
// Struct_140d52400_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d52400_base {
    unsigned char _pad_0[0x25E0];
    unsigned int unk25E0;  // 25E0
    unsigned char _pad_25E4[0x34];
    unsigned long long unk2618;         // 2618
    unsigned long long unk2620;         // 2620
    unsigned char _pad_2628[0x538];
    Struct_140d52400_node* unk2B60;  // 2B60
};
static_assert(sizeof(Struct_140d52400_base) == 0x2B68, "Struct_140d52400_base layout");
}

// sub_140d43350  name: GFxMovieRoot::AddVarLoadQueueEntry  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.683, 4 matched callees agree; declared void GFxMovieRoot::AddVarLoadQueueEntry(GASLoadVarsObject *,char const *,GFxLoadQueueEntry::LoadMethod))
// sub_140d43350: allocates a 0xD0-byte task node, initializes its string/value fields, and executes or enqueues it
void GFxMovieRoot::AddVarLoadQueueEntry(GASObject* targetObject /* src: GUESS (medium) */, const char* varName /* src: GUESS (medium) */, int loadMethod /* src: GUESS (medium) */) {
    SKD_FN(140d43350);  // src: GUESS (confidence: low) (read off the code: targetObject -> GASObject)
    int flags = 0;
    unsigned long long strTemp;
    *(unsigned int*)&strTemp = 0;

    void* heap = this->pHeap;
    Struct_140d3db60* node = (Struct_140d3db60*)(*(char* (**)(void*, uint64_t, uint64_t))(*(char**)heap + 0x50))(heap, 0xD0, 0);
    if (node) {
        GString_ctor_fc860(&strTemp, varName);
        GString_ctor_fc9d0(&node->unk10);
        node->unk20 = nullptr;
        node->unk30 = 0;
        node->unk50 = 0;
        node->unk78 = 0;
        node->unk98 = nullptr;
        node->unkA0 = 0;
        node->unkC0 = nullptr;
        node->unk08 = 4;
        _ReadWriteBarrier();
        ClearNode20((char*)node);
        node->unk0C = loadMethod;
        *(int*)&node->unk18 = -1;
        node->unk00 = nullptr;
        GString_assign_fd1f0(&node->unk10, &strTemp);
        node->unk28 = 0;
        node->unkC8 = 0;
        flags = 1;
        node->unk70 = -1;
    } else {
        node = nullptr;
    }

    if (flags & 1) {
        char* buf = (char*)(strTemp & ~3ULL);
        if (_InterlockedExchangeAdd((volatile long*)(buf + 8), -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, buf);
        }
    }

    if (node) {
        GASValue_SetAsObject(&node->unk50, targetObject);
        RefObj* state = (*(RefObj * (**)(char*, uint64_t))((Struct_140d43350_unk10*)this->unk10)->unk18)((char*)&this->unk10, 0x17);
        if (state) {
            RefCountImpl_Release(state);
            GFxMovieRoot_AddLoadQueueEntryMT(this, node);
        } else {
            int id = ++*(int*)&this->LastLoadQueueEntryCnt;
            node->unk70 = id;
            Struct_140d3db60* cur = (Struct_140d3db60*)this->pLoadQueueHead;
            if (cur) {
                char** next = (char**)cur->unk00;
                while (next) {
                    char** n = (char**)*next;
                    cur = (Struct_140d3db60*)next;
                    next = n;
                }
                cur->unk00 = node;
            } else {
                *(void**)&this->pLoadQueueHead = node;
            }
        }
    }
}

// sub_140d47f90  name: GFxMovieRoot::GetASTimerMs  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.835, 2 matched callees agree; declared unsigned __int64 GFxMovieRoot::GetASTimerMs(void)const)
// sub_140d47f90: gets or initializes the "timer" value (ms since start) via state object at +0x10
unsigned long long GFxMovieRoot::GetASTimerMs() {
    SKD_FN(140d47f90);
    char* subObj = (char*)&this->unk10;
    RefObj_140d47f90* obj = (*(RefObj_140d47f90 * (**)(void*, unsigned int))(*(char**)subObj + 0x18))(subObj, 0x24);
    if (!obj) {
        return GTimer_GetTicks() / 1000ULL - this->StartTickMs;
    }

    RefCountImpl_Release(obj);
    if (((Struct_140d47f90_obj*)obj)->unk18 == 0) {
        unsigned long long elapsed = GTimer_GetTicks() / 1000ULL - this->StartTickMs;
        TempFormatter fmt;
        GLongFormatter_GLongFormatter_Int64(&fmt, (void*)elapsed);
        GLongFormatter_Convert(&fmt);
        (*(void (**)(void*, const char*, const char*))(*(char**)obj + 0x10))(obj, "timer", fmt.str28);
        fmt.vtbl18 = vtbl_141a279a8;
        sub_140d70770(&fmt);
        return elapsed;
    } else {
        void* strHandle;
        GString_ctor_fc9d0(&strHandle);
        (*(void (**)(void*, const char*, void**))(*(char**)obj + 0x08))(obj, "timer", &strHandle);
        uintptr_t raw = (uintptr_t)strHandle & ~(uintptr_t)3;
        unsigned long long val = crt_strtoui64((const char*)(raw + 0x0C), nullptr, 10);
        uintptr_t node = (uintptr_t)strHandle & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)(node + 0x08), -1) == 1) {
            GMemoryHeap* alloc = GMemory_pGlobalHeap;
            alloc->vtbl->Free(alloc, (void*)node);
        }
        return val;
    }
}

// sub_140d48810  name: GFxMovieRoot::GetNumAlpha0Movies  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.961; declared unsigned long GFxMovieRoot::GetNumAlpha0Movies(void)const)
unsigned int GFxMovieRoot::GetNumAlpha0Movies() {
    SKD_FN(140d48810);
    unsigned int count = 0;  // src: GUESS (low) number of qualifying entries
    u64 index = 0;  // src: GUESS (medium) loop index
    if (this->MovieLevels_Size) {
        s64 offset = 0;  // src: GUESS (medium) byte offset into the 16-byte entry array
        do {
            char* entry = *(char**)((char*)this->MovieLevels + offset + 8);  // src: GUESS (medium) entry object pointer
            if (entry &&
                (*(unsigned char (**)(void*))(*(char**)entry + 0x20))(entry) &&
                *(float*)(*(char**)((char*)this->MovieLevels + offset + 8) + 0x50) < 0.0099999998f) {
                ++count;
            }
            ++index;
            offset += 0x10;
        } while (index < this->MovieLevels_Size);
    }
    return count;  // src: GUESS (low)
}

// sub_140d488a0  name: GFxMovieRoot::GetNumAnimatingHiddenMovies  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.973; declared unsigned long GFxMovieRoot::GetNumAnimatingHiddenMovies(void)const)
unsigned int GFxMovieRoot::GetNumAnimatingHiddenMovies() {
    SKD_FN(140d488a0);
    unsigned int matchCount = 0;  // src: GUESS (medium)
    u64 index = 0;  // src: GUESS (medium)
    if (this->MovieLevels_Size) {
        u64 entryOffset = 0;  // src: GUESS (medium)
        do {
            // each 16-byte entry holds an object pointer at +8
            char* entry = *(char**)((char*)this->MovieLevels + entryOffset + 8);  // src: GUESS (medium)
            if (entry && !(*(unsigned char (**)(void*))(*(char**)entry + 0x20))(entry) &&
                *(unsigned int*)(*(char**)((char*)this->MovieLevels + entryOffset + 8) + 0x148) == 0)
                ++matchCount;
            ++index;
            entryOffset += 0x10;
        } while (index < this->MovieLevels_Size);
    }
    return matchCount;  // src: GUESS (low)
}

// sub_140d48920  name: GFxMovieRoot::GetNumHiddenMovies  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.954; declared unsigned long GFxMovieRoot::GetNumHiddenMovies(void)const)
unsigned int GFxMovieRoot::GetNumHiddenMovies() {
    SKD_FN(140d48920);
    unsigned int count = 0;  // src: GUESS (high) (returned count of entries)
    size_t index = 0;  // src: GUESS (high) (loop counter bounded by this+0x48)
    if (this->MovieLevels_Size) {
        s64 entryOffset = 0;  // src: GUESS (high) (byte offset, stride 0x10)
        do {
            __int64 obj = *(__int64*)((long long)this->MovieLevels + entryOffset + 8);  // src: GUESS (medium) (object pointer stored at entry +8)
            if (obj && !(*(unsigned char (**)(__int64))(*(__int64*)obj + 0x20))(obj))
                ++count;
            ++index;
            entryOffset += 0x10;
        } while (index < this->MovieLevels_Size);
    }
    return count;  // src: GUESS (low)
}

// sub_140d48d40  name: GFxMovieRoot::GetStats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.932; declared void GFxMovieRoot::GetStats(GStatBag *,bool))
// sub_140d48d40: dispatch to up to two sub-objects at +0x2be0/+0x2be8 via sub_140dea400
long long GFxMovieRoot::GetStats(void* subArg__p, unsigned char subFlag /* src: GUESS (low) */) {
    SKD_FN(140d48d40);
    Opaque_140d48d40_subArg* subArg /* src: GUESS (low) */ = (Opaque_140d48d40_subArg*)subArg__p;
    s64 firstResult;  // src: GUESS (medium) result of the first sub-object call
    Opaque_140d48d40_firstSub* firstSub = (Opaque_140d48d40_firstSub*)this->AdvanceStats;  // src: GUESS (medium) sub-object at +0x2be0
    if (firstSub)
        firstResult = ((long long (*)(void*))&GFxAmpViewStats_GetStats)(firstSub);
    Opaque_140d48d40_secondSub* secondSub = (Opaque_140d48d40_secondSub*)this->DisplayStats;  // src: GUESS (medium) sub-object at +0x2be8
    if (secondSub)
        return GFxAmpViewStats_GetStats(secondSub, subArg, subFlag);
    return firstResult;  // src: GUESS (low)
}

// sub_140d4c8a0  name: GFxMovieRoot::OnMovieFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.653, 1 matched callees agree; declared void GFxMovieRoot::OnMovieFocus(bool))
// sub_140d4c8a0: toggles bit 18 on +0x25E0 (clearing 4 sub-entries when false) and notifies listener 0x1B
void GFxMovieRoot::OnMovieFocus(bool enable) {
    SKD_FN(140d4c8a0);
    if (!enable) {
        char* p = (char*)((Struct_140d4c8a0_self_2*)this)->unkA80;
        for (size_t i = 4; i != 0; --i) {
            GFxKeyboardState_ResetState(p);
            p += 0x688;
        }
        this->unk9D4 &= 0xE0;
        *(uint64_t*)((Struct_140d4c8a0_self_2*)this)->unk9CC = 0;
        this->unk9C0 = 0;
        this->unk9C8 = 0;
        _ReadWriteBarrier();
        *(uint64_t*)((Struct_140d4c8a0_self_2*)this)->unk9FC = 0;
        this->unk9F0 = 0;
        this->unk9F8 = 0;
        this->unkA04 &= 0xE0;
        _ReadWriteBarrier();
        *(uint64_t*)((Struct_140d4c8a0_self_2*)this)->unkA2C = 0;
        this->unkA20 = 0;
        this->unkA28 = 0;
        this->unkA34 &= 0xE0;
        _ReadWriteBarrier();
        *(uint64_t*)((Struct_140d4c8a0_self_2*)this)->unkA5C = 0;
        this->unkA50 = 0;
        this->unkA58 = 0;
        this->unkA64 &= 0xE0;
    }

    uint32_t flags = this->Flags;
    if (enable)
        flags |= 0x40000u;
    else
        flags &= ~0x40000u;
    this->Flags = flags;

    void* sub = &this->unk10;
    RefObj_140d4c8a0* obj = (*(RefObj_140d4c8a0 * (**)(void*, uint32_t))(*(char**)sub + 0x18))(sub, 0x1B);
    if (obj) {
        (*(void (**)(RefObj_140d4c8a0*, char*))(*(char**)obj + 0x88))(obj, (char*)this);
        RefCountImpl_Release(obj);
    }
}

// sub_140d4fc20  name: GFxMovieRoot::Release  // src: SCALEFORM_SDK (slot of a matched vtable 0.566; declared void GFxMovieRoot::Release(void))
long long GFxMovieRoot::Release() {
    SKD_FN(140d4fc20);
    unsigned long long ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&this->RefCount, -1);  // ret: src: GUESS (low)
    if ((unsigned)ret == 1) {
        Struct_140d48da0* owner = (Struct_140d48da0*)this->MemContext;  // src: GUESS (medium) -- owner pointer at +0x28
        if (owner)
            ret = RefCountImpl_AddRef(owner);
        owner = (Struct_140d48da0*)this->MemContext;
        if (this)
            ret = (unsigned long long)((PolymorphicObject*)this)->DeletingDtor(1);  // vtbl[0] = deleting dtor
        if (owner)
            return ((long long (*)(char* self))RefCountImpl_Release)((char*)owner);
    }
    return ret;
}

// sub_140d524c0  name: GFxMovieRoot::SetPerspective3D  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.608, 1 matched callees agree; declared void GFxMovieRoot::SetPerspective3D(GMatrix3D const &))
// sub_140d524c0: lazily allocate 0x40 block at this+0x100, copy 64 bytes from arg, then call sub_140d31e50 over this+0x40 array.
void GFxMovieRoot::SetPerspective3D(void* src__p) {
    SKD_FN(140d524c0);
    Opaque_140d524c0_src* src /* src: GUESS (medium) */ = (Opaque_140d524c0_src*)src__p;
    Struct_140d524c0_block* block = (Struct_140d524c0_block*)(*(void**)&this->pPerspectiveMatrix3D);  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    if (!block) {
        // Allocate the 0x40 block through the object at this+0x38 (vtable slot 0x50).
        Opaque_140d524c0_allocated* allocated = (Opaque_140d524c0_allocated*)((void* (*)(void*, int, int))(*(const GMemoryHeap_vtbl**)this->pHeap)->Alloc_A)(this->pHeap, 0x40, 0);  // src: GUESS (medium)
        block = (Struct_140d524c0_block*)allocated;
        if (allocated)
            NiMatrix4_SetIdentity(allocated);
        else
            block = nullptr;
        *(void**)&this->pPerspectiveMatrix3D = block;
    }
    // Copy the 64-byte source matrix into the block in four 16-byte chunks.
    __m128 chunk0 = _mm_loadu_ps(&((Struct_140d524c0_src*)src)->unk00);  // src: GUESS (medium)
    _mm_storeu_ps(&((Struct_140d524c0_block_2*)block)->unk00, chunk0);
    __m128 chunk1 = _mm_loadu_ps(&((Struct_140d524c0_src*)src)->unk10);  // src: GUESS (medium)
    _mm_storeu_ps(&block->unk10, chunk1);
    __m128 chunk2 = _mm_loadu_ps(&((Struct_140d524c0_src*)src)->unk20);  // src: GUESS (medium)
    _mm_storeu_ps(&block->unk20, chunk2);
    __m128 chunk3 = _mm_loadu_ps(&((Struct_140d524c0_src*)src)->unk30);  // src: GUESS (medium)
    _mm_storeu_ps(&block->unk30, chunk3);
    if (this->MovieLevels_Size) {
        // Walk the child array at this+0x40, notifying each entry's payload at +8.
        u64 i = 0;  // src: GUESS (medium)
        do {
            GFxCharacter_CreateMatrix3D(((Struct_140d524c0_unk40_el*)this->MovieLevels)[i].unk08, nullptr);
            i = ++index;
        } while ((unsigned long long)index < this->MovieLevels_Size);
    }
}

// sub_140d52580  name: GFxMovieRoot::SetPerspectiveFOV  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.870; declared void GFxMovieRoot::SetPerspectiveFOV(float))
// sub_140d52580: stores float at +0x138; if +0x100 != 0, walks two vcall-acquired objects and dispatches vtbl+0xC0 on the second.
void GFxMovieRoot::SetPerspectiveFOV(float value /* src: GUESS (medium) */) {
    SKD_FN(140d52580);
    this->PerspFOV = value;
    if (this->pPerspectiveMatrix3D != nullptr) {
        char buf[64];  // src: GUESS (low)  scratch buffer passed to the dispatch call
        NiMatrix4_SetIdentity(buf);
        Struct_140d52580_acquired* acquired = (Struct_140d52580_acquired*)(*(void* (**)(void*, int))((Struct_140d52580_unk10*)this->unk10)->unk18)(&this->unk10, 1);  // src: GUESS (medium)
        Struct_140d52580_acquired* acquiredSaved = acquired;  // src: GUESS (medium)
        if (acquired) {
            Opaque_140d52580_child* child = (Opaque_140d52580_child*)acquired->unk18;  // src: GUESS (medium)
            if (child)
                RefCountImpl_AddRef(child);
            RefCountImpl_Release(acquiredSaved);
            if (child) {
                RefCountImpl_Release(child);
                Struct_140d52580_acquired* acquired2 = (Struct_140d52580_acquired*)(*(void* (**)(void*, int))((Struct_140d52580_unk10*)this->unk10)->unk18)(&this->unk10, 1);  // src: GUESS (medium)
                Struct_140d52580_acquired* acquired2Saved = acquired2;  // src: GUESS (medium)
                char* target;  // src: GUESS (medium)
                if (acquired2) {
                    target = (char*)acquired2->unk18;
                    if (target)
                        RefCountImpl_AddRef(target);
                    RefCountImpl_Release(acquired2Saved);
                } else {
                    target = 0;
                }
                // Dispatch the update on the second acquired object's vtable.
                (*(void (**)(void*, void*, void*, unsigned long long, float, bool))(*(char**)target + 0xC0))(
                    target, &this->VisibleFrameRect, buf, (unsigned long long)this->pPerspectiveMatrix3D, this->PerspFOV, false);
                RefCountImpl_Release(target);
            }
        }
    }
}

// sub_140d41fc0  name: GFxMovieRoot::AppendNodeWithNewId  // src: GUESS (confidence: medium) (increments counter at +0x2BD0, stamps node->id, appends to tail of list at +0x2BC8)
// Appends a node to the singly-linked list at +0x2BC8 after assigning it the next ID from +0x2BD0.
void GFxMovieRoot::GFxMovieRoot_AppendNodeWithNewId(void* node__p) {
    SKD_FN(140d41fc0);
    Struct_140d41fc0_self* self = (Struct_140d41fc0_self*)this;
    Node* node = (Node*)node__p;
    ++self->unk2BD0;
    node->id = self->unk2BD0;
    Node* cur = (Node*)self->unk2BC8;
    if (!cur) {
        self->unk2BC8 = node;
    } else {
        for (Node* next = cur->next; next; next = next->next) {
            cur = next;
        }
        cur->next = node;
    }
}

// sub_140d48150  name: GFxMovieRoot::GetControllerFocusGroup  // src: SCALEFORM_SDK (slot 67 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d48150 -- byte flag of slot a2 (< 16) in the table at a1+0x2B4C, 0 for a slot out of range.
unsigned long long GFxMovieRoot::GetControllerFocusGroup(unsigned slot /* src: GUESS (high) */) {
    SKD_FN(140d48150);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (slot < 0x10)
        return *(unsigned char*)(self + slot + 0x2B4C);
    return 0;
}

// sub_140d48630  name: GFxMovieRoot::GetLevelMovie  // src: GUESS (confidence: high) (searches MovieLevels by level number; callers pass parsed _levelN names and loadMovie levels)
// sub_140d48630: linear search of 16-byte {int key, void* value} entries; returns the value or null
int64_t GFxMovieRoot::GetLevelMovie(int key /* src: GUESS (high) */) {
    SKD_FN(140d48630);
    uint64_t entryCount = this->MovieLevels_Size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (!entryCount)
        return 0;
    char* entries = (char*)this->MovieLevels;  // src: GUESS (medium)
    u64 idx = 0;  // src: GUESS (medium)
    while (((Struct_GFxMovieRoot_MovieLevels_el*)entries)[idx].unk00 != key) {
        idx = ++i;
        if (i >= entryCount)
            return 0;
    }
    return *(int64_t*)&((Struct_GFxMovieRoot_MovieLevels_el*)entries)[idx].unk08;
}

// sub_140d48a00  name: GFxMovieRoot::GetPlayState  // src: SCALEFORM_SDK (slot 7 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d48a00: returns the 32-bit value at +0x148 of the object pointed to by +0x58 of the argument; returns 1 when that pointer is null.
unsigned int GFxMovieRoot::GetPlayState() {
    SKD_FN(140d48a00);
    Struct_140d48a00_owner* owner /* src: GUESS (high) */ = (Struct_140d48a00_owner*)this;
    Struct_140d48a00_record* record = (Struct_140d48a00_record*)owner->pLevel0Movie;
    if (record)
        return record->PlayStatePriv;
    return 1;
}

// sub_140d4fb10  name: GFxMovieRoot::DispatchRecordToChild  // src: GUESS (confidence: low) (builds a record from self+0x24A0, fetches a child via vtable slot 0x18 id 0x1C, then forwards the re)
// sub_140d4fb10: builds {a1->0x24a0, 8} record, dispatches via vtable to a child object, then calls sub_140cf3250.
long long GFxMovieRoot::DispatchRecordToChild() {
    SKD_FN(140d4fb10);
    Rec140d4fb10 rec;  // src: GUESS (medium)
    rec.v = (long long)this->pGlobalContext;
    rec.tag = 8;
    GFxStateBag* child = (GFxStateBag*)((Struct_140d4fb10_unk140*)this->pStateBag)->unk10;  // src: GUESS (medium)
    // child vtable slot 0x18 returns the result object for id 0x1C
    void* result = ((void* (*)(void*, unsigned int))child->vtbl->GetStateAddRef)(child, 0x1C);  // src: GUESS (medium)
    if (result) {
        ((void (*)(void*, long long, Rec140d4fb10*))(*(GFxXMLSupport_vtbl**)result)->RegisterASClasses)(result, (long long)this->pGlobalContext, &rec);  // class: GUESS (confidence: medium) (read, not recorded)
        return ((long long (*)(void* p))RefCountImpl_Release)(result);
    }
    return (long long)result;
}

// sub_140d52400  name: GFxMovieRoot::SetPause  // src: SCALEFORM_SDK (slot 40 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
long long GFxMovieRoot::SetPause(unsigned char enable /* src: GUESS (medium) */) {
    SKD_FN(140d52400);
    Struct_140d52400_base* self /* src: GUESS (high) */ = (Struct_140d52400_base*)this;
    Struct_140d52400_base* base = self;  // src: GUESS (medium)
    unsigned int flags = base->unk25E0;  // src: GUESS (medium)
    unsigned long long result = flags >> 0x14;  // src: GUESS (low) (flag bit 20 shifted down; returned on early exit)
    unsigned int newFlags;  // src: GUESS (medium)
    if ((flags & 0x100000) != 0) {
        if (enable)
            return result;
        newFlags = flags & 0xFFEFFFFF;
    } else {
        if (!enable)
            return result;
        newFlags = flags | 0x100000;
    }
    base->unk25E0 = newFlags;
    unsigned long long ticks = ((unsigned long long (*)())GTimer_GetTicks)();  // src: GUESS (medium)
    result = 0x624DD2F1A9FBE77ULL * ticks;
    u64 ms = ticks / 0x3E8;  // src: GUESS (low)
    if (enable)
        base->unk2620 = ms;
    else
        base->unk2618 += ms - base->unk2620;
    Struct_140d52400_node* node = base->unk2B60;  // src: GUESS (low) (head of notify list)
    if (node) {
        do {
            Opaque_140d52400_next* next = (Opaque_140d52400_next*)node->unkB0;  // src: GUESS (low) (list link)
            result = (*(long long (**)(void*, unsigned int))(node->unk00)->unk1F8)(node, enable);
            node = (Struct_140d52400_node*)next;
        } while (node);
    }
    return result;
}
