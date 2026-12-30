// name: hkbCharacter::CollectClipGeneratorData  // src: GUESS (confidence: low) (walks the graph node table, dispatches on hkbNode class, pushes clip name and trigger records into o)
// sub_140c3d8c0: walks the behavior graph's node table (a1+0x58 -> +0x98, 0x90-byte entries) and, per hkbNode class
// (vcall slot 1 = getClassType), records the node's variables / bindings / clips into the scrap arrays of a3.
#include "types/hkReferencedObject.h"
#include "types/Struct_140be0b90.h"
#include "types/hkbNode.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCharacter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_NameAt_unk90: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NameAt_unk90 {
    unsigned char _pad_0[0x60];
    unsigned long long unk60;  // 60
};
}

namespace {
// Struct_Copy48_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Copy48_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_140c3d8c0_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c3d8c0_entry_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140c3d8c0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c3d8c0_unk10_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140c3d8c0_hdr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c3d8c0_hdr_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140c3d8c0_BuildPath_parent: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c3d8c0_BuildPath_parent {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140c3d8c0_BuildPath_parent) == 0x40, "Struct_140c3d8c0_BuildPath_parent layout");
}

namespace {
// Struct_140c3d8c0_PushBack_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c3d8c0_PushBack_arr {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_140c3d8c0_PushBack_arr) == 0x20, "Struct_140c3d8c0_PushBack_arr layout");
}

namespace {
// Struct_140c3d8c0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3d8c0_obj_2 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c3d8c0_obj_2) == 0xE8, "Struct_140c3d8c0_obj_2 layout");
}

namespace {
// Struct_140c3d8c0_hdr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3d8c0_hdr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3d8c0_hdr) == 0xC, "Struct_140c3d8c0_hdr layout");
}

namespace {
// Struct_140c3d8c0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c3d8c0_entry {
    unsigned char _pad_0[0x50];
    char* node;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    char* unk60;  // 60
    unsigned char _pad_68[0x28];
};
static_assert(sizeof(Struct_140c3d8c0_entry) == 0x90, "Struct_140c3d8c0_entry layout");
}

namespace {
// Struct_140c3d8c0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3d8c0_obj {
    unsigned char _pad_0[0x38];
    unsigned long long name;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x10];
    unsigned char child[0x4];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk54;                 // 54
    char* transforms;                        // 58  src: GUESS (low)
    unsigned char unk60[0x1];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk61;                // 61
    unsigned char _pad_62[0x6];
    int unk68;                          // 68
    unsigned char unk6C;                // 6C
    unsigned char _pad_6D[0x3];
    int unk70;  // 70
    unsigned char _pad_74[0xC];
    int unk80;  // 80
    unsigned char _pad_84[0x2];
    unsigned char unk86;  // 86
    unsigned char _pad_87[0x9];
    char* unk90;                        // 90
    int nAnims;                          // 98  src: GUESS (low)
    unsigned char _pad_9C[0x14];
    char* transitions;                        // B0  src: GUESS (low)
    unsigned int nTrig;                 // B8  src: GUESS (low)
    unsigned char _pad_BC[0x4];
    float unkC0;  // C0
    unsigned char _pad_C4[0xC];
    signed char unkD0;  // D0
    unsigned char _pad_D1[0x3F];
    float unk110;  // 110
    unsigned char _pad_114[0x16];
    unsigned char unk12A;  // 12A
    unsigned char _pad_12B[0x5];
};
static_assert(sizeof(Struct_140c3d8c0_obj) == 0x130, "Struct_140c3d8c0_obj layout");
}

namespace {
// Struct_140c3d8c0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3d8c0_a3 {
    unsigned char _pad_0[0x8];
    char* clipRecords;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char clipTimes[0x20];  // +20  src: GUESS (low)
    unsigned char unk40[0x20];  // +40
    unsigned char unk60[0x20];  // +60
    unsigned char unk80[0x18];  // +80
    unsigned int triggerCount;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
    unsigned char unkA0[0x8];  // A0
    unsigned char _pad_A8[0x18];
    unsigned char unkC0[0x8];  // C0
    unsigned char _pad_C8[0x18];
    unsigned char unkE0[0x8];  // E0
    unsigned char _pad_E8[0x18];
    unsigned char unk100[0x8];  // 100
    unsigned char _pad_108[0x18];
    unsigned char unk120[0x8];  // 120
    unsigned char _pad_128[0x18];
    unsigned char unk140[0x8];  // 140
    unsigned char _pad_148[0x18];
    unsigned char unk160[0x8];  // 160
};
static_assert(sizeof(Struct_140c3d8c0_a3) == 0x168, "Struct_140c3d8c0_a3 layout");
}

namespace {
// Struct_140c3d8c0_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3d8c0_unkA0 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c3d8c0_unkA0) == 0x18, "Struct_140c3d8c0_unkA0 layout");
}

