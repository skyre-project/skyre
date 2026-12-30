// NiControllerManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiControllerManager.cpp.
#include "types/NiAVObject.h"
#include "types/NiAVObjectPaletteEntry.h"
#include "types/NiDefaultAVObjectPalette.h"
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "types/NiAVObjectPalette.h"
#include "types/NiObjectNET.h"
#include "types/Struct_140f6a250.h"
#include "types/NiTimeController.h"
#include "types/NiControllerManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/NiControllerSequence.h"
#include "types/NiInterpolator.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/_nested.h"
#include <stdint.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "ni_object_array.h"
#include "types/Struct_140f507a0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/NiTimeControllerState.h"
#include "types/NiCloningProcess.h"
#include "types/NiStream.h"

namespace {
// Struct_140f507a0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f507a0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char sequence[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f507a0_entry_2) == 0x10, "Struct_140f507a0_entry_2 layout");
}

namespace {
// Struct_140f51570_chosen_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f51570_chosen_2 {
    unsigned char _pad_0[0x54];
    unsigned char rotation[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f51570_chosen_2) == 0x58, "Struct_140f51570_chosen_2 layout");
}

namespace {
// Struct_140f4fce0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f4fce0_this {
    unsigned char _pad_0[0xBC];
    unsigned int unkBC;  // BC
};
static_assert(sizeof(Struct_140f4fce0_this) == 0xC0, "Struct_140f4fce0_this layout");
}

namespace {
// Struct_140f507a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f507a0_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f507a0_entry) == 0x18, "Struct_140f507a0_entry layout");
}

namespace {
// Struct_140f50860_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f50860_this {
    unsigned char _pad_0[0x6C];
    unsigned int activeCount;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f50860_this) == 0x70, "Struct_140f50860_this layout");
}

namespace {
// Struct_140f51570_chosen: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f51570_chosen {
    unsigned char _pad_0[0x1A];
    unsigned char interpCount;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x2D];
    float translateX;                        // 48  src: GUESS (medium)
    float translateY;                        // 4C  src: GUESS (medium)
    float translateZ;                        // 50  src: GUESS (medium)
    unsigned char _pad_54[0x10];
    float scale;  // 64  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    unsigned char isReset;  // 70  src: GUESS (medium)
    unsigned char _pad_71[0x3];
};
static_assert(sizeof(Struct_140f51570_chosen) == 0x74, "Struct_140f51570_chosen layout");
}

namespace {
// Struct_140f50050_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f50050_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140f50050_slot) == 0x8, "Struct_140f50050_slot layout");
}

namespace {
struct Struct_140f51570_rtti;
}

// Opaque_140f50310_hitValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f50310_hitValue;

namespace {
// Struct_140f51570_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f51570_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f51570_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f51570_rtti) == 0x10, "Struct_140f51570_rtti layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" Struct_140f6a250* BSAnimNoteListener_ctor(Struct_140f6a250* p);
extern "C" char DAT_141a51d70[];
extern "C" char DAT_141a51d60[];
extern "C" char DAT_141a4ab00[];
extern "C" char DAT_1420cf20c[];
extern "C" char DAT_1420cf08c[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct HomeGuard {
    char* p;
    HomeGuard(char* x) : p(x) {}
    ~HomeGuard() { _ReadWriteBarrier(); }
};
}
extern "C" char DAT_141a51d50[];
extern "C" void NiControllerManager_ClearSequences(void* p);  // 140f53c20
extern "C" void BSAnimNoteListener_dtor(void* p);  // 140f6a280
extern "C" void sub_140f52fc0(void* p);
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void NiPointer_Release_20e30(void* p);  // 140220e30
extern "C" char DAT_14331d820[];
extern "C" bool NiControllerSequence_CreateAllSequencesFromFile_55880(void* self, void* arr);  // 140f55880
extern "C" void NiTArray_SetSize_53d80(void* self, unsigned int n);  // 140f53d80
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {
struct NArr {
    void* vt;  // src: GUESS (low)
    void** data;  // src: GUESS (low)
    unsigned int w38;  // src: GUESS (low)
    unsigned int w3c;  // src: GUESS (low)
    NArr() {
        data = 0;
        w38 = 0;
        w3c = 0x10000;
        vt = NiTObjectArray_NiPointer_NiControllerSequence_vftable;
    }
    ~NArr() {
        vt = NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;
        if (data) {
            unsigned long long* hdr = (unsigned long long*)((char*)data - 8);  // src: GUESS (medium)
            CRT_EHVectorDestructorIterator(data, 8, *hdr, NiPointer_Release_20e30);
            operator_delete_array_sized(hdr, 8 * *hdr + 8);
        }
    }
};
}
struct BSStringPool__Entry;
namespace {
// Struct_140f50310_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f50310_node {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f50310_node) == 0x18, "Struct_140f50310_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" long long NiControllerManager_RemoveSequence_50460(char* self, void* v, volatile long** out);  // 140f50460
extern "C" void NiControllerSequence_ClearTargets(NiControllerSequence*);  // 140f57cb0
extern "C" void EmptyFunction_53990();  // 140f53990
extern "C" char DAT_14331ec58[];
extern "C" char DAT_14331ec68[];
extern "C" char DAT_14331dde8[];
extern "C" char DAT_1420cf010[];
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" float DAT_141a53380;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
// Struct_140f51900_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f51900_bucket {
    unsigned long long unk00;           // 00
    long long seqPtr;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f51900_bucket) == 0x18, "Struct_140f51900_bucket layout");
}
extern "C" unsigned char BSTHashMap_Find_538d0(clib::BSTScatterTable* mapTable, u64* keyPtr, u64* valueOut);  // 140f538d0
extern "C" char NiControllerSequence_StartBlend(long long a, long long b, float c, void* d, int e, float f, float g, long long h);  // 140f57fc0
// NiControllerSequence::StartBlend
namespace {
struct Rel {
    void* p;  // src: GUESS (low)
    explicit Rel(void* x /* src: GUESS (low) */) : p(x) {}
    ~Rel() { BSFixedString_Release((clib::BSFixedString*)p); }
};
}
extern "C" char sub_140f581b0(NiControllerSequence* self, NiControllerSequence* seq, float easeOutTime, float destTime, int priority, float startOffset, float c, NiControllerSequence* e);
extern "C" float DAT_141b5be28;
namespace {
// Struct_140f51ce0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f51ce0_node {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f51ce0_node) == 0x18, "Struct_140f51ce0_node layout");
}
extern "C" float flt_141B5BE28;
namespace {
struct StrGuard {
    char* p;
    __forceinline StrGuard(void* const* src) {
        BSFixedString_ctor_b1040((void**)&p, src);
    }
    __forceinline ~StrGuard() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

struct Entry {
    unsigned long long key;
    char* val;
    Entry* next;
};
}
namespace {
// Struct_140f4f760_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f4f760_object {
    unsigned char _pad_0[0x50];
    void* sequences;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x2];
    unsigned short sequenceCount;  // 5A  src: GUESS (medium)
    unsigned char _pad_5C[0x20];
    unsigned int mapCapacity;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* mapSentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* mapEntries;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f4f760_object) == 0xA0, "Struct_140f4f760_object layout");
}
namespace {
// Struct_140f4f760_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f4f760_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f4f760_unk00) == 0xE8, "Struct_140f4f760_unk00 layout");
}
namespace {
// Struct_140f4f760_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f4f760_p1 {
    Struct_140f4f760_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140f4f760_p1) == 0x8, "Struct_140f4f760_p1 layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" const char DAT_141b58020[];
extern "C" char* DAT_14219e540;
extern "C" int DAT_14219e548;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(char* const* src) {
        ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&data, (void*)src);
    }
    __forceinline ~FixedStr() {
        ((void (*)(void* str))BSFixedString_Release)(&data);
    }
};

struct MapEntry {
    char* key;
    void* val;
    MapEntry* next;
};

struct InitGuard {
    int* g;
    __forceinline ~InitGuard() {
        if (g) ((void (*)(void* guard))crt_Init_thread_footer)(g);
    }
};