namespace {
// Struct_140c3d8c0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3d8c0_src {
    unsigned char _pad_0[0x98];
    int unk98;  // 98
};
static_assert(sizeof(Struct_140c3d8c0_src) == 0x9C, "Struct_140c3d8c0_src layout");
}

namespace {
// Struct_140c3d8c0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3d8c0_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3d8c0_arr) == 0x10, "Struct_140c3d8c0_arr layout");
}

namespace {
// Struct_140c3d8c0_bone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3d8c0_bone {
    unsigned char _pad_0[0x42];
    unsigned short boolFlags;  // 42  src: GUESS (low)
};
static_assert(sizeof(Struct_140c3d8c0_bone) == 0x44, "Struct_140c3d8c0_bone layout");
}

namespace {
// Struct_140c3d8c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3d8c0_owner {
    unsigned char _pad_0[0xA0];
    Struct_140c3d8c0_unkA0* unkA0;  // A0
};
static_assert(sizeof(Struct_140c3d8c0_owner) == 0xA8, "Struct_140c3d8c0_owner layout");
}

// Opaque_140c3d8c0_cc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3d8c0_cc;

// Opaque_140c3d8c0_cls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3d8c0_cls;

// Opaque_140c3d8c0_pc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3d8c0_pc;

// Opaque_140c3d8c0_ps: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3d8c0_ps;

namespace {
// Struct_140c3d8c0_o_unk50: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c3d8c0_o::unk50; class not known)
struct Struct_140c3d8c0_o_unk50 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c3d8c0_o_unk50) == 0x18, "Struct_140c3d8c0_o_unk50 layout");
}

namespace {
// Struct_140c3d8c0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3d8c0_o {
    unsigned char _pad_0[0x50];
    Struct_140c3d8c0_o_unk50* unk50;  // 50
};
static_assert(sizeof(Struct_140c3d8c0_o) == 0x58, "Struct_140c3d8c0_o layout");
}

namespace {
// Struct_140c3d8c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3d8c0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x78];
    float unk80;                        // 80
    float unk84;                        // 84
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140c3d8c0_p) == 0x90, "Struct_140c3d8c0_p layout");
}

namespace {
// Struct_140c3d8c0_te: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3d8c0_te {
    void* payload;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned short unk14;               // 14
    unsigned char _pad_16[0x6];
    int unk1C;                          // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c3d8c0_te) == 0x28, "Struct_140c3d8c0_te layout");
}

typedef uint64_t u64;

extern "C" char DAT_141b58020[];  // ""
extern "C" char DAT_14190b1c0[];  // "/"
extern "C" char DAT_1420c7978[];  // bool: record every clip generator
extern "C" char DAT_1421a3cb0[];  // function-local static BSFixedString ("")
extern "C" int DAT_1421a3cb8;  // its magic-static guard
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" char DAT_1419de9f0[];  // hkbPoseMatchingGeneratorInternalState vftable
extern "C" __declspec(thread) int _Init_thread_epoch;

// _errno / _invalid_parameter_noinfo: CRT imports (IAT 0x1417c8fa0 / 0x1417c8fb0), declared by <stdlib.h>
#include <stdlib.h>
#include "global_names.h"  // global names
#include "array_element.h"

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_ctor_4c4c0(char** self, const char* str);  // 14034c4c0
extern "C" Struct_140be0b90* BSString_Append_bacf0(char* self, const char* src);  // 1403bacf0
extern "C" u64 hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, u64 key, u64 defaultVal);  // 140aa6960
extern "C" u64* hkStringPtr_ctor_a76e0(u64* self, u64 v);  // 140aa76e0
extern "C" void hkStringPtr_dtor(u64* self, u64 a2, int a3);  // 140aa77d0
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, char* o);  // 140ace3b0
extern "C" void* GetHkbClipGeneratorClass(void);  // 140add7d0
extern "C" void* GetGlobal_dda60(void);  // 140adda60
extern "C" void* GetGlobal_de3f0(void);  // 140ade3f0
extern "C" void* GetHkbStateMachineClass(void);  // 140adf8b0
extern "C" void* GetGlobal_dfb20(void);  // 140adfb20
extern "C" float hkbClipGenerator_getLocalLocalTime(char* a);  // 140ae9b50
extern "C" u64 hkbStateMachine_getStateIndex(char* self, int index, u64 a3);  // 140af4a30
extern "C" void* GetGlobal_afd20(void);  // 140bafd20
extern "C" void* GetGlobal_afd50(void);  // 140bafd50
extern "C" void* GetGlobal_aff60(void);  // 140baff60
extern "C" void* GetGlobal_affa0(void);  // 140baffa0
extern "C" void* GetGlobal_b0020(void);  // 140bb0020
extern "C" void* GetGlobal_b00b0(void);  // 140bb00b0
extern "C" void* GetGlobal_b00e0(void);  // 140bb00e0
extern "C" long long* BSScrapArray_Record0x10_ctor(long long* s, char* o);  // 140bd7050
extern "C" void TwoScrapArrays0x40_dtor(char* self);  // 140bd91d0
extern "C" unsigned BSScrapArray_append(char* scrapArray, char* srcElem);  // 140c40820
extern "C" unsigned sub_140c408b0(void* owner, void* elem);
extern "C" char* BShkbUtils_BuildNodePath(char* a1, uintptr_t* a2, char* a3);  // 140c40b40
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_BSFixedString_41290(void);  // 141741290

namespace {

// BSStaticStringT<260>: inline buffer, then {char* data @+0x108; u16 len @+0x110; u16 cap @+0x112}
struct PathBuf {
    char buf[0x108];
    char* p;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
static_assert(offsetof(PathBuf, p) == 0x108, "PathBuf.p");
static_assert(offsetof(PathBuf, cap) == 0x112, "PathBuf.cap");

// BSScrapArray {allocator +0, data +8, capacity +0x10, size +0x18}
struct ScrapArray {
    void* alloc;
    char* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1c;
};
static_assert(sizeof(ScrapArray) == 0x20, "ScrapArray");

// {functor vtable, array} pair handed to the BSTArray grow helper
struct Functor {
    void* vtbl;
    void* arr;
};

__forceinline unsigned PushBack(char* arrArg, unsigned elemSize) {
    Struct_140c3d8c0_PushBack_arr* arr = (Struct_140c3d8c0_PushBack_arr*)arrArg;
    Functor f;
    f.vtbl = vtbl_1417efb40;
    f.arr = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(arr->unk18, &f, arr->unk10, elemSize);
    f.vtbl = vtbl_1417e1408;
    return idx;
}

// inlined BSFixedString(const char*): construct, then fall back to the shared empty string for null
__forceinline void FsInit(char** s, const char* str) {
    BSFixedString_ctor_b0f90(s, str);
    if (!str)
        BSFixedString_assign_b11e0(s, (char**)InputEvent_QUserEvent_7eed0());
}

// function-local static BSFixedString (empty) at DAT_1421a3cb0
__forceinline char** EmptyStatic() {
    if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard == -1) {
            BSFixedString_ctor_b1040((void**)BSFixedString_QEmptyString_empty, (void* const*)InputEvent_QUserEvent_7eed0());
            crt_atexit(AtExit_BSFixedString_41290);
            crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
        }
    }
    return (char**)BSFixedString_QEmptyString_empty;
}

__forceinline const char* PathStr(const PathBuf& pb) {
    return pb.p ? pb.p : str_Empty_19;
}

// bone/variable name of entry `idx` of obj's table at +0x90 (tagged pointer at +0x60)
__forceinline const char* NameAt(char* obj, long long idx) {
    return (const char*)(*(u64*)&((Struct_NameAt_unk90*)(*ARRAY_ELEMENT(char*, (((Struct_140c3d8c0_obj*)obj)->unk90), idx)))->unk60 & ~1ULL);
}

// path = "<parent name>/<obj name>" into pb (pb freshly zeroed by the caller)
__forceinline void BuildPath(PathBuf& pb, char* entry, char* obj, u64* h) {
    hkStringPtr_ctor_a76e0(h, ((Struct_140c3d8c0_obj*)obj)->name & ~1ULL);
    Struct_140c3d8c0_BuildPath_parent* parent = (Struct_140c3d8c0_BuildPath_parent*)((Struct_140c3d8c0_entry*)entry)->unk60;
    if (pb.cap < 1) {
        pb.p = pb.buf;
        pb.cap = 0x104;
        crt_memcpy_s_0c240(pb.p, pb.cap, str_Empty_19, 0);
        pb.p[0] = 0;
        pb.len = 0;
    } else if (pb.p) {
        if (pb.p != str_Empty_19)
            crt_memcpy_s_0c240(pb.p, pb.cap, str_Empty_19, 0);
        pb.p[0] = 0;
        pb.len = 0;
    }
    if (parent) {
        BSString_Append_bacf0(pb.buf, (const char*)(parent->unk38 & ~1ULL));
        BSString_Append_bacf0(pb.buf, str_Slash);
    }
    BSString_Append_bacf0(pb.buf, (const char*)(*h & ~1ULL));
    hkStringPtr_dtor(h, 0, 0);
}