__forceinline char** GetEmptyKey() {
    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        ((void (*)(void* guard))crt_Init_thread_header)(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            InitGuard ig{&PathFollowerStatePlayIdle_LoadGame_guard};
            BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            ((int (*)(void (*func)(void)))crt_atexit)(AtExitDestroy_BSFixedStringCS_Static);
            ig.g = nullptr;
            ((void (*)(void* guard))crt_Init_thread_footer)(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    return &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
}

}
extern "C" int DAT_14369a278;
struct MemoryManager;
struct NiControllerManager;
namespace {
// Struct_140f4f9e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f4f9e0_base {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140f4f9e0_base) == 0x76C, "Struct_140f4f9e0_base layout");
}
extern "C" NiControllerManager* NiControllerManager_ctor_52a70(NiControllerManager* p);  // 140f52a70
// 140f52a70
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope() { *slot = old; }
};
}
using SequencePointer = ni::Pointer<NiRefObject>;
extern "C" void* NiTObjectArray_RemoveAt(void* array, void* removed, unsigned int index);  // 140f53ca0
// 140f57cb0: detaches its interpolators
namespace {
struct Sequence {  // NiControllerSequence  src: SHAPE
    unsigned char _pad_0[0x60];
    void* owner;  // 60
};
struct Entry_140f50460 {  // src: SHAPE
    clib::BSFixedString name;           // 00
    const void* sequence;               // 08
    Entry_140f50460* next;              // 10
};
static_assert(sizeof(Entry_140f50460) == 0x18, "sequence map entry layout");
struct Manager {  // NiControllerManager  src: SHAPE
    unsigned char _pad_0[0x48];
    ni::ObjectArray<NiRefObject> sequences;  // 48
    const void** activeSequences;            // 60
    unsigned activeCapacity;                 // 68
    unsigned activeCount;                    // 6C
    unsigned long long unk70;
    clib::BSTScatterTableBody sequencesByName;  // 78
};
static_assert(offsetof(Manager, sequencesByName) == 0x78, "NiControllerManager prefix layout");

__forceinline void Erase(clib::BSTScatterTableBody& table, Entry_140f50460* entry) {
    if (!entry->next)
        return;
    Entry_140f50460* removed = entry;
    if (entry->next == table.sentinel) {
        // the last one of its chain: the one before it, if any, becomes the last
        unsigned hash;
        ((unsigned long long (*)(void* hash, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, *(const unsigned long long*)&entry->name);
        Entry_140f50460* previous = &((Entry_140f50460*)table.entries)[hash & (table.capacity - 1)];
        if (previous != entry) {
            while (previous->next != entry) previous = previous->next;
            previous->next = (Entry_140f50460*)table.sentinel;
        }
    } else {
        // the next one of the chain moves here
        removed = entry->next;
        ((void* (*)(void* string, void* other))BSFixedString_assign_b11e0)(&entry->name, &removed->name);
        entry->sequence = removed->sequence;
        entry->next = removed->next;
    }
    removed->next = nullptr;
    ((void (*)(void* string))BSFixedString_Release)(&removed->name);
    ++table.free;
}
}
namespace {
// Struct_140f50b00_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f50b00_manager {
    unsigned char _pad_0[0x68];
    int state;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f50b00_manager) == 0x6C, "Struct_140f50b00_manager layout");
}
namespace {
// Struct_140f511b0_bucketA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f511b0_bucketA {
    void* name;                        // 00  src: GUESS (medium)
    unsigned long long sequence;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f511b0_bucketA) == 0x18, "Struct_140f511b0_bucketA layout");
}
extern "C" char NiControllerSequence_StartMorph(unsigned long long, unsigned long long, float, int, float, float);  // 140f58370
// 140f58370
namespace {
__forceinline void rel_140eb1100(void* p) { ((void (*)(void* str))BSFixedString_Release)(p); }
}
// Opaque_140f51520_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f51520_reserved;
namespace {
// Struct_140f516f0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f516f0_chain {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f516f0_chain) == 0x10, "Struct_140f516f0_chain layout");
}
// Opaque_140f516f0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f516f0_data;
namespace {
// Struct_140f516f0_sequence: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f516f0_sequence {
    unsigned char _pad_0[0x90];
    void* target;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140f516f0_sequence) == 0x98, "Struct_140f516f0_sequence layout");
}
namespace {
// Struct_140f52020_seq1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f52020_seq1 {
    unsigned char _pad_0[0x30];
    float weight;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140f52020_seq1) == 0x34, "Struct_140f52020_seq1 layout");
}
namespace {
// Struct_140f52020_seq2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f52020_seq2 {
    unsigned char _pad_0[0x30];
    float inv;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140f52020_seq2) == 0x34, "Struct_140f52020_seq2 layout");
}
namespace {
struct StrGuard_140f52020 {
    char* p;  // src: GUESS (medium) (BSFixedString-like string pointer, released on scope exit)
    __forceinline StrGuard_140f52020(void* const* src) {
        ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&p, (void*)src);
    }
    __forceinline ~StrGuard_140f52020() {
        ((void (*)(void* str))BSFixedString_Release)(&p);
    }
};

struct Entry_140f52020 {
    unsigned long long key;  // src: GUESS (low) (hashed string key)
    char* val;  // src: GUESS (low) (sequence pointer)
    Entry_140f52020* next;  // src: GUESS (low) (collision chain link)
};
}
namespace {
// Struct_140f52850_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f52850_unk00_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140f52850_unk00_el) == 0x20, "Struct_140f52850_unk00_el layout");
}
// Opaque_140f52850_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f52850_entry;
namespace {
// Struct_140f52940_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f52940_self {
    unsigned char _pad_0[0x6C];
    unsigned int activeSequenceCount;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f52940_self) == 0x70, "Struct_140f52940_self layout");
}
namespace {
// Struct_140f52940_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f52940_child {
    unsigned char _pad_0[0x68];
    int state;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f52940_child) == 0x6C, "Struct_140f52940_child layout");
}
extern "C" long long NiTimeController_CopyMembers(void*, void*, void*);  // 140ef7cf0
// Opaque_140f4feb0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f4feb0_result;
extern "C" void NiControllerSequence_CreateSequenceFromFile_55640(const char* a, unsigned int b, void* out);  // 140f55640
struct NiStream;
extern "C" long long NiControllerSequence_CreateSequenceFromFile_55750(const NiStream* a, unsigned int b, void* out);  // 140f55750
// 140eb11e0
namespace {
struct RcHold {
    char* p;
    ~RcHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
// Opaque_140f50400_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f50400_ctx;
// Opaque_140f50400_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f50400_request;
// 140f50460
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_140f517e0_targetRec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f517e0_targetRec_2 {
    unsigned char _pad_0[0x54];
    float accumulatedTransformValueRotateW;  // 54  src: GUESS (low) (field of NiBlendAccumTransformInterpolator)
};
static_assert(sizeof(Struct_140f517e0_targetRec_2) == 0x58, "Struct_140f517e0_targetRec_2 layout");
}
namespace {
// Struct_140f517e0_targetRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f517e0_targetRec {
    unsigned char _pad_0[0x48];
    float startValue;                        // 48  src: GUESS (low)
    unsigned int translateY;                 // 4C  src: GUESS (low)
    unsigned int translateZ;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0x10];
    float weightValue;  // 64  src: GUESS (low)
    unsigned char _pad_68[0x8];
    char reset;  // 70  src: GUESS (low) (field of NiBlendAccumTransformInterpolator)
    unsigned char _pad_71[0x3];
};
static_assert(sizeof(Struct_140f517e0_targetRec) == 0x74, "Struct_140f517e0_targetRec layout");
}
namespace {
// Struct_140f517e0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f517e0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f517e0_rtti) == 0x10, "Struct_140f517e0_rtti layout");
}
namespace {
// Struct_140f517e0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f517e0_record {
    float startValue;                        // 00  src: GUESS (low)
    unsigned int translateY;                 // 04  src: GUESS (low)
    unsigned int translateZ;                 // 08  src: GUESS (low)
    unsigned char rotation[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float rotationX;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    float weightValue;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f517e0_record) == 0x20, "Struct_140f517e0_record layout");
}
extern "C" float DAT_1417f4248;

// sub_140f4fa80  name: NiControllerManager::NiControllerManager  // src: FO4_PDB (order: between 140f4f9e0 and 140f4fe10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 550, here 598)
// NiControllerManager ctor: builds controller manager, palette array and ref-counted sequence table; returns this.
NiControllerManager* NiControllerManager::Construct(NiObjectNET* target /* src: GUESS (medium) */, bool cumulative /* src: GUESS (high) */) {
    SKD_FN(140f4fa80);
    HomeGuard homeGuard((char*)this);  // src: GUESS (low) RAII barrier on scope exit
    void* volatile slot;  // src: GUESS (low) scratch slot reused for several stores
    Struct_140f6a250* listener = 0;  // src: GUESS (medium) stored to +0xA0 below
    this->NiTimeController::Construct();
    *(void**)this = NiControllerManager_vftable;
    slot = &this->sequenceArray;
    *(int*)&this->sequenceArray.capacity = 0;
    *(int*)&this->sequenceArray.size = 0xA0000;
    this->sequenceArray.data = nullptr;
    this->sequenceArray.__vftable = NiTObjectArray_NiPointer_NiControllerSequence_vftable;
    slot = &this->activeSequences;
    this->activeSequences.unk00 = 0;
    this->activeSequences.unk08 = 0;
    *(void**)&this->stringMap.capacity = 0;
    this->stringMap.good = 0;
    this->stringMap.sentinel = g_NiControllerManager_data;
    this->stringMap.entries = 0;
    this->cumulative = cumulative;
    slot = &this->tempBlendSeqs;
    this->tempBlendSeqs.unk00 = 0;
    this->tempBlendSeqs.unk08 = 0;
    this->objectPalette = nullptr;
    this->NiTimeController::SetTarget(target);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiDefaultAVObjectPalette* paletteMem = (NiDefaultAVObjectPalette*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (low)
    NiDefaultAVObjectPalette* palette = paletteMem;  // src: GUESS (medium) NiAVObjectPalette stored to +0xC0
    slot = palette;
    if (paletteMem) {
        NiObject_ctor(paletteMem);  // src: GUESS (low)
        *(void**)palette = NiDefaultAVObjectPalette_vftable;
        unsigned capacity = 1;  // src: GUESS (medium) power-of-two capacity, capped near 0x4F
        int shift = 0x1F;  // src: GUESS (low) loop bound
        do {
            if (!shift--)
                break;
            capacity *= 2;
        } while (capacity < 0x4F);
        palette->paletteMap.capacity = capacity;
        palette->paletteMap.free = capacity;
        palette->paletteMap.good = capacity;
        palette->paletteMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiAVObjectPaletteEntry* seqTable = (NiAVObjectPaletteEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * capacity, 0, 0);  // src: GUESS (medium) 0x18-byte entries
        palette->paletteMap.entries = seqTable;
        if (seqTable) {
            int count = palette->paletteMap.capacity;  // src: GUESS (medium) entry count
            if (count) {
                void** entry = &seqTable->object;  // src: GUESS (low)
                do {
                    *entry = 0;
                    entry += 3;
                    --count;
                } while (count);
            }
        }
        *(void**)&palette->scene = target;
        palette->NiDefaultAVObjectPalette::ResetAndFillFromScenegraph();
    } else {
        palette = 0;
    }
    NiAVObjectPalette* oldPalette = this->objectPalette;  // src: GUESS (medium) previous palette ref
    if ((char*)oldPalette != (char*)palette) {
        if (palette)
            _InterlockedIncrement((volatile long*)&palette->_refCount);
        this->objectPalette = palette;
        if (oldPalette && _InterlockedExchangeAdd((volatile long*)((char*)oldPalette + 8), -1) == 1)
            oldPalette->DeleteThis();
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f6a250* listenerMem = (Struct_140f6a250*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    if (listenerMem)
        listener = BSAnimNoteListener_ctor(listenerMem);  // src: GUESS (low)
    *(void**)&this->listener = listener;
    return this;
}

// sub_140f4fce0  name: NiControllerManager::~NiControllerManager  // src: EXE (RTTI NiControllerManager; destructor stores vtbl_141a51d70)
void NiControllerManager::Destruct() {
    SKD_FN(140f4fce0);
    (*(void**)this) = NiControllerManager_vftable;
    NiControllerManager_ClearSequences(&this->sequenceArray);
    ((Struct_140f4fce0_this*)this)->unkBC = 0;
    BSAnimNoteListener* listener = this->listener;
    if (listener) {
        BSAnimNoteListener_dtor(listener);
        operator_delete_sized(listener, 0x18);
    }
    NiAVObjectPalette* paletteRef = this->objectPalette;  // src: GUESS (medium) (refcounted palette pointer)
    if (paletteRef && _InterlockedExchangeAdd((volatile long*)paletteRef + 2, -1) == 1)
        paletteRef->DeleteThis();
    char* blendSeqs = (char*)this->tempBlendSeqs.unk00;  // src: GUESS (medium) (tempBlendSeqs data pointer)
    if (blendSeqs) {
        unsigned long long* blendHeader = (unsigned long long*)(blendSeqs - 8);  // src: GUESS (medium) (count header before data)
        CRT_EHVectorDestructorIterator(blendSeqs, 8, *(unsigned long long*)(blendSeqs - 8), NiPointer_Release_20e30);
        operator_delete_array_sized(blendHeader, 8 * *blendHeader + 8);
    }
    sub_140f52fc0((char*)SCATTER_BODY(&this->stringMap));
    crt_NiFree((char*)this->activeSequences.unk00);
    this->sequenceArray.__vftable = NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;
    char* seqData = (char*)this->sequenceArray.data;  // src: GUESS (medium) (sequenceArray data pointer)
    if (seqData) {
        unsigned long long* seqHeader = (unsigned long long*)(seqData - 8);  // src: GUESS (medium) (count header before data)
        CRT_EHVectorDestructorIterator(seqData, 8, *(unsigned long long*)(seqData - 8), NiPointer_Release_20e30);
        operator_delete_array_sized(seqHeader, 8 * *seqHeader + 8);
    }
    this->dtor();
}

// sub_140f50050  name: NiControllerManager::AddAllSequencesFromFile  // src: FO4_PDB (order: between 140f4fe10 and 140f50460; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 684, here 403)
// Iterates a NiTArray of NiPointer<NiControllerSequence>, updates each sequence and releases the array entries.
bool NiControllerManager::AddAllSequencesFromFile(char* ctx /* src: GUESS (low) */) {
    SKD_FN(140f50050);
    bool result;  // src: GUESS (medium)
    {
        NArr arr;  // src: GUESS (medium)
        if (NiControllerSequence_CreateAllSequencesFromFile_55880(ctx, &arr)) {
            result = true;
            NiTArray_SetSize_53d80(&this->sequenceArray,
                          (unsigned int)this->sequenceArray.freeIdx +
                              (unsigned int)*(unsigned short*)((char*)&arr.w38 + 2));
            for (unsigned int i = 0; i < (unsigned int)*(unsigned short*)((char*)&arr.w38 + 2); ++i) {  // src: GUESS (high)
                NiControllerSequence* seq = (NiControllerSequence*)(arr.data[i]);  // src: GUESS (medium)
                if (seq) {
                    if (BSFixedString_IsEmpty((char*)&seq->accumRootName))
                        BSFixedString_assign_b11e0((char**)&seq->accumRootName, (char**)&this->target->name);
                    result = result && this->AddSequence(seq, (char**)g_EmptyFS, true);
                }
            }
            // Drop the references held by the array entries; free the sequence when the last one goes.
            for (unsigned short j = 0; j < *(unsigned short*)((char*)&arr.w38 + 2); ++j) {  // src: GUESS (high)
                Struct_140f50050_slot* slot = (Struct_140f50050_slot*)&arr.data[j];  // src: GUESS (medium)
                NiRefObject* obj = (NiRefObject*)slot->unk00;  // src: GUESS (medium)
                if (obj) {
                    slot->unk00 = 0;
                    // Refcount drop; vtable slot 1 is the destructor path.
                    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                        obj->DeleteThis();
                }
            }
            *(unsigned int*)((char*)&arr.w38 + 2) = 0;
        } else {
            result = false;
        }
    }
    return result;
}

// sub_140f50310  name: NiControllerManager::RemoveSequence  // src: FO4_PDB (order: between 140f501f0 and 140f50400; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 199, here 219)
long long NiControllerManager::RemoveSequence(void* const* keySrc /* src: GUESS (medium) */, volatile long** refOut /* src: GUESS (medium) */) {
    SKD_FN(140f50310);
    Opaque_140f50310_hitValue* hitValue = 0;  // src: GUESS (medium) value found in the bucket node
    unsigned hash;  // src: GUESS (medium) hash of the key
    unsigned long long key;  // src: GUESS (medium) key copied from keySrc
    unsigned char found = 0;  // src: GUESS (medium) set when the key was located
    long long result;  // src: GUESS (low) return value on the release path
    try {
        BSFixedString_ctor_b1040((void**)&key, keySrc);
        BSCRC32_CRC_8Bytes(&hash, key);
        char* entries = (char*)this->stringMap.entries;  // src: GUESS (medium) bucket array base
        if (entries) {
            Struct_140f50310_node* node = (Struct_140f50310_node*)(entries + 0x18ULL * (hash & (unsigned)(this->stringMap.capacity - 1)));  // src: GUESS (medium) current bucket node
            if (node->next) {
                while (node->unk00 != key) {
                    node = (Struct_140f50310_node*)node->next;
                    if ((char*)node == (char*)this->stringMap.sentinel)
                        goto LABEL_7;
                }
                hitValue = (Opaque_140f50310_hitValue*)node->unk08;
                found = 1;
            }
        }
    LABEL_7:
        BSFixedString_Release((clib::BSFixedString*)&key);
        if (found)
            return NiControllerManager_RemoveSequence_50460((char*)this, hitValue, refOut);
        volatile long* refObj = *refOut;  // src: GUESS (medium) refcounted object to release
        if (refObj) {
            *refOut = 0;
            result = (unsigned)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            if ((unsigned)result == 1)
                ((NiRefObject*)refObj)->DeleteThis();
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140f507a0  name: NiControllerManager::RemoveAllSequences  // src: FO4_PDB (NiControllerManager::RemoveAllSequences, Diaphora partial match (Local affinity, ratio 0.732), agrees with candidate rank 1)
// sub_140f507a0: clears per-slot ptrs at +0x50 (calls 57cb0, zeroes +0x60), runs 53c20 on +0x48, then walks the +0x98 array of 0x18-byte entries and resets counts at +0x80/+0x84.
void NiControllerManager::RemoveAllSequences() {
    SKD_FN(140f507a0);
    unsigned int i;  // src: GUESS (medium) loop index over sequenceArray
    for (i = 0; i < this->sequenceArray.freeIdx; ++i) {
        char* slot = (char*)this->sequenceArray.data;  // src: GUESS (medium) sequence array base
        NiControllerSequence* sequence = (NiControllerSequence*)*(char**)(slot + 8 * i);  // src: GUESS (medium) sequence at index i
        if (sequence) {
            NiControllerSequence_ClearTargets(sequence);
            sequence->owner = nullptr;  // owner is a pointer-sized field at +0x60
        }
    }
    NiControllerManager_ClearSequences(&this->sequenceArray);
    Struct_140f507a0_entry* entry = (Struct_140f507a0_entry*)this->stringMap.entries;  // src: GUESS (medium) first 0x18-byte map entry
    if (entry) {
        int count = this->stringMap.capacity;  // src: GUESS (medium) number of map slots
        if (count) {
            do {
                --count;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_53990)(entry, ((Struct_140f507a0_entry_2*)entry)->sequence);
                    entry->next = 0;
                    BSFixedString_Release((clib::BSFixedString*)entry);
                }
                ++entry;
            } while (count);
            count = this->stringMap.capacity;
        }
        this->stringMap.free = count;
        this->stringMap.good = count;
    } else {
        *(unsigned long long*)&this->stringMap.capacity = 0;
        this->stringMap.good = 0;
    }
}

// sub_140f50860  name: NiControllerManager::DeactivateSequenceAndRemoveFromActive  // src: FO4_PDB (order: between 140f507a0 and 140f52390; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 120, here 120)
unsigned char NiControllerManager::DeactivateSequenceAndRemoveFromActive(NiControllerSequence* obj /* src: GUESS (low) */) {
    SKD_FN(140f50860);
    unsigned char found = 0;  // src: GUESS (medium)
    if (((unsigned char (*)(void*, void*, int, float))(*(const NiControllerSequence_vtbl**)(obj))->Deactivate)(obj, obj, 0, 0.0f)) {
        for (unsigned i = 0; i < ((Struct_140f50860_this*)this)->activeCount; i++) {  // src: GUESS (high)
            if (found)
                break;
            if (((void**)this->activeSequences.unk00)[i] == obj) {
                --((Struct_140f50860_this*)this)->activeCount;
                found = 1;
                // Swap-remove: move the last active entry into the freed slot.
                ((void**)this->activeSequences.unk00)[i] =
                    ((void**)this->activeSequences.unk00)[((Struct_140f50860_this*)this)->activeCount];
            }
        }
    }
    return found;
}

// sub_140f50fd0  name: NiControllerManager::StopBlendFromSequence  // src: FO4_PDB (?StopBlendFromSequence@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 5.0 above the next one)
// sub_140f50fd0: cloned from sub_140f51390 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash-table pair lookup (a1+0x98 buckets, +0x7c mask, +0x88 end); on success calls vtable+0x128 on both found objects.
char NiControllerManager::StopBlendFromSequence(void* const* nameA /* src: GUESS (medium) */, void* const* nameB /* src: GUESS (medium) */, float updateTime /* src: GUESS (low) */) {
    SKD_FN(140f50fd0);
    unsigned long long keyA = 0;  // src: GUESS (medium) hashed key copied from nameA
    unsigned long long keyB = 0;  // src: GUESS (medium) hashed key copied from nameB
    int hashA = 0;  // src: GUESS (medium) bucket hash of keyA
    int hashB = 0;  // src: GUESS (medium) bucket hash of keyB
    NiControllerSequence* sequenceA = 0;  // src: GUESS (medium) sequence found for nameA
    NiControllerSequence* sequenceB = 0;  // src: GUESS (medium) sequence found for nameB
    char* bucketA = 0;  // src: GUESS (medium) bucket array base for nameA lookup
    Struct_140f50310_node* nodeA = 0;  // src: GUESS (medium) chain node walked for nameA
    char* bucketB = 0;  // src: GUESS (medium) bucket array base for nameB lookup
    Struct_140f50310_node* nodeB = 0;  // src: GUESS (medium) chain node walked for nameB
    char lookupState = 1;  // src: GUESS (low) 1 = first lookup pending, 3 = second lookup started
    char found = 0;  // src: GUESS (medium) both lookups succeeded

    BSFixedString_ctor_b1040((void**)&keyA, nameA);
    BSCRC32_CRC_8Bytes((unsigned*)&hashA, keyA);
    bucketA = (char*)this->stringMap.entries;
    if (!bucketA)
        goto L5;
    nodeA = (Struct_140f50310_node*)(bucketA + 0x18ULL * ((unsigned)hashA & (unsigned)((int)this->stringMap.capacity - 1)));
    if (!nodeA->next)
        goto L5;
    while (nodeA->unk00 != keyA) {
        nodeA = (Struct_140f50310_node*)nodeA->next;
        if ((char*)nodeA == (char*)this->stringMap.sentinel)
            goto L5;
    }
    sequenceA = (NiControllerSequence*)nodeA->unk08;
    BSFixedString_ctor_b1040((void**)&keyB, nameB);
    lookupState = 3;
    BSCRC32_CRC_8Bytes((unsigned*)&hashB, keyB);
    bucketB = (char*)this->stringMap.entries;
    if (bucketB) {
        nodeB = (Struct_140f50310_node*)(bucketB + 0x18ULL * ((unsigned)hashB & (unsigned)((int)this->stringMap.capacity - 1)));
        if (nodeB->next) {
            while (nodeB->unk00 != keyB) {
                nodeB = (Struct_140f50310_node*)nodeB->next;
                if ((char*)nodeB == (char*)this->stringMap.sentinel)
                    goto L5;
            }
            sequenceB = (NiControllerSequence*)nodeB->unk08;
            found = 1;
            goto Done;
        }
    }
L5:
    found = 0;
Done:
    if (lookupState & 2)
        BSFixedString_Release((clib::BSFixedString*)&keyB);
    BSFixedString_Release((clib::BSFixedString*)&keyA);
    if (!found)
        return 0;
    sequenceA->Deactivate(updateTime, true);
    sequenceB->Deactivate(updateTime, true);
    return 1;
}

// sub_140f51390  name: NiControllerManager::StopMorph  // src: FO4_PDB (?StopMorph@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 5.0 above the next one)
// Hash-table pair lookup (a1+0x98 buckets, +0x7c mask, +0x88 end); on success calls vtable+0x128 on both found objects.
char NiControllerManager::StopMorph(void* const* firstName /* src: GUESS (medium) */, void* const* secondName /* src: GUESS (medium) */, float time /* src: GUESS (medium) */) {
    SKD_FN(140f51390);
    unsigned long long firstKey = 0;  // src: GUESS (medium)
    unsigned long long secondKey = 0;  // src: GUESS (medium)
    int firstHash = 0;  // src: GUESS (medium)
    int secondHash = 0;  // src: GUESS (medium)
    NiControllerSequence* firstSeq = 0;  // src: GUESS (medium)
    NiControllerSequence* secondSeq = 0;  // src: GUESS (medium)
    char* firstEntries = 0;  // src: GUESS (low)
    Struct_140f50310_node* node = 0;  // src: GUESS (medium)
    char* secondEntries = 0;  // src: GUESS (low)
    Struct_140f50310_node* secondNode = 0;  // src: GUESS (medium)
    char lookupStage = 1;  // src: GUESS (low)
    char bothFound = 0;  // src: GUESS (medium)

    BSFixedString_ctor_b1040((void**)&firstKey, firstName);
    BSCRC32_CRC_8Bytes((unsigned*)&firstHash, firstKey);
    firstEntries = (char*)this->stringMap.entries;
    if (!firstEntries)
        goto NotFound;  // src: GUESS (low)
    node = (Struct_140f50310_node*)(firstEntries + 0x18ULL * ((unsigned)firstHash & (unsigned)((int)this->stringMap.capacity - 1)));
    if (!node->next)
        goto NotFound;  // src: GUESS (low)
    while (node->unk00 != firstKey) {
        node = (Struct_140f50310_node*)node->next;
        if ((char*)node == (char*)this->stringMap.sentinel)
            goto NotFound;  // src: GUESS (low)
    }
    firstSeq = (NiControllerSequence*)node->unk08;
    BSFixedString_ctor_b1040((void**)&secondKey, secondName);
    lookupStage = 3;
    BSCRC32_CRC_8Bytes((unsigned*)&secondHash, secondKey);
    secondEntries = (char*)this->stringMap.entries;
    if (secondEntries) {
        secondNode = (Struct_140f50310_node*)(secondEntries + 0x18ULL * ((unsigned)secondHash & (unsigned)((int)this->stringMap.capacity - 1)));
        if (secondNode->next) {
            while (secondNode->unk00 != secondKey) {
                secondNode = (Struct_140f50310_node*)secondNode->next;
                if ((char*)secondNode == (char*)this->stringMap.sentinel)
                    goto NotFound;  // src: GUESS (low)
            }
            secondSeq = (NiControllerSequence*)secondNode->unk08;
            bothFound = 1;
            goto Done;
        }
    }
NotFound:
    bothFound = 0;
Done:
    if (lookupStage & 2)
        BSFixedString_Release((clib::BSFixedString*)&secondKey);
    BSFixedString_Release((clib::BSFixedString*)&firstKey);
    if (!bothFound)
        return 0;
    firstSeq->Deactivate(time, true);
    secondSeq->Deactivate(time, true);
    return 1;
}

// sub_140f51570  name: NiControllerManager::ClearCumulativeAnimations  // src: FO4_PDB (?ClearCumulativeAnimations@NiControllerManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.3)
void NiControllerManager::ClearCumulativeAnimations() {
    SKD_FN(140f51570);
    if (this->cumulative) {
        unsigned int seqCount = this->sequenceArray.freeIdx;  // src: GUESS (medium)
        Struct_140f51570_chosen* chosen = 0;  // src: GUESS (medium)
        unsigned int idx = 0;  // src: GUESS (high)
        if (this->sequenceArray.freeIdx) {
            char** seqs = (char**)this->sequenceArray.data;  // src: GUESS (medium)
            NiControllerSequence* seq;  // src: GUESS (medium)
            for (;;) {
                seq = (NiControllerSequence*)seqs[idx];
                if (seq)
                    break;
                if (++idx >= seqCount)
                    return;
            }
            NiAVObject* ownerObj = seq->accumRoot;  // src: GUESS (low)
            if (ownerObj) {
                NiMultiTargetTransformController* ctlr = ownerObj->GetController(NiTransformController_ms_RTTI);  // src: GUESS (medium)
                if (ctlr) {
                    NiInterpolator* interp0 = ctlr->GetInterpolator(0);  // src: GUESS (medium)
                    NiInterpolator* candidate = interp0;  // src: GUESS (medium)
                    if (interp0) {
                        Struct_140f51570_rtti* rtti = (Struct_140f51570_rtti*)interp0->GetRTTI();  // src: GUESS (low)
                        bool matched;  // src: GUESS (medium)
                        if (rtti) {
                            while (rtti != (void*)NiBlendAccumTransformInterpolator_ms_RTTI) {
                                rtti = rtti->next;
                                if (!rtti)
                                    goto LABEL_13;
                            }
                            matched = true;
                        } else {
                        LABEL_13:
                            matched = false;
                        }
                        if (matched)
                            chosen = (Struct_140f51570_chosen*)candidate;
                        if (chosen) {
                            if (chosen->interpCount == 1) {
                                __m128i vec = _mm_loadu_si128((__m128i*)g_NiQuaternion);  // src: GUESS (low)
                                chosen->translateX = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
                                chosen->translateY = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
                                chosen->translateZ = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
                                _mm_storeu_si128((__m128i*)((Struct_140f51570_chosen_2*)chosen)->rotation, vec);
                                chosen->scale = kFloat_NegMax_copy4;
                            } else {
                                chosen->translateX = NiPoint3_ZERO;
                                chosen->translateY = g_HighProcessData_ctor_float;
                                chosen->translateZ = g_HighProcessData_ctor_float_2;
                                _mm_storeu_si128((__m128i*)((Struct_140f51570_chosen_2*)chosen)->rotation, _mm_loadu_si128((__m128i*)NiQuaternion_IDENTITY));
                                *(unsigned int*)&chosen->scale = 0x3F800000u;
                            }
                            chosen->isReset = 1;
                        }
                    }
                }
            }
        }
    }
}

// sub_140f51900  name: NiControllerManager::ActivateSequenceByName  // src: GUESS (confidence: medium) (hashes a name key into stringMap buckets, optionally verifies a secondary key, then dispatches the f)
// sub_140f51900: hash-bucket lookup of a handle, optional secondary match, then dispatch to sub_140f57fc0.
char NiControllerManager::ActivateSequenceByName(void* const* keySrc /* src: GUESS (medium) */, void** outRef /* src: GUESS (low) */, float scale /* src: GUESS (low) */, int mode /* src: GUESS (low) */, void* const* secondaryKeySrc /* src: GUESS (medium) */) {
    SKD_FN(140f51900);
    unsigned long long handle;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (low)
    NiControllerSequence* seqPtr = 0;  // src: GUESS (medium)
    long long entries;  // src: GUESS (medium)
    Struct_140f51900_bucket* bucket;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (medium)
    char secondaryOk;  // src: GUESS (medium)
    int dispatchArg;  // src: GUESS (low)
    unsigned long long secondaryKey;  // src: GUESS (medium)
    void* outVal[2];  // src: GUESS (low)
    {
        Rel g(&handle);  // src: GUESS (low) scope guard releasing handle
        BSFixedString_ctor_b1040((void**)&handle, keySrc);
        BSCRC32_CRC_8Bytes(&hash, handle);
        entries = (long long)this->stringMap.entries;
        found = 0;
        if (entries) {
            bucket = (Struct_140f51900_bucket*)(entries + 0x18LL * (hash & (unsigned)((int)this->stringMap.capacity - 1)));
            if (bucket->next) {
                while (bucket->unk00 != handle) {
                    bucket = (Struct_140f51900_bucket*)bucket->next;
                    if ((long long*)bucket == (long long*)this->stringMap.sentinel)
                        goto LABEL_7;
                }
                seqPtr = (NiControllerSequence*)bucket->seqPtr;
                found = 1;
            }
        }
    LABEL_7:;
    }
    if (!found)
        return 0;
    outVal[0] = 0;
    if (*secondaryKeySrc) {
        Rel g2(&secondaryKey);  // src: GUESS (low) scope guard releasing secondaryKey
        BSFixedString_ctor_b1040((void**)&secondaryKey, secondaryKeySrc);
        secondaryOk = BSTHashMap_Find_538d0(&this->stringMap, &secondaryKey, (u64*)outVal);
    }
    if (*secondaryKeySrc && !secondaryOk)
        return 0;
    dispatchArg = (int)this->CreateTempBlendSequence(seqPtr, (long long)outVal[0]);
    return NiControllerSequence_StartBlend(dispatchArg, (long long)seqPtr, scale, *outRef, mode, 1.0f, 1.0f, 0LL);
}

// sub_140f51a60  name: NiControllerManager::ActivateSequence  // src: GUESS (confidence: medium) (hashes a name key into the sequence map at +0x98, checks an optional extra key, then dispatches with)
// sub_140f51a60: hash-table lookup on a1+0x98 keyed by a2, optional a6 check, then sub_140f581b0 dispatch.
char NiControllerManager::ActivateSequence(void** key /* src: GUESS (medium) */, float time /* src: GUESS (low) */, float weight /* src: GUESS (low) */, int flags /* src: GUESS (low) */, clib::BSFixedString* extraKey /* src: GUESS (medium) */) {
    SKD_FN(140f51a60);
    unsigned long long key64;  // src: GUESS (medium)
    void* extraKeyCopy;  // src: GUESS (medium)
    void* extraValue[2];  // src: GUESS (low)
    unsigned hash32;  // src: GUESS (medium)
    NiControllerSequence* entry = 0;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (medium)
    char extraMatch;  // src: GUESS (medium)

    BSFixedString_ctor_b1040((void**)&key64, key);
    BSCRC32_CRC_8Bytes(&hash32, key64);
    // bucket walk over the chained string map; a miss leaves found = 0
    char* entryArray = (char*)this->stringMap.entries;  // src: GUESS (low)
    if (entryArray) {
        unsigned long long bucketIdx = hash32 & (unsigned)((int)this->stringMap.capacity - 1);
        Struct_140f50310_node* node = (Struct_140f50310_node*)(entryArray + bucketIdx * 0x18);  // src: GUESS (low)
        if (node->next) {
            while (node->unk00 != key64) {
                node = (Struct_140f50310_node*)node->next;
                if ((char*)node == (char*)this->stringMap.sentinel)
                    goto LABEL_7;
            }
            entry = (NiControllerSequence*)node->unk08;
            found = 1;
        }
    }
LABEL_7:
    BSFixedString_Release((clib::BSFixedString*)&key64);
    if (!found)
        return 0;
    extraValue[0] = 0;
    // optional second key must also resolve in the table at +0x70
    if (extraKey->data) {
        BSFixedString_ctor_b1040(&extraKeyCopy, (void**)extraKey);
        extraMatch = BSTHashMap_Find_538d0(&this->stringMap, (u64*)&extraKeyCopy, (u64*)extraValue);
        BSFixedString_Release((clib::BSFixedString*)&extraKeyCopy);
        if (!extraMatch)
            return 0;
    }
    if (entry->state)
        return 0;
    NiControllerSequence* const blend = (NiControllerSequence*)this->CreateTempBlendSequence(entry, (long long)extraValue[0]);
    return sub_140f581b0(blend, entry, weight, time, flags, kFloat_1_copy10, kFloat_1_copy10, 0);
}

// sub_140f51c50  name: NiControllerManager::BlendFromPose  // src: FO4_PDB (order: between 140f51bd0 and 140f52390; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 135, here 135)
// sub_140f51c50: if a2->+0x68 is nonzero return 0; else forward to sub_140f581b0 via sub_140f52bc0 result.
char NiControllerManager::BlendFromPose(NiControllerSequence* sequence /* src: GUESS (medium) */, float easeInTime /* src: GUESS (low) */, float easeOutTime /* src: GUESS (low) */, int priority /* src: GUESS (low) */, long long blendArg /* src: GUESS (low) */) {
    SKD_FN(140f51c50);
    // Sequence already in a non-zero state (+0x68): nothing to do.
    if (sequence->state)
        return 0;
    NiControllerSequence* blendSeq = (NiControllerSequence*)this->CreateTempBlendSequence(sequence, blendArg);  // src: GUESS (medium)
    return sub_140f581b0(blendSeq, sequence, easeOutTime, easeInTime, priority, 1.0f, 1.0f, 0LL);
}

// sub_140f51ce0  name: NiControllerManager::HasSequence  // src: GUESS (confidence: medium) (hashes a name key, CRC32s it, walks a string-map bucket chain comparing keys, returns a bool)
// sub_140f51ce0: hash-bucket lookup on key from sub_140eb1040, then sub_140eb1100(&key)
char NiControllerManager::HasSequence(void* const* nameKey /* src: GUESS (medium) */) {
    SKD_FN(140f51ce0);
    unsigned long long hashedKey;  // src: GUESS (medium) key produced by sub_140eb1040
    unsigned bucketHash;  // src: GUESS (medium) CRC32 of hashedKey
    BSFixedString_ctor_b1040((void**)&hashedKey, nameKey);
    BSCRC32_CRC_8Bytes(&bucketHash, hashedKey);
    unsigned long long entryTable = (unsigned long long)this->stringMap.entries;  // src: GUESS (medium)
    if (entryTable) {
        // bucket index = hash & (capacity - 1), buckets are 24 bytes
        unsigned long long bucketIdx = (unsigned long long)(this->stringMap.capacity - 1) & (unsigned long long)bucketHash;  // src: GUESS (high)
        Struct_140f51ce0_node* node = (Struct_140f51ce0_node*)(entryTable + bucketIdx * 24);  // src: GUESS (medium)
        if (node->next) {
            // walk the collision chain until the key matches or we reach the sentinel
            do {
                if (node->unk00 == hashedKey)
                    break;
                node = (Struct_140f51ce0_node*)node->next;
            } while ((unsigned long long)node != (unsigned long long)this->stringMap.sentinel);
        }
    }
    BSFixedString_Release((clib::BSFixedString*)&hashedKey);
    return 0;
}

// sub_140f51d80  name: NiControllerManager::TransitionSequences  // src: GUESS (confidence: medium) (looks up two sequences by name in stringMap, activates source at timeA and destination at 1-timeA as)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scatter table dual lookup and blend state transition
bool NiControllerManager::TransitionSequences(void* const* keyA /* src: GUESS (medium) */, void* const* keyB /* src: GUESS (medium) */, float timeA /* src: GUESS (low) */, char blendFlag /* src: GUESS (low) */, float weight /* src: GUESS (low) */) {
    SKD_FN(140f51d80);
    NiControllerSequence* val1 = nullptr;  // src: GUESS (medium)
    NiControllerSequence* val2 = nullptr;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)

    {
        StrGuard firstKey(keyA);
        unsigned firstHash;
        BSCRC32_CRC_8Bytes(&firstHash, (unsigned long long)firstKey.p);

        Entry* table = (Entry*)this->stringMap.entries;
        if (table) {
            Entry* firstEntry = &table[firstHash & (this->stringMap.capacity - 1)];
            if (firstEntry->next) {
                while (firstEntry->key != (unsigned long long)firstKey.p) {
                    firstEntry = firstEntry->next;
                    if (firstEntry == (Entry*)this->stringMap.sentinel)
                        goto done_lookup;
                }
                val1 = (NiControllerSequence*)firstEntry->val;
                {
                    StrGuard secondKey(keyB);
                    unsigned secondHash;
                    BSCRC32_CRC_8Bytes(&secondHash, (unsigned long long)secondKey.p);

                    Entry* table2 = (Entry*)this->stringMap.entries;
                    if (table2) {
                        Entry* secondEntry = &table2[secondHash & (this->stringMap.capacity - 1)];
                        if (secondEntry->next) {
                            while (secondEntry->key != (unsigned long long)secondKey.p) {
                                secondEntry = secondEntry->next;
                                if (secondEntry == (Entry*)this->stringMap.sentinel)
                                    goto done_k2;
                            }
                            val2 = (NiControllerSequence*)secondEntry->val;
                            found = true;
                        }
                    }
                done_k2:;
                }
            }
        }
    done_lookup:;
    }

    // Both keys must resolve before the two sequences are activated in turn
    if (found) {
        if (val1->Activate(blendFlag, 0, timeA, weight, val2, 0)) {
            if (val2->Activate(blendFlag, 1, flt_141B5BE28 - timeA, weight, nullptr, 0))
                return true;
        }
    }
    return false;
}

// sub_140f52390  name: NiControllerManager::StopSum  // src: FO4_PDB (NiControllerManager::StopSum, Diaphora partial match (Local affinity, ratio 0.901), agrees with candidate rank 1)
char NiControllerManager::StopSum(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */, float time /* src: GUESS (medium) */) {
    SKD_FN(140f52390);
    ((NiControllerSequence*)first)->Deactivate(time, 0);
    ((NiControllerSequence*)second)->Deactivate(time, 0);
    return 1;
}

// sub_140f4f760  name: NiControllerManager::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f4f760: compares two objects (base check, hash map of BSFixedString->obj via vfunc +0xE0, and array of obj pointers at +0x50/+0x5A)
bool NiControllerManager::IsEqual(NiObject* object) {
    SKD_FN(140f4f760);
    if (!this->NiTimeController::IsEqual(object) || this->sequenceArray.freeIdx != ((Struct_140f4f760_object*)object)->sequenceCount)
        return false;

    uint32_t i = 0;
    MapEntry* cur = nullptr;
    MapEntry* end = nullptr;
    MapEntry* entries = (MapEntry*)this->stringMap.entries;
    if (entries) {
        end = entries + this->stringMap.capacity;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    while (true) {
        MapEntry* tbl = (MapEntry*)this->stringMap.entries;
        MapEntry* tblEnd = tbl ? (tbl + this->stringMap.capacity) : nullptr;
        if (cur == tblEnd)
            break;

        FixedStr k(GetEmptyKey());
        void* val = nullptr;
        if (cur) {
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&k.data, &cur->key);
            val = cur->val;
        }

        unsigned hash;
        ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, (unsigned long long)k.data);

        MapEntry* tbl2 = (MapEntry*)((Struct_140f4f760_object*)object)->mapEntries;
        if (!tbl2)
            return false;

        MapEntry* otherEntry = tbl2 + (hash & (((Struct_140f4f760_object*)object)->mapCapacity - 1));
        if (!otherEntry->next)
            return false;

        MapEntry* sentinel = (MapEntry*)((Struct_140f4f760_object*)object)->mapSentinel;
        while (otherEntry->key != k.data) {
            otherEntry = otherEntry->next;
            if (otherEntry == sentinel)
                return false;
        }

        typedef bool (*EqFn)(void*, void*);
        if (!(*(EqFn*)(*(char**)val + 0xE0))(val, otherEntry->val))
            return false;

        do {
            ++cur;
        } while (cur < end && !cur->next);
    }

    while (i < this->sequenceArray.freeIdx) {
        Struct_140f4f760_p1* ownSequence = (Struct_140f4f760_p1*)((void**)*(void**)&this->sequenceArray.data)[i];
        void* otherSequence = ((void**)((Struct_140f4f760_object*)object)->sequences)[i];
        if (ownSequence && otherSequence) {
            typedef bool (*EqFn)(void*, void*);
            if (!(*(EqFn*)(ownSequence->unk00)->unkE0)(ownSequence, otherSequence))
                return false;
        } else {
            if (ownSequence != otherSequence)
                return false;
        }
        ++i;
    }

    return true;
}

// sub_140f4f9e0  name: NiControllerManager::CreateObject  // src: FO4_PDB (NiControllerManager::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// sub_140f4f9e0: cloned from sub_140f52d70 (same instruction shape; address references re-pointed by shapeclone.py)
// Sets TLS tag 0x3F, lazily inits MM singleton, allocates 0xC8 bytes and passes it to sub_140f52a70; restores tag.
// static
NiControllerManager* NiControllerManager::CreateObject() {
    SKD_FN(140f4f9e0);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (high) (TEB thread-local storage pointer)
    Struct_140f4f9e0_base* base = (Struct_140f4f9e0_base*)*(char**)(tls + (unsigned)g_tls_index * 8);  // src: GUESS (medium) (this thread's TLS block)
    TagScope scope((int*)&base->memContext);  // src: GUESS (high) (RAII restore of tag at +0x768)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiControllerManager* result = (NiControllerManager*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xC8u, 0, false);  // src: GUESS (medium) (allocated object pointer) [retyped result -> NiControllerManager: GUESS (confidence: low), read off the code]
    if (result)
        result = NiControllerManager_ctor_52a70(result);
    return result;
}

// sub_140f50460  name: NiControllerManager::RemoveSequence  // src: FO4_PDB (order: between 140f4fe10 and 140f507a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 776, here 824)
// Takes a sequence away from the manager and hands it out, or nothing if the manager does not have it.
void NiControllerManager::RemoveSequence_140f50460(const void* wanted, void* result__p) {
    SKD_FN(140f50460);
    Manager* self = (Manager*)this;
    SequencePointer* result = (SequencePointer*)result__p;
    for (unsigned i = 0; i < self->sequences.size; ++i) {
        const SequencePointer sequence = self->sequences.data[i];
        if (sequence.object != wanted)
            continue;
        {
            SequencePointer removed;
            NiTObjectArray_RemoveAt(&self->sequences, &removed, i);
        }
        if (Entry_140f50460* const entries = (Entry_140f50460*)self->sequencesByName.entries) {
            for (Entry_140f50460* entry = entries; entry != entries + self->sequencesByName.capacity; ++entry) {
                if (entry->next && entry->sequence == wanted) {
                    Erase(self->sequencesByName, entry);
                    break;
                }
            }
        }
        for (unsigned active = 0; active < self->activeCount; ++active)
            if (self->activeSequences[active] == wanted)
                self->activeSequences[active] = self->activeSequences[--self->activeCount];
        ((void (*)(void* sequence))NiControllerSequence_ClearTargets)(sequence.object);
        ((Sequence*)sequence.object)->owner = nullptr;
        *result = sequence;
        return;
    }
    *result = SequencePointer();
}

// sub_140f50b00  name: NiControllerManager::CrossFade  // src: FO4_PDB (?CrossFade@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0MH_NM0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.1 above the next one)
// sub_140f50b00: if a2->[0x68] != 0 and a3->[0x68] == 0, call a2 vfunc +0x128 then tail-call sub_140f57d50; else return 0.
char NiControllerManager::CrossFade(void* manager__p, NiControllerSequence* sequence /* src: GUESS (medium) */, float time /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, float weight /* src: GUESS (low) */, NiControllerSequence* animData /* src: GUESS (low) */) {
    SKD_FN(140f50b00);
    char* context /* src: GUESS (low) */ = (char*)this;
    Struct_140f50b00_manager* manager /* src: GUESS (low) */ = (Struct_140f50b00_manager*)manager__p;
    (void)context;
    // Only deactivate when the manager flag is set and the sequence is not already active.
    if (manager->state != 0 && sequence->state == 0) {
        // Vfunc at +0x128 (slot 0x25); its arguments do not match the header's slot 025, so keep the raw call.
        (*(void (**)(char*, char*, int))(*(char**)manager + 0x128))((char*)manager, (char*)manager, 0);
        return sequence->Activate(flagA, flagB, weight, time, animData, 0);
    }
    return 0;
}

// sub_140f51160  name: NiControllerManager::StopBlendFromSequence  // src: FO4_PDB (?StopBlendFromSequence@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.6 above the next one)
// sub_140f51160: calls vfunc+0x128(float, true) on a2 then a3, returns true
bool NiControllerManager::StopBlendFromSequence_140f51160(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */, float time /* src: GUESS (medium) */) {
    SKD_FN(140f51160);
    void* context /* src: GUESS (low) */ = (void*)this;
    (void)context;
    // Slot 0x128 (index 0x25) takes (float, bool) here; the header's slot 025 is Start(self, float), so keep the raw cast.
    (*(void (**)(void*, float, bool))(*(char**)first + 0x128))(first, time, true);
    (*(void (**)(void*, float, bool))(*(char**)second + 0x128))(second, time, true);
    return true;
}

// sub_140f511b0  name: NiControllerManager::Morph  // src: FO4_PDB (?Morph@NiControllerManager@@QEAA_NAEBVBSFixedString@@0MHMM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.2)
// sub_140f511b0: two hash-table lookups keyed on pointer-held refs; on success tail-dispatches to sub_140f58370.
char NiControllerManager::Morph(void* const* nameA /* src: GUESS (low) */, void* const* nameB /* src: GUESS (low) */, float blendTime /* src: GUESS (low) */, int priority /* src: GUESS (low) */, float easeInTime /* src: GUESS (low) */, float easeOutTime /* src: GUESS (low) */) {
    SKD_FN(140f511b0);
    u64 st = 0xFFFFFFFFFFFFFFFEull;  // src: GUESS (low) unused sentinel, kept for codegen
    NiControllerSequence* seqA = 0;
    NiControllerSequence* seqB = 0;  // src: GUESS (medium) sequence pointers found in stringMap
    unsigned hashA = 0, hashB = 0;  // src: GUESS (low)
    void* nameHandleB = 0;  // src: GUESS (low)
    void* nameHandleA = 0;  // src: GUESS (low)
    int unusedInt;  // src: GUESS (low)
    unsigned char state = 1;  // src: GUESS (low)
    char found;  // src: GUESS (low)
    Struct_140f511b0_bucketA* bucketA;  // src: GUESS (low)
    Struct_140f511b0_bucketA* bucketB;  // src: GUESS (low)
    Struct_140f507a0* entriesA;  // src: GUESS (low)
    Struct_140f507a0* entriesB;  // src: GUESS (low)

    ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&nameHandleA, (void*)nameA);  // src: GUESS (low)
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hashA, (unsigned long long)nameHandleA);  // src: GUESS (low)
    entriesA = (Struct_140f507a0*)*(unsigned long long*)&this->stringMap.entries;
    if (!entriesA)
        goto L5;
    bucketA = &((Struct_140f511b0_bucketA*)entriesA)[hashA & (this->stringMap.capacity - 1)];
    if (!bucketA->next)
        goto L5;
    while (bucketA->name != nameHandleA) {
        bucketA = (Struct_140f511b0_bucketA*)bucketA->next;
        if ((char*)bucketA == (char*)this->stringMap.sentinel)
            goto L5;
    }
    seqA = (NiControllerSequence*)bucketA->sequence;
    ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&nameHandleB, (void*)nameB);  // src: GUESS (low)
    state = 3;
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hashB, (unsigned long long)nameHandleB);  // src: GUESS (low)
    entriesB = (Struct_140f507a0*)*(unsigned long long*)&this->stringMap.entries;
    if (entriesB && (bucketB = &((Struct_140f511b0_bucketA*)entriesB)[hashB & (this->stringMap.capacity - 1)], *(unsigned long long*)&bucketB->next)) {
        while (bucketB->name != nameHandleB) {
            bucketB = (Struct_140f511b0_bucketA*)bucketB->next;
            if ((char*)bucketB == (char*)this->stringMap.sentinel)
                goto L5;
        }
        seqB = (NiControllerSequence*)bucketB->sequence;
        found = 1;
    } else {
    L5:
        found = 0;
    }
    if (state & 2)
        rel_140eb1100(&nameHandleB);
    rel_140eb1100(&nameHandleA);
    if (found)
        return NiControllerSequence_StartMorph((unsigned long long)seqA, (unsigned long long)seqB, blendTime, priority, easeInTime, easeOutTime);
    return 0;
}