__forceinline void Copy48(__m128i out[3], const char* src) {
    if (src) {
        out[0] = _mm_loadu_si128((const __m128i*)src);
        out[1] = _mm_loadu_si128((const __m128i*)&((Struct_Copy48_a1*)src)->unk10[0]);
        out[2] = _mm_loadu_si128((const __m128i*)&((Struct_Copy48_a1*)src)->unk20[0]);
    } else {
        out[0] = _mm_setzero_si128();
        out[1] = _mm_setzero_si128();
        out[2] = _mm_setzero_si128();
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

// record pushed into a3+0x00 (0x20)
struct ClipRec {
    char* name;
    char* clip;
    uint32_t first;
    uint32_t start;
    uint32_t count;
    uint32_t pad;
};
// record pushed into a3+0x80 (0x28)
struct TriggerRec {
    char* s0;
    char* s1;
    char* s2;
    uint32_t d18;
    float f1c;
    uint16_t w20;
    uint16_t w22;
    uint16_t w24;
    uint8_t b26;
    uint8_t b27;
};
static_assert(sizeof(TriggerRec) == 0x28, "TriggerRec");
// {name, value} records handed to sub_140c40820 / sub_140c408b0
struct NamedVal {
    char* name;
    union {
        float f;
        uint32_t u;
        uint8_t b;
    };
    uint32_t pad;
};
// record pushed into a3+0x140 (0xa0)
struct XformRec {
    char* name;
    uint8_t m[9][16];
    uint64_t tail;
};
static_assert(sizeof(XformRec) == 0xa0, "XformRec");
struct XformTail {
    float f;
    uint8_t a;
    uint8_t b;
    uint16_t pad;
};
// record pushed into a3+0xe0 (0x48)
struct ArrRec {
    char* name;
    ScrapArray a;
    ScrapArray b;
};
static_assert(sizeof(ArrRec) == 0x48, "ArrRec");
// record pushed into a3+0x120 (0x40)
struct RotRec {
    char* name;
    uint8_t m[3][16];
    uint64_t tail;
};
static_assert(sizeof(RotRec) == 0x40, "RotRec");
// record pushed into a3+0x160 (0x20)
struct PoseRec {
    char* name;
    uint8_t v[16];
    uint16_t w;
    uint8_t b;
    uint8_t pad;
    uint32_t pad2;
};
static_assert(sizeof(PoseRec) == 0x20, "PoseRec");
// hkbPoseMatchingGeneratorInternalState on the stack
struct PoseState {
    void* vtbl;
    uint32_t memSizeAndRef;
    uint32_t pad;
    int32_t currentMatch;
    int32_t bestMatch;
    float timeSinceBetterMatch;
    float error;
    uint8_t reset;
    uint8_t pad2[7];
};
static_assert(sizeof(PoseState) == 0x28, "PoseState");

__forceinline void ScrapInit(ScrapArray* a) {
    _mm_storeu_si128((__m128i*)a, _mm_setzero_si128());
    a->cap = 0;
    BSTArrayBase_ctor((char*)&a->size);
}
__forceinline void ScrapFree(ScrapArray* a) {
    if (a->data) {
        BSScrapArrayAllocator_Deallocate(a);
        a->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a->size);
}

__forceinline void* ClassOf(char* node) {
    if (!node)
        return nullptr;
    return ((void* (*)(char*))(*(const hkReferencedObject_vtbl**)node)->getClassType)(node);  // class: GUESS (confidence: medium) (read, not recorded)
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c3d8c0(hkbCharacter* character /* src: GUESS (high) */, char includeTiming /* src: GUESS (medium) */, char* output /* src: GUESS (medium) */) {
    hkbBehaviorGraph* graph = character->behaviorGraph;
    if (!graph)
        return;
    Struct_140c3d8c0_hdr* hdr = (Struct_140c3d8c0_hdr*)*(char**)&graph->activeNodes;
    Struct_140c3d8c0_entry* entry = (Struct_140c3d8c0_entry*)*(char**)hdr;
    if ((char*)entry == (char*)&((Struct_140c3d8c0_entry_el*)entry)[(long long)hdr->count])
        return;
    do {
        Opaque_140c3d8c0_cls* cls = (Opaque_140c3d8c0_cls*)ClassOf(entry->node);

        if (GetHkbStateMachineClass() == cls) {
            // hkbClipGenerator: clip name + triggers
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                BShkbUtils_BuildNodePath(entry->unk60, &obj->name, pb.buf);
                uint32_t nTrig = obj->nTrig;
                int nAnims = obj->nAnims;
                if (((int)hkbStateMachine_getStateIndex((char*)obj, obj->unk80, 0) < nAnims &&
                     (nTrig != 0 || obj->unk86 > 1 || obj->unk68 != obj->unk80)) ||
                    bAlwaysSaveAllInfo_Animation[0] != 0) {
                    int ai = hkbStateMachine_getStateIndex((char*)obj, obj->unk80, 0);
                    const char* animName = NameAt((char*)obj, ai);
                    uint32_t start = ((Struct_140c3d8c0_a3*)output)->triggerCount;
                    uint32_t first = obj->unk80;

                    struct {
                        char* name;
                        uint32_t first;
                        uint32_t start;
                        uint32_t count;
                    } cr;
                    FsInit(&cr.name, animName);
                    cr.first = first;
                    cr.start = start;
                    cr.count = nTrig;

                    TriggerRec tr;
                    BSFixedString_ctor_b1040((void**)&tr.s0, (void* const*)InputEvent_QUserEvent_7eed0());
                    BSFixedString_ctor_b1040((void**)&tr.s1, (void* const*)InputEvent_QUserEvent_7eed0());
                    BSFixedString_ctor_b1040((void**)&tr.s2, (void* const*)InputEvent_QUserEvent_7eed0());

                    for (uint32_t i = 0; i < nTrig; ++i) {
                        Struct_140c3d8c0_te* te = &((Struct_140c3d8c0_te*)obj->transitions)[(long long)(int)i];
                        Struct_140c3d8c0_bone* bone;
                        if ((int16_t)te->unk10 == -1) {
                            Struct_140c3d8c0_owner* owner;
                            if ((int16_t)te->unk14 == -1)
                                owner = (Struct_140c3d8c0_owner*)obj;
                            else
                                owner = (Struct_140c3d8c0_owner*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(*(char**)((char*)graph + offsetof(hkbBehaviorGraph, globalTransitionData.unk00)) + 0x50,
                                                                                                                                (u64)(long long)te->unk14, 0);
                            bone = (Struct_140c3d8c0_bone*)&((Struct_140c3d8c0_unk10_el*)owner->unkA0->unk10)[(long long)(int16_t)te->unk12];
                        } else {
                            Struct_140c3d8c0_o* o = (Struct_140c3d8c0_o*)((char**)obj->unk90)[(long long)te->unk10];
                            bone = (Struct_140c3d8c0_bone*)&((Struct_140c3d8c0_unk10_el*)o->unk50->unk10)[(long long)(int16_t)te->unk12];
                        }
                        tr.d18 = te->unk20;
                        BSFixedString_assign_b11e0(&tr.s2, EmptyStatic());

                        Struct_140c3d8c0_src* src;
                        if (bone && (bone->boolFlags & 0x2000) && (int16_t)te->unk14 != -1)
                            src = (Struct_140c3d8c0_src*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(*(char**)((char*)graph + offsetof(hkbBehaviorGraph, globalTransitionData.unk00)) + 0x50,
                                                                                                                        (u64)(long long)te->unk14, 0);
                        else
                            src = (Struct_140c3d8c0_src*)obj;
                        int ei = hkbStateMachine_getStateIndex((char*)src, te->unk20, 0);
                        if (ei >= 0 && ei < src->unk98) {
                            char* tmp;
                            FsInit(&tmp, NameAt((char*)src, ei));
                            BSFixedString_assign_b11e0(&tr.s2, &tmp);
                            BSFixedString_Release(&tmp);
                        }
                        if ((int)BSFixedString_length(&tr.s2) == 0) {
                            --cr.count;
                            continue;
                        }

                        tr.f1c = 0.5f;
                        tr.b27 = 0;
                        char* payload = (char*)te->payload;
                        if (payload) {
                            Opaque_140c3d8c0_pc* pc = (Opaque_140c3d8c0_pc*)((void* (*)(char*))(*(const hkReferencedObject_vtbl**)payload)->getClassType)(payload);
                            if (GetGlobal_dfb20() == pc) {
                                Struct_140c3d8c0_p* p = (Struct_140c3d8c0_p*)te->payload;
                                float lo = p->unk84;
                                float sum = lo + p->unk80;
                                if (sum > 0.0f)
                                    tr.f1c = lo / sum;
                                else
                                    tr.f1c = 1.0f;
                                tr.b27 = p->unk88 != 0;
                            }
                        }
                        tr.w22 = te->unk12;
                        tr.w20 = te->unk14;
                        {
                            char* tmp;
                            FsInit(&tmp, (const char*)(obj->name & ~1ULL));
                            BSFixedString_assign_b11e0(&tr.s0, &tmp);
                            BSFixedString_Release(&tmp);
                        }
                        tr.w24 = te->unk10;
                        tr.b26 = (int16_t)te->unk14 != -1;
                        BSFixedString_assign_b11e0(&tr.s1, EmptyStatic());

                        long long bi = (int16_t)hkbStateMachine_getStateIndex((char*)obj, te->unk1C, 0);
                        if ((int)bi >= 0 && (int)bi < obj->nAnims) {
                            char* tmp;
                            FsInit(&tmp, NameAt((char*)obj, bi));
                            BSFixedString_assign_b11e0(&tr.s1, &tmp);
                            BSFixedString_Release(&tmp);
                        }
                        if ((int)BSFixedString_length(&tr.s1) == 0) {
                            --cr.count;
                            continue;
                        }
                        Struct_140c3d8c0_arr* arr = (Struct_140c3d8c0_arr*)&((Struct_140c3d8c0_a3*)output)->unk80[0];
                        unsigned idx = PushBack((char*)arr, 0x28);
                        if (idx != 0xffffffffu) {
                            TriggerRec* d = &((TriggerRec*)arr->entries)[(u64)idx];
                            BSFixedString_ctor_b1040((void**)&d->s0, (void* const*)&tr.s0);
                            BSFixedString_ctor_b1040((void**)&d->s1, (void* const*)&tr.s1);
                            BSFixedString_ctor_b1040((void**)&d->s2, (void* const*)&tr.s2);
                            d->d18 = tr.d18;
                            d->f1c = tr.f1c;
                            d->w20 = tr.w20;
                            d->w22 = tr.w22;
                            d->w24 = tr.w24;
                            d->b26 = tr.b26;
                            d->b27 = tr.b27;
                        }
                    }

                    {
                        const char* s = PathStr(pb);
                        char* tmp;
                        FsInit(&tmp, s);
                        ClipRec rec;
                        BSFixedString_ctor_b1040((void**)&rec.name, (void* const*)&tmp);
                        BSFixedString_ctor_b1040((void**)&rec.clip, (void* const*)&cr.name);
                        rec.first = cr.first;
                        rec.start = cr.start;
                        rec.count = cr.count;
                        BSFixedString_Release(&tmp);
                        unsigned idx = PushBack(output, 0x20);
                        if (idx != 0xffffffffu) {
                            ClipRec* d = (ClipRec*)(((Struct_140c3d8c0_a3*)output)->clipRecords + ((u64)idx << 5));
                            BSFixedString_ctor_b1040((void**)&d->name, (void* const*)&rec.name);
                            BSFixedString_ctor_b1040((void**)&d->clip, (void* const*)&rec.clip);
                            d->first = rec.first;
                            d->start = rec.start;
                            d->count = rec.count;
                        }
                        BSFixedString_Release(&rec.clip);
                        BSFixedString_Release(&rec.name);
                    }
                    BSFixedString_Release(&tr.s2);
                    BSFixedString_Release(&tr.s1);
                    BSFixedString_Release(&tr.s0);
                    BSFixedString_Release(&cr.name);
                }
            }
        } else if (GetHkbClipGeneratorClass() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj && includeTiming) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                BShkbUtils_BuildNodePath(entry->unk60, &obj->name, pb.buf);
                float v = hkbClipGenerator_getLocalLocalTime((char*)obj);
                const char* s = PathStr(pb);
                char* tmp;
                FsInit(&tmp, s);
                NamedVal r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                r.f = v;
                BSFixedString_Release(&tmp);
                BSScrapArray_append((char*)&((Struct_140c3d8c0_a3*)output)->clipTimes[0], (char*)&r);
                BSFixedString_Release(&r.name);
            }
        } else if (GetGlobal_afd50() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj && *(char**)obj->child) {
                XformTail tail;
                tail.f = obj->unk110;
                tail.a = obj->unk6C != 0;
                tail.b = obj->unk12A != 0;
                __m128i localRows[3], m1[3], m2[3];
                Copy48(localRows, (char*)&obj->unk80);
                Copy48(m1, (char*)((Struct_140c3d8c0_obj_2*)obj)->unkE0);
                Copy48(m2, (char*)&obj->transitions);
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                BShkbUtils_BuildNodePath(entry->unk60, &obj->name, pb.buf);
                const char* s = PathStr(pb);
                char* tmp;
                FsInit(&tmp, s);
                XformRec r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                _mm_storeu_si128((__m128i*)&r.m[0], localRows[0]);
                _mm_storeu_si128((__m128i*)&r.m[1], localRows[1]);
                _mm_storeu_si128((__m128i*)&r.m[2], localRows[2]);
                _mm_storeu_si128((__m128i*)&r.m[3], m1[0]);
                _mm_storeu_si128((__m128i*)&r.m[4], m1[1]);
                _mm_storeu_si128((__m128i*)&r.m[5], m1[2]);
                _mm_storeu_si128((__m128i*)&r.m[6], m2[0]);
                _mm_storeu_si128((__m128i*)&r.m[7], m2[1]);
                _mm_storeu_si128((__m128i*)&r.m[8], m2[2]);
                r.tail = *(uint64_t*)&tail;
                Struct_140c3d8c0_arr* arr = (Struct_140c3d8c0_arr*)&((Struct_140c3d8c0_a3*)output)->unk140[0];
                unsigned idx = PushBack((char*)arr, 0xa0);
                // retail does not check for a failed grow here
                XformRec* d = &((XformRec*)arr->entries)[(u64)idx];
                BSFixedString_ctor_b1040((void**)&d->name, (void* const*)&r.name);
                for (int k = 0; k < 9; ++k)
                    _mm_storeu_si128((__m128i*)&d->m[k], _mm_loadu_si128((const __m128i*)&r.m[k]));
                d->tail = r.tail;
                BSFixedString_Release(&r.name);
                BSFixedString_Release(&tmp);

                hkReferencedObject* child = (hkReferencedObject*)*(char**)obj->child;
                Opaque_140c3d8c0_cc* cc = (Opaque_140c3d8c0_cc*)((void* (*)(char*))(*(const hkReferencedObject_vtbl**)child)->getClassType)((char*)child);
                if (cc == GetHkbClipGeneratorClass()) {
                    PathBuf childPath;
                    childPath.p = nullptr;
                    *(uint32_t*)&childPath.len = 0;
                    hkbNode* cobj = (hkbNode*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, *(char**)obj->child);
                    BShkbUtils_BuildNodePath(entry->unk60, (uintptr_t*)&cobj->name, childPath.buf);
                    float v = hkbClipGenerator_getLocalLocalTime((char*)cobj);
                    const char* childPathText = PathStr(childPath);
                    char* tmp2;
                    FsInit(&tmp2, childPathText);
                    NamedVal nv;
                    BSFixedString_ctor_b1040((void**)&nv.name, (void* const*)&tmp2);
                    nv.f = v;
                    BSFixedString_Release(&tmp2);
                    BSScrapArray_append((char*)&((Struct_140c3d8c0_a3*)output)->clipTimes[0], (char*)&nv);
                    BSFixedString_Release(&nv.name);
                }
            }
        } else if (GetGlobal_de3f0() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                BShkbUtils_BuildNodePath(entry->unk60, &obj->name, pb.buf);
                uint8_t v = obj->unk61 != 0;
                const char* s = PathStr(pb);
                char* tmp;
                FsInit(&tmp, s);
                NamedVal r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                r.b = v;
                BSFixedString_Release(&tmp);
                sub_140c408b0((char*)&((Struct_140c3d8c0_a3*)output)->unk60[0], &r);
                BSFixedString_Release(&r.name);
            }
        } else if (GetGlobal_afd20() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj && includeTiming) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                BShkbUtils_BuildNodePath(entry->unk60, &obj->name, pb.buf);
                float v = *(float*)&obj->unk68;
                const char* s = PathStr(pb);
                char* tmp;
                FsInit(&tmp, s);
                NamedVal r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                r.f = v;
                BSFixedString_Release(&tmp);
                BSScrapArray_append((char*)&((Struct_140c3d8c0_a3*)output)->unk40[0], (char*)&r);
                BSFixedString_Release(&r.name);
            }
        } else if (GetGlobal_aff60() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                BShkbUtils_BuildNodePath(entry->unk60, &obj->name, pb.buf);
                const char* s = PathStr(pb);
                char* tmp;
                FsInit(&tmp, s);
                NamedVal r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                r.u = obj->unk54;
                BSFixedString_Release(&tmp);
                BSScrapArray_append((char*)&((Struct_140c3d8c0_a3*)output)->unkC0[0], (char*)&r);
                BSFixedString_Release(&r.name);
            }
        } else if (GetGlobal_affa0() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                u64 h;
                BuildPath(pb, (char*)entry, (char*)obj, &h);
                ScrapArray a, b;
                ScrapInit(&a);
                ScrapInit(&b);
                for (int i = 0; i < *(int*)obj->unk60; ++i) {
                    const char* src = ((long long)i << 6) + obj->transforms + 0x30;
                    __m128i v;
                    if (src) {
                        v = _mm_loadu_si128((const __m128i*)src);
                    } else {
                        v = _mm_setzero_si128();
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    unsigned idx = PushBack((char*)&a, 0x10);
                    if (idx != 0xffffffffu)
                        _mm_storeu_si128(&((__m128i*)a.data)[(u64)idx], v);
                }
                for (int i = 0; i < obj->unk70; ++i) {
                    const char* src = ((long long)i << 6) + *(char**)&obj->unk68 + 0x30;
                    __m128i v;
                    if (src) {
                        v = _mm_loadu_si128((const __m128i*)src);
                    } else {
                        v = _mm_setzero_si128();
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    unsigned idx = PushBack((char*)&b, 0x10);
                    if (idx != 0xffffffffu)
                        _mm_storeu_si128(&((__m128i*)b.data)[(u64)idx], v);
                }
                const char* s = PathStr(pb);
                char* tmp;
                FsInit(&tmp, s);
                ArrRec r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                BSScrapArray_Record0x10_ctor((long long*)&r.a, (char*)&a);
                BSScrapArray_Record0x10_ctor((long long*)&r.b, (char*)&b);
                BSFixedString_Release(&tmp);
                Struct_140c3d8c0_arr* arr = (Struct_140c3d8c0_arr*)&((Struct_140c3d8c0_a3*)output)->unkE0[0];
                unsigned idx = PushBack((char*)arr, 0x48);
                if (idx != 0xffffffffu) {
                    ArrRec* d = &((ArrRec*)arr->entries)[(u64)idx];
                    BSFixedString_ctor_b1040((void**)&d->name, (void* const*)&r.name);
                    BSScrapArray_Record0x10_ctor((long long*)&d->a, (char*)&r.a);
                    BSScrapArray_Record0x10_ctor((long long*)&d->b, (char*)&r.b);
                }
                TwoScrapArrays0x40_dtor((char*)&r.a);
                BSFixedString_Release(&r.name);
                ScrapFree(&b);
                ScrapFree(&a);
            }
        } else if (GetGlobal_b0020() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                u64 h;
                BuildPath(pb, (char*)entry, (char*)obj, &h);
                const char* s = PathStr(pb);
                char* tmp;
                FsInit(&tmp, s);
                NamedVal r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                r.b = *(uint8_t*)&obj->unk90;
                BSFixedString_Release(&tmp);
                sub_140c408b0((char*)&((Struct_140c3d8c0_a3*)output)->unk100[0], &r);
                BSFixedString_Release(&r.name);
            }
        } else if (GetGlobal_b00b0() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj) {
                char* tmp;
                FsInit(&tmp, (const char*)(obj->name & ~1ULL));
                NamedVal r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                r.u = *(uint32_t*)&obj->unk6C;
                BSFixedString_Release(&tmp);
                BSScrapArray_append((char*)&((Struct_140c3d8c0_a3*)output)->unkA0[0], (char*)&r);
                BSFixedString_Release(&r.name);
            }
        } else if (GetGlobal_b00e0() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                u64 h;
                BuildPath(pb, (char*)entry, (char*)obj, &h);
                __m128i m[3];
                Copy48(m, (char*)&obj->unk90);
                struct {
                    float a;
                    float b;
                } t;
                t.a = *(float*)&obj->unk80;
                t.b = obj->unkC0;
                const char* s = PathStr(pb);
                char* tmp;
                FsInit(&tmp, s);
                RotRec r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)&tmp);
                _mm_storeu_si128((__m128i*)&r.m[0], m[0]);
                _mm_storeu_si128((__m128i*)&r.m[1], m[1]);
                _mm_storeu_si128((__m128i*)&r.m[2], m[2]);
                r.tail = *(uint64_t*)&t;
                BSFixedString_Release(&tmp);
                Struct_140c3d8c0_arr* arr = (Struct_140c3d8c0_arr*)&((Struct_140c3d8c0_a3*)output)->unk120[0];
                unsigned idx = PushBack((char*)arr, 0x40);
                if (idx != 0xffffffffu) {
                    RotRec* d = (RotRec*)(arr->entries + ((u64)idx << 6));
                    BSFixedString_ctor_b1040((void**)&d->name, (void* const*)&r.name);
                    _mm_storeu_si128((__m128i*)&d->m[0], _mm_loadu_si128((const __m128i*)&r.m[0]));
                    _mm_storeu_si128((__m128i*)&d->m[1], _mm_loadu_si128((const __m128i*)&r.m[1]));
                    _mm_storeu_si128((__m128i*)&d->m[2], _mm_loadu_si128((const __m128i*)&r.m[2]));
                    d->tail = r.tail;
                }
                BSFixedString_Release(&r.name);
            }
        } else if (GetGlobal_dda60() == cls) {
            Struct_140c3d8c0_obj* obj = (Struct_140c3d8c0_obj*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)graph, entry->node);
            if (obj) {
                PathBuf pb;
                pb.p = nullptr;
                *(uint32_t*)&pb.len = 0;
                u64 h;
                BuildPath(pb, (char*)entry, (char*)obj, &h);
                PoseState st;
                st.memSizeAndRef = 0x1ffff;
                st.vtbl = hkbPoseMatchingGeneratorInternalState_vftable;
                ((void (*)(char*, PoseState*))(*(const hkbNode_vtbl**)obj)->getInternalState)((char*)obj, &st);
                struct {
                    int32_t a;
                    int32_t b;
                    float c;
                    float d;
                    uint16_t w;
                    uint8_t r;
                    uint8_t pad;
                } pr;
                uint8_t reset = st.reset != 0;
                pr.w = (uint16_t)(int16_t)obj->unkD0;
                pr.a = st.currentMatch;
                pr.b = st.bestMatch;
                pr.c = st.timeSinceBetterMatch;
                pr.d = st.error;
                pr.r = reset;
                char* tmp;
                Opaque_140c3d8c0_ps* ps = (Opaque_140c3d8c0_ps*)BSFixedString_ctor_4c4c0(&tmp, PathStr(pb));
                PoseRec r;
                BSFixedString_ctor_b1040((void**)&r.name, (void* const*)ps);
                _mm_storeu_ps((float*)r.v, _mm_loadu_ps((const float*)&pr));
                *(uint32_t*)&r.w = *(uint32_t*)&pr.w;
                BSFixedString_Release(&tmp);
                Struct_140c3d8c0_arr* arr = (Struct_140c3d8c0_arr*)&((Struct_140c3d8c0_a3*)output)->unk160[0];
                unsigned idx = PushBack((char*)arr, 0x20);
                if (idx != 0xffffffffu) {
                    PoseRec* d = (PoseRec*)(arr->entries + ((u64)idx << 5));
                    BSFixedString_ctor_b1040((void**)&d->name, (void* const*)&r.name);
                    _mm_storeu_ps((float*)d->v, _mm_loadu_ps((const float*)r.v));
                    *(uint32_t*)&d->w = *(uint32_t*)&r.w;
                }
                BSFixedString_Release(&r.name);
            }
        }

        ++entry;
    } while ((char*)entry != (char*)&((Struct_140c3d8c0_hdr_el*)(*(char**)hdr))[(long long)hdr->count]);
}