// sub_140f51520  name: NiControllerManager::StopMorph  // src: FO4_PDB (?StopMorph@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.6 above the next one)
char NiControllerManager::StopMorph_140f51520(void* ctrlA /* src: GUESS (medium) */, void* ctrlB /* src: GUESS (medium) */, float time /* src: GUESS (medium) */) {
    SKD_FN(140f51520);
    Opaque_140f51520_reserved* reserved /* src: GUESS (low) */ = (Opaque_140f51520_reserved*)this;
    (*(void (**)(void*, float, bool))(*(char**)ctrlA + 0x128))(ctrlA, time, true);
    (*(void (**)(void*, float, bool))(*(char**)ctrlB + 0x128))(ctrlB, time, true);
    return 1;
}

// sub_140f516f0  name: NiControllerManager::GetAccumulatedTransform  // src: FO4_PDB (order: between 140f507a0 and 140f52390; bytes alike, several like it, taken in order, callees or strings agree; FO4 size 227, here 222)
// sub_140f516f0: scan slot array at +0x50, resolve object via sub_140eeb7a0 and vcalls; tail-dispatch vt+0x1e8.
char NiControllerManager::GetAccumulatedTransform(void* data__p) {
    SKD_FN(140f516f0);
    Opaque_140f516f0_data* data /* src: GUESS (low) */ = (Opaque_140f516f0_data*)data__p;
    if (!this->cumulative)
        return 0;
    unsigned int count = this->sequenceArray.freeIdx;  // src: GUESS (medium)
    char* match = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    if (!this->sequenceArray.freeIdx)
        return 0;
    char* slots = (char*)this->sequenceArray.data;  // src: GUESS (medium)
    Struct_140f516f0_sequence* sequence;  // src: GUESS (medium)
    while (1) {
        sequence = (Struct_140f516f0_sequence*)*(char**)(slots + 8 * idx);
        if (sequence)
            break;
        if (++idx >= count)
            return 0;
    }
    NiObjectNET* owner = (NiObjectNET*)sequence->target;  // src: GUESS (low)
    if (!owner)
        return 0;
    NiMultiTargetTransformController* ctlr = owner->GetController(NiTransformController_ms_RTTI);  // src: GUESS (medium)
    if (!ctlr)
        return 0;
    char* interp = (char*)((void* (*)(void*, void*))(*(NiMultiTargetTransformController_vtbl**)(ctlr))->GetInterpolator)(ctlr, nullptr);  // src: GUESS (medium)
    char* interpCopy = interp;  // src: GUESS (medium)
    if (!interp)
        return 0;
    Struct_140f516f0_chain* chain = (Struct_140f516f0_chain*)(*(void* (**)(void*))(*(char**)interp + 0x10))(interp);  // src: GUESS (low)
    char found;  // src: GUESS (low)
    // walk the chain looking for the DAT_14331ec68 sentinel
    if (chain) {
        while ((char*)chain != (char*)NiBlendAccumTransformInterpolator_ms_RTTI) {
            chain = (Struct_140f516f0_chain*)chain->next;
            if (!chain)
                goto LABEL_13;
        }
        found = 1;
    } else {
    LABEL_13:
        found = 0;
    }
    if (found)
        match = interpCopy;
    if (match)
        return (*(char (**)(void*, void*))(*(char**)match + 0x1E8))(match, data);
    return 0;
}

// sub_140f51bd0  name: NiControllerManager::BlendFromPose  // src: FO4_PDB (order: between 140f507a0 and 140f52390; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 131, here 110)
// sub_140f51bd0: calls sub_140f52bc0(a1,a2,a6), then sub_140f57fc0(result,a2,a4,*a3,a5,1.0f,1.0f,0).
__int64 NiControllerManager::BlendFromPose_140f51bd0(NiControllerSequence* node /* src: GUESS (low) */, s64* valuePtr /* src: GUESS (low) */, float scale /* src: GUESS (low) */, int flagsInt /* src: GUESS (low) */, unsigned __int64 extra /* src: GUESS (low) */) {
    SKD_FN(140f51bd0);
    NiControllerSequence* handle = (NiControllerSequence*)this->CreateTempBlendSequence(node, extra);  // src: GUESS (low)
    return ((__int64 (*)(NiControllerSequence* a1, NiControllerSequence* a2, float a3, __int64 a4, int a5, float a6, float a7, unsigned __int64 a8))NiControllerSequence_StartBlend)(handle, node, scale, *valuePtr, flagsInt, kFloat_1_copy10, kFloat_1_copy10, 0);
}

// sub_140f52020  name: NiControllerManager::SetSumWeight  // src: FO4_PDB (?SetSumWeight@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 4.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scatter table dual lookup and clamped complementary weight assignment
char NiControllerManager::SetSumWeight(void* const* key1 /* src: GUESS (medium) */, void* const* key2 /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(140f52020);
    Struct_140f52020_seq1* seq1 = nullptr;  // src: GUESS (medium) (value of first name lookup, gets weight at +0x30)
    Struct_140f52020_seq2* seq2 = nullptr;  // src: GUESS (medium) (value of second name lookup, gets 1 - weight at +0x30)
    bool found = false;  // src: GUESS (medium) (both lookups succeeded)
    unsigned hash;  // src: GUESS (medium) (hash output of CRC32 for the key)

    {
        StrGuard_140f52020 firstKey(key1);  // src: GUESS (medium) (first key string guard)
        ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, (unsigned long long)firstKey.p);

        Entry_140f52020* table = (Entry_140f52020*)this->stringMap.entries;  // src: GUESS (medium) (bucket array of the scatter table)
        if (table) {
            Entry_140f52020* firstEntry = &table[hash & (this->stringMap.capacity - 1)];  // src: GUESS (medium) (bucket walk for key1)
            if (firstEntry->next) {
                while (firstEntry->key != (unsigned long long)firstKey.p) {
                    firstEntry = firstEntry->next;
                    if (firstEntry == (Entry_140f52020*)this->stringMap.sentinel)
                        goto done_lookup;
                }
                seq1 = (Struct_140f52020_seq1*)firstEntry->val;
                {
                    StrGuard_140f52020 secondKey(key2);  // src: GUESS (medium) (second key string guard)
                    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, (unsigned long long)secondKey.p);

                    Entry_140f52020* table2 = (Entry_140f52020*)this->stringMap.entries;  // src: GUESS (medium) (bucket array, second lookup)
                    if (table2) {
                        Entry_140f52020* secondEntry = &table2[hash & (this->stringMap.capacity - 1)];  // src: GUESS (medium) (bucket walk for key2)
                        if (secondEntry->next) {
                            while (secondEntry->key != (unsigned long long)secondKey.p) {
                                secondEntry = secondEntry->next;
                                if (secondEntry == (Entry_140f52020*)this->stringMap.sentinel)
                                    goto done_k2;
                            }
                            seq2 = (Struct_140f52020_seq2*)secondEntry->val;
                            found = true;
                        }
                    }
                done_k2:;
                }
            }
        }
    done_lookup:;
    }

    if (!found)
        return 0;

    seq1->weight = weight;
    if (weight < 0.0f)
        *(uint32_t*)&seq1->weight = 0;

    float inv = flt_141B5BE28 - weight;  // src: GUESS (medium) (complementary weight, 1.0 - weight)
    seq2->inv = inv;
    if (inv < 0.0f)
        *(uint32_t*)&seq2->inv = 0;

    return 1;
}

// sub_140f52850  name: NiControllerManager::FindControllerSequence  // src: FO4_PDB (NiControllerManager::FindControllerSequence, Diaphora partial match (Local affinity, ratio 0.733), agrees with candidate rank 1)
NiControllerSequence* NiControllerManager::FindControllerSequence(void* apInterpolator /* name src: FO4_PDB */, bool abActiveOnly /* name src: FO4_PDB */) {
    SKD_FN(140f52850);
    unsigned int seqIdx = 0;  // src: GUESS (high)
    NiControllerSequence* seq = 0;  // src: GUESS (medium)
    if (!this->sequenceArray.freeIdx)
        return nullptr;
    for (;;) {
        seq = this->sequenceArray.data[seqIdx];
        if (seq) {
            _InterlockedIncrement((volatile long*)&seq->_refCount);
            if (!abActiveOnly || seq->state) {
                unsigned int recIdx = 0;  // src: GUESS (high)
                unsigned int recCount = seq->arraySize;  // src: GUESS (medium)
                if (recCount) {
                    do {
                        Opaque_140f52850_entry* entry = (Opaque_140f52850_entry*)((Struct_140f52850_unk00_el*)seq->interpArray.unk00)[recIdx].unk00;  // src: GUESS (medium)
                        if (entry) {
                            if (entry == apInterpolator)
                                goto found;
                        }
                        ++recIdx;
                    } while (recIdx < recCount);
                }
            }
        }
        if (seq) {
            if (_InterlockedExchangeAdd((volatile long*)&seq->_refCount, -1) == 1)
                ((NiRefObject*)seq)->DeleteThis();
        }
        if (++seqIdx >= this->sequenceArray.freeIdx)
            return nullptr;
    }
found:
    if (_InterlockedExchangeAdd((volatile long*)&seq->_refCount, -1) == 1)
        ((NiRefObject*)seq)->DeleteThis();
    return seq;  // src: GUESS (low)
}

// sub_140f52940  name: NiControllerManager::StopTransSourceSequence  // src: FO4_PDB (NiControllerManager::StopTransSourceSequence, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.909), agrees with candidate rank 1)
// sub_140f52940: for each child at this+0x60 with type 4, call vfunc +0x128(child, step, 0); returns 0
char NiControllerManager::StopTransSourceSequence(float step /* src: GUESS (medium) (time delta passed to child) */) {
    SKD_FN(140f52940);
    for (unsigned i = 0; i < ((Struct_140f52940_self*)this)->activeSequenceCount; i++) {  // 0x6c: child count  // src: GUESS (high) (loop index)
        Struct_140f52940_child* child = (Struct_140f52940_child*)((void**)this->activeSequences.unk00)[i];  // src: GUESS (medium) (child list element)
        if (child->state == 4)  // type tag 4
            (*(void (**)(void*, float, int))(*(char**)child + 0x128))(child, step, 0);  // vfunc slot 0x25
    }
    return 0;
}

// sub_140f4f270  name: NiControllerManager::CopyMembers  // src: FO4_PDB (order: between 140f4f100 and 140f4f360; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 274, here 219)
// Copies state from src into dst: base copy, byte at +0xA8, per-slot virtual fetch loop, and refcounted pointer swap at +0xC0.
void NiControllerManager::CopyMembers_140f4f270(NiControllerManager* dst /* src: GUESS (high) */, NiCloningProcess* cloning /* src: GUESS (low) */) {
    SKD_FN(140f4f270);
    NiTimeControllerState* src /* src: GUESS (high) */ = (NiTimeControllerState*)this;
    NiControllerManager* const self_ = (NiControllerManager*)src;
    NiTimeControllerState* self = src;
    NiControllerManager* dstBytes = dst;  // src: GUESS (low)
    NiTimeController_CopyMembers(src, dst, cloning);
    unsigned char cumulative = *(unsigned char*)&self_->cumulative;  // src: GUESS (medium)
    *(unsigned char*)&dstBytes->cumulative = cumulative;
    unsigned int idx = 0;  // src: GUESS (medium)
    if ((unsigned short)idx < self_->sequenceArray.freeIdx) {
        do {
            char* seq = *(char**)((char*)self_->sequenceArray.data + idx * 8);  // src: GUESS (medium)
            if (seq) {
                NiControllerSequence* copied = (NiControllerSequence*)((*(void* (**)(void*, void*))(*(char**)seq + 0xB8))(seq, cloning));  // src: GUESS (medium)
                dst->AddSequence(copied, (char**)g_EmptyFS, 0);
            }
            idx++;
        } while (idx < self_->sequenceArray.freeIdx);
    }
    NiAVObjectPalette* palette = self_->objectPalette;  // src: GUESS (medium)
    if (palette) {
        NiObject* newPalette = palette->CreateClone(cloning);  // src: GUESS (medium)
        NiRefObject* oldPalette = (NiRefObject*)*(char**)&dstBytes->objectPalette;  // src: GUESS (medium)
        if (((char*)oldPalette) != (void*)newPalette) {
            if (newPalette)
                _InterlockedIncrement((volatile long*)(&newPalette->_refCount));
            *(void**)&dstBytes->objectPalette = newPalette;
            if (oldPalette) {
                if (_InterlockedExchangeAdd((volatile long*)&oldPalette->_refCount, -1) == 1)
                    oldPalette->DeleteThis();
            }
        }
    }
}

// sub_140f4feb0  name: NiControllerManager::AddSequenceFromFile  // src: FO4_PDB (?AddSequenceFromFile@NiControllerManager@@QEAAPEAVNiControllerSequence@@PEBDIAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 2.4 above the next one)
void* NiControllerManager::AddSequenceFromFile(void* handle /* src: GUESS (medium) */, unsigned handleId /* src: GUESS (low) */, void** ctx /* src: GUESS (low) */) {
    SKD_FN(140f4feb0);
    void* slots[4];  // src: GUESS (low)
    NiRefObject* refObj;  // src: GUESS (medium)
    Opaque_140f4feb0_result* result;  // src: GUESS (medium)
    char valid;  // src: GUESS (medium)
    // sentinel value in slots[1]; the callee only writes slots[0]
    slots[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    result = 0;
    slots[0] = 0;
    NiControllerSequence_CreateSequenceFromFile_55640((const char*)handle, handleId, slots);
    refObj = (NiRefObject*)slots[0];
    if (slots[0]) {
        // relink the +0x88 sub-object into the target's chain when it is flagged
        if (((bool (*)(const char* a))BSFixedString_IsEmpty)((char*)slots[0] + 0x88))
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)((char*)slots[0] + 0x88, &this->target->name);
        valid = this->AddSequence((NiControllerSequence*)slots[0], (char**)ctx, true);
        refObj = (NiRefObject*)slots[0];
        if (valid)
            result = (Opaque_140f4feb0_result*)slots[0];
    }
    // drop the reference taken by sub_140f55640; destroy when it was the last one
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, 0xFFFFFFFF) == 1)
        refObj->DeleteThis();
    return result;
}

// sub_140f4ff80  name: NiControllerManager::AddSequenceFromFile  // src: FO4_PDB (?AddSequenceFromFile@NiControllerManager@@QEAAPEAVNiControllerSequence@@AEBVNiStream@@IAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 2.4 above the next one)
// sub_140f4ff80: lookup obj via sub_140f55750, optional rebind via sub_140eb11e0, call sub_140f501f0, return obj on success, release ref.
char** NiControllerManager::AddSequenceFromFile_140f4ff80(NiStream* owner /* src: GUESS (low) */, unsigned handle /* src: GUESS (low) */, void** request /* src: GUESS (low) */) {
    SKD_FN(140f4ff80);
    char** result = 0;  // src: GUESS (medium) returned object on success
    NiControllerSequence* obj = 0;  // src: GUESS (medium) object resolved from owner
    NiControllerSequence_CreateSequenceFromFile_55750(owner, handle, &obj);
    RcHold g;  // src: GUESS (medium) releases obj's ref on scope exit
    g.p = (char*)obj;
    if (obj) {
        // Rebind the object's slot to the manager's target when the slot is already set.
        if (((bool (*)(const char* a))BSFixedString_IsEmpty)((char*)&obj->accumRootName))
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&obj->accumRootName, &this->target->name);
        char success = this->AddSequence(obj, (char**)request, true);  // src: GUESS (low)
        if (success)
            result = (char**)obj;
    }
    return result;
}

// sub_140f50400  name: NiControllerManager::RemoveSequence  // src: FO4_PDB (order: between 140f4fe10 and 140f50460; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 60, here 75)
// sub_140f50400: invoke sub_140f50460 and release returned refcounted pointer
void NiControllerManager::RemoveSequence_140f50400(void* request__p) {
    SKD_FN(140f50400);
    Opaque_140f50400_ctx* ctx /* src: GUESS (low) */ = (Opaque_140f50400_ctx*)this;
    Opaque_140f50400_request* request /* src: GUESS (low) */ = (Opaque_140f50400_request*)request__p;
    // the out-pointer receives a refcounted object that the guard releases on scope exit
    RefGuard g;
    ((void (*)(NiControllerManager* a1, void* a2, void* a3))NiControllerManager_RemoveSequence_50460)((NiControllerManager*)ctx, request, &g.p);
}

// sub_140f517e0  name: NiControllerManager::UpdateCumulativeInterpolator  // src: GUESS (confidence: low) (gated on the cumulative flag; finds the first sequence's owner controller, then writes sentinel-filt)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks handle list, resolves interface, and copies sentinel-filtered float fields from a2 into target record.
void NiControllerManager::UpdateCumulativeInterpolator(void* record__p) {
    SKD_FN(140f517e0);
    Struct_140f517e0_record* record /* src: GUESS (medium) */ = (Struct_140f517e0_record*)record__p;
    if (this->cumulative) {
        unsigned freeCount = this->sequenceArray.freeIdx;  // src: GUESS (medium)
        Struct_140f517e0_targetRec* targetRec = 0;  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (medium)
        if (this->sequenceArray.freeIdx) {
            void** seqData = (void**)this->sequenceArray.data;  // src: GUESS (low)
            NiControllerSequence* seq;  // src: GUESS (low)
            for (;;) {
                seq = (NiControllerSequence*)seqData[idx];
                if (seq) break;
                if (++idx >= freeCount) return;
            }
            NiAVObject* owner = seq->accumRoot;  // src: GUESS (low)
            if (owner) {
                NiMultiTargetTransformController* ctlr = owner->GetController(NiTransformController_ms_RTTI);  // src: GUESS (medium)
                if (ctlr) {
                    NiInterpolator* interpRaw = ctlr->GetInterpolator(0);  // src: GUESS (low)
                    NiInterpolator* interp = interpRaw;  // src: GUESS (medium)
                    if (interpRaw) {
                        Struct_140f517e0_rtti* rtti = (Struct_140f517e0_rtti*)interpRaw->GetRTTI();  // src: GUESS (low)
                        bool ok = false;  // src: GUESS (low)
                        if (rtti) {
                            for (;;) {
                                if ((char*)rtti == NiBlendAccumTransformInterpolator_ms_RTTI) {
                                    ok = true;
                                    break;
                                }
                                rtti = (Struct_140f517e0_rtti*)rtti->next;
                                if (!rtti) break;
                            }
                        }
                        if (ok) targetRec = (Struct_140f517e0_targetRec*)interp;
                        if (targetRec) {
                            // DAT_1417f4248 is the "unset" sentinel; sentinel fields in the record are not copied.
                            float startValue = record->startValue;  // src: GUESS (low)
                            if (startValue != kFloat_NegMax) {
                                targetRec->startValue = startValue;
                                targetRec->translateY = record->translateY;
                                targetRec->translateZ = record->translateZ;
                            }
                            if (record->rotationX != kFloat_NegMax)
                                _mm_storeu_ps(&((Struct_140f517e0_targetRec_2*)targetRec)->accumulatedTransformValueRotateW, _mm_loadu_ps((float*)&record->rotation));
                            float weightValue = record->weightValue;  // src: GUESS (low)
                            if (weightValue != kFloat_NegMax)
                                targetRec->weightValue = weightValue;
                            targetRec->reset = 1;
                        }
                    }
                }
            }
        }
    }
}
