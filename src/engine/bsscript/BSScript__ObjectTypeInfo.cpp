// BSScript__ObjectTypeInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ObjectTypeInfo.h
#include "array_element.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IFunction.h"
#include "polymorphic_object.h"
#include <stddef.h>
#include <intrin.h>
#include "mem_tag_ref_rwlock_guards.h"
#include "types/Struct_141492310.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include <windows.h>
#include "types/BSScriptHashChainNode.h"
#include "types/Struct_141492010.h"
#include "types/ScriptObjectTypeEntry.h"
#include "skd_ints.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/Struct_141491ea0.h"
#include "types/Struct_140383dd0.h"
#include "types/NiRefObject.h"
#include "ref_release.h"

namespace {
// Struct_ReleaseObj_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseObj_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_COLLECT_o_: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_COLLECT_o_ {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141493250_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141493250_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141492ef0_unk08: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_141492ef0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141492010_unk30_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141492010_unk30_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_141492ef0_rec_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141492ef0_rec_el {
    unsigned char variableInfo[0x10];  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141492ef0_rec_el) == 0x10, "Struct_141492ef0_rec_el layout");
}

namespace {
// Struct_141493250_cursorG: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141493250_cursorG {
    unsigned char _pad_0[0x8];
    unsigned int countAndOffset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141493250_cursorG) == 0xC, "Struct_141493250_cursorG layout");
}

// Opaque_141493250_emptyState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141493250_emptyState;
extern "C" void BSScript_Variable_Cleanup(void* p);  // 141491a00
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void BSScript_PropertyTypeInfo_dtor(void* p);  // 140383dd0
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" void* GetEmptyUserEvent();  // 140545380
extern "C" void BSScript_DecRefAndFree(void* p);  // 140a13500
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
namespace {
typedef unsigned long long U64;

static __forceinline void ReleaseObj(U64 obj) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseObj_a0*)obj)->unk08[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}

// collect obj onto the singly linked list HEAD when it reports it must survive (virtual +0x40)
#define COLLECT(OBJ, HEAD) \
    if (keepLive && ((unsigned char (*)(U64))(*(const BSScript__IFunction_vtbl**)(OBJ))->GetIsNative)(OBJ)) { /* class: GUESS (confidence: medium) (read, not recorded) */ \
        U64* nd = (U64*)MMAlloc(0x10); \
        if (nd) { \
            U64 o_ = (OBJ); \
            nd[0] = (U64)(HEAD); \
            nd[1] = o_; \
            if (o_) _InterlockedIncrement((volatile long*)&((Struct_COLLECT_o_*)o_)->unk08[0]); \
            (HEAD) = nd; \
        } else { \
            (HEAD) = 0; \
        } \
    }
}
extern "C" void* BSScript_PropertyTypeInfo_ctor(void* p);  // 141496330
extern "C" const char* BSScript_ObjectTypeInfo_FindLinkedProperty(const void* a, const char* b);  // 141496600
extern "C" char* BSScript_PropertyLink_assign(const char* a, const void* b);  // 1414964b0
// 1414964b0
namespace {
struct G {
    int st;
    __forceinline G(void* p) {
        st = 0;
        BSScript_PropertyTypeInfo_ctor(p);
        st = 1;
    }
    ~G() {}
};
}
namespace {
// Struct_1414923a0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414923a0_target {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414923a0_target) == 0x8, "Struct_1414923a0_target layout");
}
extern "C" long long BSScript_ObjectTypeInfo_FindLinkedStaticFunction(void* self, const char* name);  // 1414967d0
namespace {
// Struct_141492470_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141492470_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141492470_newObj) == 0x10, "Struct_141492470_newObj layout");
}
namespace {
// Struct_141492470_handleKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141492470_handleKey {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141492470_handleKey) == 0x8, "Struct_141492470_handleKey layout");
}
extern "C" long long* BSTSmartPointer_assign_96460(void* out, void* obj);  // 141496460
extern "C" ScriptObjectTypeEntry* BSScript_ObjectTypeInfo_FindLinkedState(Struct_141492010* self, unsigned long long v);  // 1414966d0
extern "C" long long DAT_1433d37b8;
struct BSScript__ObjectTypeInfo;
struct ScriptObjectTypeEntry;
namespace {
// Struct_141492780_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141492780_key {
    void* chars;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141492780_key) == 0x8, "Struct_141492780_key layout");
}
extern "C" long long BSScript_ObjectTypeInfo_FindLinkedEmptyStateMemberFunction(void* self, const char* name);  // 141496580
extern "C" void* BSScript_ObjectTypeInfo_BinarySearch(void* a1, void* a2, unsigned int a3, const char* a4);  // 141495500
namespace {
// Struct_1414928d0_prevRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414928d0_prevRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414928d0_prevRef) == 0x10, "Struct_1414928d0_prevRef layout");
}
namespace {
// Struct_1414928d0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414928d0_handle {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414928d0_handle) == 0x8, "Struct_1414928d0_handle layout");
}
extern "C" void* BSTSmartPointer_assign_96410(void* dst, void* src);  // 141496410
namespace {
struct Node {
    char pad00[0x10];
    Node* parent;
    char pad18[0x08];
    uint32_t flags;
};
}
extern "C" bool BSScript_ObjectTypeInfo_GetNameForVariable(BSScript__ObjectTypeInfo* node /* src: GUESS (medium) */, char** out /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */);  // 141492e00
namespace {
struct TagScope_141492e00 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_141492e00(unsigned tag) {
        ptr = &tls_memContext;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_141492e00() {
        *ptr = old;
    }
};
}
// sub_141492ef0: walks a chain of table nodes (alloc tag 0x16 scope), first emitting the 16-byte (ptr,0)
// records of every node via sub_141495590, then copying each 24-byte record's value (sub_141491b00) into
// the output Variant array at index [record.u32].
namespace {
// Struct_141492ef0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141492ef0_rec {
    unsigned char _pad_0[0x8];
    unsigned long long type;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141492ef0_rec) == 0x10, "Struct_141492ef0_rec layout");
}
namespace {
// Struct_141492ef0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141492ef0_node {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int flags;                 // 20  src: GUESS (low)
    unsigned int initialValueCount;                 // 24  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_28[0x8];
    char* data;  // 30  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_141492ef0_node) == 0x38, "Struct_141492ef0_node layout");
}
extern "C" unsigned int BSScript_ObjectTypeInfo_ForEachVariable(void* node, void* outCursor, int a3);  // 141495590
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
namespace {
// Struct_141492010_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141492010_a1 {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_141492010_a1) == 0x38, "Struct_141492010_a1 layout");
}
extern "C" long long BSScript_ObjectTypeInfo_FindLinkedVariable(void* self, const char* name);  // 1414968b0
struct ScrapHeap;
namespace {
// Struct_141492bd0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141492bd0_table {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141492bd0_table) == 0x18, "Struct_141492bd0_table layout");
}
namespace {
// Struct_141492bd0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141492bd0_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int flags;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141492bd0_walk) == 0x28, "Struct_141492bd0_walk layout");
}
// Opaque_141492bd0_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141492bd0_table;
namespace {
// Struct_141492bd0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141492bd0_target {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* heap;                        // 20  src: GUESS (medium)
    void* table;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141492bd0_target) == 0x30, "Struct_141492bd0_target layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long align /* src: GUESS (medium) */);  // 140cdf660
extern "C" __int64 sub_1414957e0(char* owner /* src: GUESS (medium) */, void* args /* src: GUESS (medium) */, unsigned mode /* src: GUESS (medium) */, char* cur /* src: GUESS (medium) */);
namespace {
// Struct_141495210_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141495210_listNode {
    void* next;                        // 00  src: GUESS (medium)
    void* function;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141495210_listNode) == 0x10, "Struct_141495210_listNode layout");
}
// sub_1414921a0: mode-bit test; looks up a bit index via sub_141496840 and tests it against sub_141492010's result.
namespace {
// Struct_1414921a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414921a0_self {
    unsigned char _pad_0[0x20];
    unsigned int linkedValid;  // 20  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_24[0xC];
    unsigned int data;  // 30  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1414921a0_self) == 0x38, "Struct_1414921a0_self layout");
}
extern "C" unsigned int BSScript_ObjectTypeInfo_GetVariableUserFlags(void* self, void* varName, unsigned char a4);  // 141492010
extern "C" long long BSScript_ObjectTypeInfo_FindLinkedUserFlag(void* self, unsigned long long name);  // 141496840
namespace {
// Struct_141492310_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141492310_key {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141492310_key) == 0x8, "Struct_141492310_key layout");
}
extern "C" unsigned int sub_141491ea0(Struct_141491ea0* self, void* keyPtr, bool allowFlag);
namespace {
struct RefGuard {
    volatile long* obj;  // src: GUESS (medium)
    ~RefGuard() {
        if (obj && _InterlockedExchangeAdd(obj + 2, -1) == 1) {
            void* o = (void*)obj;
            ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
};
}
// Opaque_141492a40_bucket: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141492a40_bucket;
// Opaque_141492a40_hostRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141492a40_hostRef;
namespace {
struct RefHold {
    char* obj;
    ~RefHold() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}
extern "C" int BSScript_Internal_SortEntry_Swap(void* a, void* b);  // 1414952c0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
// 140eb11e0
namespace {
struct Elem {
    const char* k;
    int v;
};
}
extern "C" int BSScript_ObjectTypeInfo_QuickSortEntries(BSScript__ObjectTypeInfo* ctx, Elem* entries, unsigned count);  // 141495940
extern "C" void BSScript_SwapEntries(const void* a1, const void* a2);  // 141495340
extern "C" void* sub_141496290(void* d, const void* s);
extern "C" int BSScript_ObjectTypeInfo_QuickSortRecordsByName(BSScript__ObjectTypeInfo* self, const char** records, unsigned int count);  // 141495ad0
namespace {
// Struct_141495e20_release_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141495e20_release_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_141495e20_release_p) == 0x10, "Struct_141495e20_release_p layout");
}
namespace {
// Struct_141495e20_mid: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495e20_mid {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141495e20_mid) == 0x8, "Struct_141495e20_mid layout");
}
// Opaque_141495e20_hiEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141495e20_hiEntry;
// Opaque_141495e20_prevEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141495e20_prevEntry;
extern "C" long long SwapRefCountedPointers(void* a, void* b);  // 141495450
// 141495450: SwapRefCountedPointers
namespace {
__forceinline const char** vname(void* o) {
    return ((const char** (*)(void*))(*(const BSScript__IFunction_vtbl**)o)->GetName)(o);  // class: GUESS (confidence: low) (read, not recorded)
}
__forceinline void addref(NiRefObject* p) {
    if (p) _InterlockedIncrement((volatile long*)&p->_refCount);
}
__forceinline void release(Struct_141495e20_release_p* p) {
    if (p) refs::Release((refs::CountedObject*)p);
}
}
extern "C" int BSScript_ObjectTypeInfo_ScriptClassLinker_QuickSortByName(BSScript__ObjectTypeInfo* ctx, void** entries, unsigned int count);  // 141495e20
namespace {
// Struct_141496600_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141496600_unk30_el {
    unsigned char unk00[0x8];  // 00
};
}
namespace {
// Struct_141496600_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141496600_base_el {
    unsigned char unk00[0x48];  // 00
};
}
namespace {
// Struct_141492230_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141492230_handle {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141492230_handle) == 0x8, "Struct_141492230_handle layout");
}

// sub_141493250  name: BSScript::ObjectTypeInfo::Clear  // src: LE_MAP (?Clear@ObjectTypeInfo@BSScript@@AAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSScript::ObjectTypeInfo::ReleaseData)
// sub_141493250: clear the packed member tables of a script object (a1). The member block at a1+0x30 holds, in order,
// A 8-byte, B 16-byte, C 24-byte, D 0x48-byte records, E object refs, F object refs and G variable-size groups
// (counts packed in the bit fields at a1+0x20/0x24/0x28). With a2 set, live objects that answer true to virtual +0x40 are
// collected into a refcounted list that is stored back at a1+0x30 for the caller; otherwise the block is dropped.
unsigned long long BSScript__ObjectTypeInfo::ReleaseData(char keepLive /* src: GUESS (medium) */) {
    SKD_FN(141493250);
    TagScope tag(0x17);
    unsigned old = tag.old;
    unsigned flags = this->linkedValid;  // src: GUESS (medium) packed count word
    if (((flags & 3) - 2) > 1) {
        if (!keepLive) {
            U64* n = (U64*)this->data;
            if (n) {
                U64* next;
                do {
                    next = (U64*)*n;
                    U64 obj = n[1];
                    if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_141493250_obj*)obj)->refCount[0], -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    operator_delete_sized(n, 0x10);
                    n = next;
                } while (next);
            }
            this->data = 0;
        }
    } else {
        U64* collected = 0;  // src: GUESS (medium) list head returned to caller
        U64* block = (U64*)this->data;  // src: GUESS (low)
        U64* blockA = &block[(unsigned char)flags >> 2];  // src: GUESS (low) end of A records
        if (block < blockA) {
            do {
                *block &= ~1ull;
                BSFixedString_Release(block++);  // src: GUESS (low)
            } while (block < blockA);
            block = (U64*)this->data;
            flags = this->linkedValid;
        }
        U64 cursorB = (U64)&block[(unsigned char)flags >> 2];  // src: GUESS (low) start of B records
        U64 endB = cursorB + 0x10ull * ((flags >> 8) & 0x3FF);  // src: GUESS (low) end of B records
        if (cursorB < endB) {
            do {
                BSFixedString_Release((void*)cursorB);
                cursorB += 0x10;
            } while (cursorB < endB);
            block = (U64*)this->data;
            flags = this->linkedValid;
        }
        U64* cursorC = &block[2 * ((flags >> 8) & 0x3FF) + ((unsigned char)flags >> 2)];  // src: GUESS (low) C records
        unsigned counts = this->initialValueCount;  // src: GUESS (low)
        U64* endC = &cursorC[3 * (counts & 0x3FF)];  // src: GUESS (low) end of C records
        if (cursorC < endC) {
            do {
                BSScript_Variable_Cleanup(cursorC + 1);
                cursorC += 3;
            } while (cursorC < endC);
            block = (U64*)this->data;
            flags = this->linkedValid;
            counts = this->initialValueCount;
        }
        U64 cursorD = (U64)&block[3 * (counts & 0x3FF) + 2 * ((flags >> 8) & 0x3FF) + ((unsigned char)flags >> 2)];  // src: GUESS (low) D records
        U64 endD = cursorD + 0x48ull * ((counts >> 10) & 0x3FF);  // src: GUESS (low) end of D records
        if (cursorD < endD) {
            do {
                BSScript_PropertyTypeInfo_dtor((void*)(cursorD + 8));
                BSFixedString_Release((void*)cursorD);
                cursorD += 0x48;
            } while (cursorD < endD);
            block = (U64*)this->data;
            counts = this->initialValueCount;
            flags = this->linkedValid;
        }
        U64* refsE = &block[9 * ((counts >> 10) & 0x3FF) + 3 * (counts & 0x3FF) + 2 * ((flags >> 8) & 0x3FF) + ((unsigned char)flags >> 2)];  // src: GUESS (low) object refs E
        U64* endE = &refsE[(counts >> 20) & 0x1FF];  // src: GUESS (low) end of E refs
        if (refsE < endE) {
            do {
                COLLECT(*refsE, collected)
                ReleaseObj(*refsE);
                ++refsE;
            } while (refsE < endE);
            block = (U64*)this->data;
            counts = this->initialValueCount;
            flags = this->linkedValid;
        }
        U64* refsF = &block[9 * ((counts >> 10) & 0x3FF) + 3 * (counts & 0x3FF) + 2 * ((flags >> 8) & 0x3FF) + ((unsigned char)flags >> 2) +  // src: GUESS (low)
                            ((counts >> 20) & 0x1FF)];  // src: GUESS (low) object refs F
        unsigned emptyCount = this->emptyStateMemberFunctionCount;  // src: GUESS (low)
        U64* endF = &refsF[emptyCount & 0x7FF];  // src: GUESS (low) end of F refs
        if (refsF < endF) {
            do {
                COLLECT(*refsF, collected)
                ReleaseObj(*refsF);
                ++refsF;
            } while (refsF < endF);
            block = (U64*)this->data;
            counts = this->initialValueCount;
            flags = this->linkedValid;
            emptyCount = this->emptyStateMemberFunctionCount;
        }
        U64 cursorG = (U64)&block[9 * ((counts >> 10) & 0x3FF) + 3 * (counts & 0x3FF) + 2 * ((flags >> 8) & 0x3FF) + (emptyCount & 0x7FF) +  // src: GUESS (low)
                                  ((unsigned char)flags >> 2) + ((counts >> 20) & 0x1FF)];  // src: GUESS (low) G groups
        U64 endG = cursorG + 0x10 * (((U64)emptyCount >> 11) & 0x7F);  // src: GUESS (low) end of G groups
        if (cursorG < endG) {
            do {
                U64* members = (U64*)(cursorG + ((U64)((Struct_141493250_cursorG*)cursorG)->countAndOffset >> 9));  // src: GUESS (low) group member refs
                U64* e = &members[((Struct_141493250_cursorG*)cursorG)->countAndOffset & 0x1FF];  // src: GUESS (low)
                for (; members < e; ++members) {
                    COLLECT(*members, collected)
                    ReleaseObj(*members);
                }
                BSFixedString_Release((void*)cursorG);  // src: GUESS (low)
                cursorG += 0x10;
            } while (cursorG < endG);
            block = (U64*)this->data;
        }
        MMFree(block);
        this->data = collected;
    }
    Opaque_141493250_emptyState* emptyState = (Opaque_141493250_emptyState*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) default empty-state value
    BSFixedString_assign_b11e0(&this->docString, emptyState);
    this->linkedValid &= 0xFF000000u;
    this->initialValueCount &= 0xE0000000u;
    this->emptyStateMemberFunctionCount &= 0xFE000000u;
    if (!keepLive) {
        void* emptyName = GetEmptyUserEvent();  // src: GUESS (low) default name value
        BSFixedString_assign_b11e0(&this->name, emptyName);
        void* parentInfo = this->parentTypeInfo;  // src: GUESS (medium) parent type info
        if (parentInfo) {
            this->parentTypeInfo = 0;
            BSScript_DecRefAndFree(parentInfo);
        }
    }
    return old;
}

// sub_141492270  name: BSScript::ObjectTypeInfo::GetProperty  // src: LE_MAP (?GetProperty@ObjectTypeInfo@BSScript@@QBE?AVPropertyTypeInfo@2@ABVBSFixedStringCI@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141492270: conditional visit of a2 via sub_141496600/sub_1414964b0 gated on a1->flags&3 and a4; returns a2.
void* BSScript__ObjectTypeInfo::GetProperty(void* visited /* src: GUESS (medium) */, void** link /* src: GUESS (low) */, char deferred /* src: GUESS (medium) */) {
    SKD_FN(141492270);
    BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */ = (BSScript__ObjectTypeInfo*)this;
    G guard(visited);  // src: GUESS (low)
    // flags at +0x20; low two bits select the visit mode
    int flags = (int)self->linkedValid & 3;  // src: GUESS (medium)
    if (flags == 3 || (!deferred && flags == 2)) {
        // sub_141496600 = ObjectTypeInfo::FindLinkedProperty (lookup by name)
        Struct_141492310* found = (Struct_141492310*)BSScript_ObjectTypeInfo_FindLinkedProperty(self, (const char*)*link);  // src: GUESS (low)
        if (found)
            BSScript_PropertyLink_assign((const char*)visited, &found->unk08);  // src: GUESS (low)
    }
    return visited;  // src: GUESS (low)
}

// sub_1414923a0  name: BSScript::ObjectTypeInfo::HasStaticFunction  // src: LE_MAP (?HasStaticFunction@ObjectTypeInfo@BSScript@@QBE_NABVBSFixedStringCI@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414923a0: flag-gated search of the list at a1+0x30 (vtable match on *a2), or direct check via sub_1414967d0.
bool BSScript__ObjectTypeInfo::HasStaticFunction(void* target__p, bool noSearch /* src: GUESS (low) */) {
    SKD_FN(1414923a0);
    Struct_141492010* self /* src: GUESS (medium) */ = (Struct_141492010*)this;
    Struct_1414923a0_target* target /* src: GUESS (medium) */ = (Struct_1414923a0_target*)target__p;
    // low 2 bits of the flags word at +0x20 select the lookup mode
    unsigned flags = self->packedLinkState & 3;  // src: GUESS (medium)
    if (flags == 3 || (!noSearch && flags == 2))
        return BSScript_ObjectTypeInfo_FindLinkedStaticFunction(self, (const char*)target->name) != 0;
    if (flags || noSearch)
        return 0;
    // walk the singly linked list headed at +0x30; each node holds its entry at +8
    BSScriptHashChainNode* listNode = (BSScriptHashChainNode*)*(char**)&self->memberEntries;  // src: GUESS (medium)
    BSScript__IFunction* found = 0;  // src: GUESS (medium)
    while (listNode) {
        if (found)
            break;
        BSScript__IFunction* listEntry = listNode->value;  // src: GUESS (medium)
        if (*(void**)listEntry->GetName() == target->name && listEntry->GetIsStatic()) {
            found = listEntry;
        } else {
            listNode = listNode->next;
        }
    }
    return found != 0;
}

// sub_141492470  name: BSScript::ObjectTypeInfo::GetStaticFunction  // src: LE_MAP (?GetStaticFunction@ObjectTypeInfo@BSScript@@QBE_NABVBSFixedStringCI@@AAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char BSScript__ObjectTypeInfo::GetStaticFunction(void* handleKey__p, void** outRef /* src: GUESS (medium) */, char strict /* src: GUESS (low) */) {
    SKD_FN(141492470);
    Struct_141492010* self_ /* src: GUESS (medium) */ = (Struct_141492010*)this;
    Struct_141492470_handleKey* handleKey /* src: GUESS (medium) */ = (Struct_141492470_handleKey*)handleKey__p;
    unsigned flags = self_->packedLinkState & 3;  // src: GUESS (medium)
    // Hash-table path: taken for flags 3, or flags 2 when not strict.
    if (flags == 3 || (!strict && flags == 2)) {
        void** entry = (void**)BSScript_ObjectTypeInfo_FindLinkedStaticFunction(self_, (const char*)handleKey->name);  // src: GUESS (medium)
        if (!entry)
            return 0;
        Struct_141492470_newObj* newObj = (Struct_141492470_newObj*)*entry;  // src: GUESS (medium)
        Struct_141492470_newObj* oldObj = (Struct_141492470_newObj*)*outRef;  // src: GUESS (medium)
        if (newObj != *outRef) {
            // Refcount swap: take a ref on the new object, drop the old one.
            if (newObj)
                _InterlockedIncrement((volatile long*)newObj->refCount);
            *outRef = newObj;
            if (oldObj && _InterlockedExchangeAdd((volatile long*)oldObj->refCount, -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
        return 1;
    }
    // Linked-list fallback: only valid when flags is 0 and not strict.
    if (flags || strict)
        return 0;
    BSScriptHashChainNode* node = (BSScriptHashChainNode*)*(char**)&self_->memberEntries;  // src: GUESS (medium)
    BSScript__IFunction* match = 0;  // src: GUESS (medium)
    if (!node)
        return 0;
    while (!match) {
        BSScript__IFunction* candidate = node->value;  // src: GUESS (medium)
        void* candKey = candidate->GetName();  // src: GUESS (medium)
        if (*(void**)candKey == handleKey->name &&
            candidate->GetIsStatic()) {
            match = candidate;
        } else {
            node = node->next;
        }
        if (!node) {
            if (!match)
                return 0;
            break;
        }
    }
    BSTSmartPointer_assign_96460(outRef, match);
    return 1;
}

// sub_141492730  name: BSScript::ObjectTypeInfo::HasState  // src: LE_MAP (?HasState@ObjectTypeInfo@BSScript@@QBE_NABVBSFixedStringCI@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Tests a masked flag field at a1+0x20 against a3 and compares *a2 with a global, falling back to sub_1414966d0().
bool BSScript__ObjectTypeInfo::HasState(u64* key /* src: GUESS (low) */, bool allowPartial /* src: GUESS (low) */) {
    SKD_FN(141492730);
    Struct_141492010* self /* src: GUESS (medium) */ = (Struct_141492010*)this;
    unsigned flags = self->packedLinkState & 3;  // src: GUESS (high) low two bits of the field at +0x20
    if (flags != 3 && (allowPartial || flags != 2))
        return false;
    if (sEmptyStateNameC == (long long)(*key))
        return true;
    return BSScript_ObjectTypeInfo_FindLinkedState(self, *key) != 0;  // retail 0x141492754: rcx = a1 (untouched), rdx = *a2
}

// sub_141492780  name: BSScript::ObjectTypeInfo::HasStateFunction  // src: LE_MAP (?HasStateFunction@ObjectTypeInfo@BSScript@@QBE_NABVBSFixedStringCI@@0_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141492780: state-gated lookup; fast path via sub_141495500, else linked-list search at a1+0x30.
bool BSScript__ObjectTypeInfo::HasStateFunction(void* name__p, void* key__p, bool isExact /* src: GUESS (low) */) {
    SKD_FN(141492780);
    Struct_141492010* self /* src: GUESS (medium) */ = (Struct_141492010*)this;
    Struct_141492780_key* name /* src: GUESS (medium) */ = (Struct_141492780_key*)name__p;
    Struct_141492780_key* key /* src: GUESS (medium) */ = (Struct_141492780_key*)key__p;
    unsigned int state = self->packedLinkState & 3;  // src: GUESS (medium)
    if (state == 3 || (!isExact && state == 2)) {
        if ((*(void**)&sEmptyStateNameC) == name->chars)
            return BSScript_ObjectTypeInfo_FindLinkedEmptyStateMemberFunction(self, (const char*)key->chars) != 0;
        ScriptObjectTypeEntry* entry = ((ScriptObjectTypeEntry * (*)(BSScript__ObjectTypeInfo * a1, const char* a2)) BSScript_ObjectTypeInfo_FindLinkedState)((BSScript__ObjectTypeInfo*)self, (const char*)name->chars);  // src: GUESS (medium)
        if (entry)
            return BSScript_ObjectTypeInfo_BinarySearch(self,
                                                        (char*)entry + ((unsigned long long)entry->key >> 9),
                                                        entry->key & 0x1FF,
                                                        (const char*)key->chars) != 0;
        return false;
    }
    if (state || isExact)
        return false;
    BSScript__IFunction* found = 0;  // src: GUESS (medium)
    BSScriptHashChainNode* node = (BSScriptHashChainNode*)*(void***)&self->memberEntries;  // src: GUESS (medium) list head
    if (node) {
        while (1) {
            if (found)
                break;
            BSScript__IFunction* item = node->value;  // src: GUESS (medium)
            void* itemKey = item->GetName();  // src: GUESS (low)
            if (*(void**)itemKey == key->chars &&
                !item->GetIsStatic() &&
                *(void**)(item->GetStateName()) == name->chars) {
                found = item;
            } else {
                node = node->next;
            }
            if (!node)
                break;
        }
    }
    return found != 0;
}

// sub_1414928d0  name: BSScript::ObjectTypeInfo::GetStateFunction  // src: LE_MAP (?GetStateFunction@ObjectTypeInfo@BSScript@@QBE_NABVBSFixedStringCI@@0AAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 BSScript__ObjectTypeInfo::GetStateFunction(void* key__p, void* handle__p, void* outRef__p, char strict /* src: GUESS (low) */) {
    SKD_FN(1414928d0);
    Struct_141492010* self /* src: GUESS (medium) */ = (Struct_141492010*)this;
    Struct_1414928d0_handle* key /* src: GUESS (low) */ = (Struct_1414928d0_handle*)key__p;
    Struct_1414928d0_handle* handle /* src: GUESS (low) */ = (Struct_1414928d0_handle*)handle__p;
    Struct_1414928d0_handle* outRef /* src: GUESS (medium) */ = (Struct_1414928d0_handle*)outRef__p;
    unsigned char result = 0;  // src: GUESS (low)
    Struct_1414928d0_prevRef* prevRef = (Struct_1414928d0_prevRef*)outRef->ref;  // src: GUESS (medium)
    char* found = 0;  // src: GUESS (medium)
    if (prevRef) {
        // drop the old reference held in *outRef before storing a new one
        outRef->ref = 0;
        if (_InterlockedExchangeAdd((volatile long*)&prevRef->refCount, -1) == 1)
            ((PolymorphicObject*)prevRef)->DeletingDtor(1);
    }
    int mode = self->packedLinkState & 3;  // src: GUESS (medium)
    if (mode == 3 || (!strict && mode == 2)) {
        void** entry;  // src: GUESS (medium)
        if ((*(__int64*)&sEmptyStateNameC) == (long long)key->ref) {
            entry = (void**)BSScript_ObjectTypeInfo_FindLinkedEmptyStateMemberFunction(self, (const char*)handle->ref);
        } else {
            ScriptObjectTypeEntry* bucket = ((ScriptObjectTypeEntry * (*)(BSScript__ObjectTypeInfo * a1, const char* a2)) BSScript_ObjectTypeInfo_FindLinkedState)((BSScript__ObjectTypeInfo*)self, (const char*)key->ref);  // src: GUESS (medium)
            if (!bucket)
                return result;
            entry = (void**)BSScript_ObjectTypeInfo_BinarySearch(self, (char*)bucket + ((unsigned __int64)bucket->key >> 9),
                                                                 (int)bucket->key & 0x1FF, (const char*)handle->ref);
        }
        if (entry) {
            BSTSmartPointer_assign_96410(outRef, entry);
            return 1;
        }
    } else if (!mode && !strict) {
        BSScriptHashChainNode* node = (BSScriptHashChainNode*)*(__int64**)&self->memberEntries;  // src: GUESS (medium)
        if (node) {
            while (!found) {
                char* obj = (char*)node->value;  // src: GUESS (medium)
                void* info = ((BSScript__IFunction*)obj)->GetName();  // src: GUESS (low)
                if (*(__int64*)info == (long long)handle->ref && !((BSScript__IFunction*)obj)->GetIsStatic() && *(__int64*)(((BSScript__IFunction*)obj)->GetStateName()) == (long long)key->ref) {
                    found = obj;
                } else {
                    node = node->next;
                }
                if (!node) {
                    if (!found)
                        return result;
                    break;
                }
            }
            BSTSmartPointer_assign_96460(outRef, found);
            return 1;
        }
    }
    return result;
}

// sub_141492b90  name: BSScript::ObjectTypeInfo::GetVariableCount  // src: LE_MAP (?GetVariableCount@ObjectTypeInfo@BSScript@@QBEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141492b90: sums a 10-bit field (bits 8..17 of +0x20) up the +0x10 chain while low 2 bits of +0x20 equal 3.
unsigned int BSScript__ObjectTypeInfo::GetVariableCount() {
    SKD_FN(141492b90);
    const Node* node = (const Node*)this;
    unsigned int total = 0;
    while (node) {
        uint32_t f = node->flags;
        if ((uint8_t)(f & 3) != 3)
            break;
        node = node->parent;
        total += (f >> 8) & 0x3FF;
    }
    return total;
}

// sub_141492e00  name: BSScript::ObjectTypeInfo::GetNameForVariable  // src: LE_MAP (?GetNameForVariable@ObjectTypeInfo@BSScript@@QBE_NAAVBSFixedStringCI@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_141492e00: retrieves an indexed entry from a hierarchical descriptor chain.
bool BSScript__ObjectTypeInfo::GetNameForVariable(char** out /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(141492e00);
    BSScript__ObjectTypeInfo* node /* src: GUESS (medium) */ = (BSScript__ObjectTypeInfo*)this;
    TagScope_141492e00 scope(0x14);  // src: GUESS (low) (RAII tag restore for the duration of the lookup)

    BSScript__ObjectTypeInfo* parentNode = (BSScript__ObjectTypeInfo*)(*(unsigned long long*)&node->parentTypeInfo);  // src: GUESS (medium)
    unsigned int baseCount = 0;  // src: GUESS (medium)
    if (parentNode) {
        BSScript__ObjectTypeInfo* cursor = parentNode;  // src: GUESS (medium)
        do {
            uint32_t flags = cursor->linkedValid;  // src: GUESS (medium)
            if ((flags & 3) != 3)
                break;
            baseCount += (flags >> 8) & 0x3FF;
            cursor = (BSScript__ObjectTypeInfo*)(*(unsigned long long*)&cursor->parentTypeInfo);
        } while (cursor);
    }

    bool found = false;  // src: GUESS (high)
    if (index < baseCount) {
        found = BSScript_ObjectTypeInfo_GetNameForVariable(parentNode, out, index);  // src: GUESS (low)
    } else {
        uint32_t flags = node->linkedValid;  // src: GUESS (medium)
        unsigned int localCount = (flags >> 8) & 0x3FF;  // src: GUESS (medium)
        if (index < baseCount + localCount) {
            uint64_t entries = (*(unsigned long long*)&node->data);  // src: GUESS (medium)
            uint64_t entryOffset = ((uint64_t)(flags >> 2) & 0x3F) + (uint64_t)(index - baseCount) * 2;  // src: GUESS (low)
            ((void* (*)(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */))BSFixedString_assign_b11e0)(out, (char**)(entries + entryOffset * 8));  // BSFixedString::operator=
            found = true;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_141492ef0  name: BSScript::ObjectTypeInfo::ConstructObjectMemberVars  // src: FO4_PDB (?ConstructObjectMemberVars@ObjectTypeInfo@BSScript@@QEBAXPEAVVariable@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 10.2)
// sub_141492ef0: walks a chain of table nodes (alloc tag 0x16 scope), first emitting the 16-byte (ptr,0)
// records of every node via sub_141495590, then copying each 24-byte record's value (sub_141491b00) into
// the output Variant array at index [record.u32].
long long BSScript__ObjectTypeInfo::ConstructObjectMemberVars(unsigned long long* outArray /* src: GUESS (medium) */) {
    SKD_FN(141492ef0);
    BSScript__ObjectTypeInfo* table /* src: GUESS (medium) */ = this;
    unsigned saved = tls_memContext;  // src: GUESS (medium)
    tls_memContext = 0x16;
    Struct_141492ef0_node* node = (Struct_141492ef0_node*)table;  // src: GUESS (medium)
    unsigned long long* out = outArray;  // src: GUESS (medium)
    unsigned long long* outCursor = outArray;  // src: GUESS (medium)
    int status = 1;  // src: GUESS (low)
    unsigned flags = table->linkedValid;  // src: GUESS (medium)
    if ((flags & 3) == 3) {
        char* child = node->next;  // src: GUESS (medium)
        if (child) {
            status = BSScript_ObjectTypeInfo_ForEachVariable(child, &outCursor, 0);
            flags = node->flags;
            out = outCursor;
        }
        Struct_141492ef0_rec* rec = (Struct_141492ef0_rec*)ARRAY_ELEMENT(void*, node->data, ((flags >> 2) & 0x3f));  // src: GUESS (medium)
        char* recEnd = (char*)ARRAY_ELEMENT(Struct_141492ef0_rec_el, rec, ((flags >> 8) & 0x3ff));  // src: GUESS (medium)
        for (; (char*)rec != recEnd; ++rec) {
            if (status != 1) break;
            *out = rec->type;
            ((Struct_141492ef0_unk08*)out)->payload = 0;
            outCursor += 2;
            out = outCursor;
            status = 1;
        }
    }
    long long result;  // src: GUESS (low)
    do {
        result = node->flags & 3;
        if ((*(unsigned char*)&node->flags & 3) != 3) break;
        if ((node->initialValueCount & 0x3ff) != 0) {
            unsigned idx = ((node->flags) >> 2) & 0x3f;  // src: GUESS (low)
            unsigned hi = ((node->flags) >> 8) & 0x3ff;  // src: GUESS (low)
            long long* recs = (long long*)ARRAY_ELEMENT(void*, node->data, (idx + 2 * hi));  // src: GUESS (medium)
            long long* recsEnd = recs + 3 * (node->initialValueCount & 0x3ff);  // src: GUESS (medium)
            for (; recs != recsEnd; recs += 3)
                BSScript_Variable_Assign(outArray + 2 * (unsigned long long)*(unsigned*)recs, recs + 1);
        }
        node = (Struct_141492ef0_node*)node->next;
    } while (node);
    tls_memContext = saved;
    return result;
}

// sub_141496580  name: BSScript::ObjectTypeInfo::FindLinkedEmptyStateMemberFunction  // src: LE_MAP (?FindLinkedEmptyStateMemberFunction@ObjectTypeInfo@BSScript@@AAEPAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long BSScript__ObjectTypeInfo::FindLinkedEmptyStateMemberFunction(const char* name /* src: GUESS (medium) */) {
    SKD_FN(141496580);
    Struct_141492010* self /* src: GUESS (medium) */ = (Struct_141492010*)this;
    unsigned int packed0 = self->packedLinkState;  // src: GUESS (low) packed bit fields at 0x20
    unsigned int packed1 = self->packedVariableCounts;  // src: GUESS (low) packed bit fields at 0x24
    // Bit-packed index into the table; field widths taken from the masks.
    unsigned long long slotIndex =  // src: GUESS (low) packed slot index
        (unsigned long long)((packed0 >> 2) & 0x3F) + (unsigned long long)((packed1 >> 0x14) & 0x1FF) + 3ULL * ((unsigned long long)(packed1 & 0x3FF) + 3ULL * (unsigned long long)((packed1 >> 0xA) & 0x3FF)) + 2ULL * (unsigned long long)((packed0 >> 8) & 0x3FF);
    void* table = (void*)self->memberEntries;  // src: GUESS (low) entry table pointer
    unsigned int entryCount = self->packedFunctionCounts & 0x7FF;  // src: GUESS (low) count masked to 11 bits
    return ((long long (*)(Struct_141492010* a1, void* a2, unsigned int a3, const char* a4))BSScript_ObjectTypeInfo_BinarySearch)(self, &((unsigned long long*)table)[slotIndex], entryCount, name);
}

// sub_1414966d0  name: BSScript::ObjectTypeInfo::FindLinkedState  // src: LE_MAP (?FindLinkedState@ObjectTypeInfo@BSScript@@ABEPBUNamedStateInfo@12@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Hash-bucket lookup by case-insensitive string key (_stricmp); returns matching 16-byte entry or 0.
// body: MUDCRAB (bsscript/ObjectTypeInfo_14966d0.cpp)
ScriptObjectTypeEntry* BSScript__ObjectTypeInfo::FindLinkedState(const char* key /* src: GUESS (high) */) {
    SKD_FN(1414966d0);
    Struct_141492010* self /* src: GUESS (high) */ = (Struct_141492010*)this;
    u64 hashWordA = self->packedLinkState;  // src: GUESS (medium)
    u64 hashWordB = self->packedVariableCounts;  // src: GUESS (medium)
    unsigned int hashWordC = self->packedFunctionCounts;  // src: GUESS (medium)
    // Bucket base address computed from packed hash fields at +0x30.
    ScriptObjectTypeEntry* bucket = (ScriptObjectTypeEntry*)&((Struct_141492010_unk30_el*)self->memberEntries)[(s64)(((hashWordA >> 2) & 0x3F) + ((hashWordB >> 0x14) & 0x1FF) + (hashWordC & 0x7FF) + 3 * ((hashWordB & 0x3FF) + 3 * ((hashWordB >> 0xA) & 0x3FF)) + 2 * ((hashWordA >> 8) & 0x3FF))];
    // Entry count of the bucket, packed in the top bits of the third word.
    unsigned int high = (hashWordC >> 0xB) & 0x7F;  // src: GUESS (medium)
    ScriptObjectTypeEntry* found = 0;  // src: GUESS (high)
    if (high) {
        unsigned int low = 0;  // src: GUESS (medium)
        // Binary search over sorted 16-byte entries (name pointer at offset 0).
        do {
            const unsigned int middle = (low + high) / 2;
            ScriptObjectTypeEntry* entry = &bucket[middle];
            const int order = _stricmp(key, *(const char**)entry);  // src: GUESS (medium)
            if (order < 0)
                high = middle;
            else if (order > 0)
                low = middle + 1;
            else
                found = entry;
        } while (low < high && !found);
    }
    return found;
}

// sub_1414967d0  name: BSScript::ObjectTypeInfo::FindLinkedStaticFunction  // src: LE_MAP (?FindLinkedStaticFunction@ObjectTypeInfo@BSScript@@AAEPAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long BSScript__ObjectTypeInfo::FindLinkedStaticFunction(const char* name /* src: GUESS (high) */) {
    SKD_FN(1414967d0);
    Struct_141492010* self /* src: GUESS (medium) */ = (Struct_141492010*)this;
    unsigned int packedA = self->packedLinkState;  // src: GUESS (low)
    unsigned int packedB = self->packedVariableCounts;  // src: GUESS (low)
    char* base = (char*)self->memberEntries;  // src: GUESS (medium)
    unsigned long long entry = (unsigned long long)((char*)ARRAY_ELEMENT(Struct_141492010_unk30_el, base, (((packedA >> 2) & 0x3F) + 3 * ((packedB & 0x3FF) + 3 * ((packedB >> 10) & 0x3FF)) + 2 * ((packedA >> 8) & 0x3FF))));  // src: GUESS (low)
    return ((long long (*)(Struct_141492010* self, void* ptr, unsigned int idx, const char* name))BSScript_ObjectTypeInfo_BinarySearch)(self, (void*)entry, (packedB >> 0x14) & 0x1FF, name);
}

// sub_141492010  name: BSScript::ObjectTypeInfo::GetVariableUserFlags  // src: FO4_PDB (?GetVariableUserFlags@ObjectTypeInfo@BSScript@@QEBAIAEBVBSFixedString@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.4, 2.3 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141492010: looks up a named entry and extracts its packed bit-field value
unsigned int BSScript__ObjectTypeInfo::GetVariableUserFlags(const char** varName /* src: GUESS (medium) */, bool a3) {
    SKD_FN(141492010);
    Struct_141492010* objectInfo = (Struct_141492010*)this;
    uint32_t packedFlags = objectInfo->packedLinkState;
    if ((packedFlags & 0xFC0000) == 0)
        return 0;

    uint32_t mode = packedFlags & 3;
    if (mode != 3) {
        if (a3 || mode != 2)
            return 0;
    }

    __int64 found = BSScript_ObjectTypeInfo_FindLinkedVariable(objectInfo, *varName);
    if (!found)
        return 0;

    uint32_t layoutWord = objectInfo->packedFunctionCounts;
    uint32_t countWord = objectInfo->packedVariableCounts;
    uint64_t base = objectInfo->memberEntries;
    uint32_t f20_re = objectInfo->packedLinkState;

    uint64_t headerCount = ((uint64_t)f20_re >> 2) & 0x3F;
    uint32_t bits = (f20_re >> 18) & 0x3F;
    uint64_t idx = (uint64_t)(found - (int64_t)(headerCount * 8) - (int64_t)base) >> 4;
    uint32_t bit_pos = (uint32_t)idx * bits;

    uint64_t off = (layoutWord & 0x7FF) + 3 * (3 * (((uint64_t)countWord >> 10) & 0x3FF) + (countWord & 0x3FF)) + 2 * ((((uint64_t)layoutWord >> 11) & 0x7F) + (((uint64_t)f20_re >> 8) & 0x3FF)) + (((uint64_t)countWord >> 20) & 0x1FF) + headerCount + ((uint64_t)bit_pos >> 6);

    uint64_t shift = bit_pos & 0x3F;
    uint64_t* words = (uint64_t*)base;
    uint64_t val = words[off] >> shift;

    if (bits == 0x20) {
        if (shift + 0x20 > 0x40)
            val += words[off + 1] << (0x40 - (uint8_t)shift);
        return val;
    } else {
        uint64_t w = ((uint64_t)f20_re >> 18) & 0x3F;
        if (shift + w > 0x40)
            val += words[off + 1] << (0x40 - (uint8_t)shift);
        return (unsigned int)val & ((unsigned int)(1ULL << w) - 1);
    }
}

// sub_141492bd0  name: BSScript::ObjectTypeInfo::GetVariableHash  // src: LE_MAP (?GetVariableHash@ObjectTypeInfo@BSScript@@QBEXAAV?$BSTScrapHashMap@VBSFixedStringCI@@I@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.3, 2.7 above the next one)
// sub_141492bd0: walks a node chain (bool-selected direction), sizes and allocates a 0x18-byte-entry table on the target object, then tail-calls sub_1414957e0.
__int64 BSScript__ObjectTypeInfo::GetVariableHash(void* target__p, bool fromTail /* src: GUESS (medium) */, void* cur__p) {
    SKD_FN(141492bd0);
    Struct_141492bd0_target* target /* src: GUESS (medium) */ = (Struct_141492bd0_target*)target__p;
    BSScript__ObjectTypeInfo* cur /* src: GUESS (medium) */ = (BSScript__ObjectTypeInfo*)cur__p;
    unsigned childCount = 0;  // src: GUESS (medium)
    unsigned capacity = 1;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned flags = 0;  // src: GUESS (low)
    unsigned mode;  // src: GUESS (medium)
    if (fromTail) {
        count = 0;
        // Walk the tail-side chain, summing the per-this count field while the this is marked 3.
        for (cur = this; cur; count += (flags >> 8) & 0x3ff) {
            flags = cur->linkedValid;
            if ((*(unsigned char*)&cur->linkedValid & 3) != 3)
                break;
            cur = (BSScript__ObjectTypeInfo*)cur->parentTypeInfo;
        }
        mode = 0;
    } else {
        Struct_141492bd0_walk* walk = (Struct_141492bd0_walk*)this->parentTypeInfo;  // src: GUESS (medium)
        // Walk the head-side chain, summing child counts while the this is marked 3.
        for (; walk; childCount += (flags >> 8) & 0x3ff) {
            flags = walk->flags;
            if ((*(unsigned char*)&walk->flags & 3) != 3)
                break;
            walk = (Struct_141492bd0_walk*)walk->next;
        }
        mode = 1;
        count = (this->linkedValid >> 8) & 0x3ff;
    }
    // Only (re)allocate when the target has no table yet and nothing is registered.
    if (count && !target->table && !target->capacity) {
        unsigned shift = 0x1f;  // src: GUESS (medium)
        if (count > 1) {
            do {
                if (!shift--)
                    break;
                capacity *= 2;
            } while (capacity < count);
        }
        Opaque_141492bd0_table* table = (Opaque_141492bd0_table*)ScrapHeap_Allocate((ScrapHeap*)target->heap, 0x18ULL * capacity, 8);  // src: GUESS (medium)
        target->table = table;
        if (table) {
            target->capacity = capacity;
            target->freeCount = capacity;
            target->lastFreeIndex = capacity;
            if (capacity) {
                char* entry = (char*)((Struct_141492bd0_table*)table)->next;  // src: GUESS (medium)
                do {
                    *(unsigned long long*)entry = 0;
                    entry += 0x18;
                    --capacity;
                } while (capacity);
            }
        }
    }
    struct {
        char* target;
        unsigned count;
    } args;  // src: GUESS (medium)
    args.target = (char*)target;
    args.count = childCount;
    return sub_1414957e0((char*)this, &args, mode, (char*)cur);
}

// sub_141495210  name: BSScript::ObjectTypeInfo::FindUnlinkedFunction  // src: FO4_PDB (?FindUnlinkedFunction@ObjectTypeInfo@BSScript@@AEBAPEAVIFunction@2@_NAEBVBSFixedString@@1@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
void* BSScript__ObjectTypeInfo::FindUnlinkedFunction(bool matchFlag /* src: GUESS (low) */, u64* key3 /* src: GUESS (low) */, u64* key1 /* src: GUESS (low) */) {
    SKD_FN(141495210);
    BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */ = this;
    Struct_141495210_listNode* listNode = (Struct_141495210_listNode*)self->data;  // src: GUESS (medium) list head at +0x30
    void** match = 0;  // src: GUESS (medium) first accepted entry
    if (!listNode)
        return 0;
    while (1) {
        if (match)
            return match;  // src: GUESS (low)
        void** entry = (void**)listNode->function;  // src: GUESS (medium) payload of the node
        if ((*(unsigned long long (**)(void*))((char*)*entry + 8))(entry) == *key1) {
            unsigned char flag = (*(unsigned char (**)(void*))((char*)*entry + 0x48))(entry);  // src: GUESS (low) boolean virtual query
            if (matchFlag) {
                if (flag)
                    goto LABEL_11;
            } else if (!flag && (*(unsigned long long (**)(void*))((char*)*entry + 0x18))(entry) == *key3) {
            LABEL_11:
                match = entry;
                goto LABEL_7;
            }
        }
        listNode = (Struct_141495210_listNode*)listNode->next;
    LABEL_7:
        if (!listNode)
            return match;  // src: GUESS (low)
    }
}

// sub_1414921a0  name: BSScript::ObjectTypeInfo::BSScript_IsKeyBitSet  // src: GUESS (confidence: low) (tests mode bits at 0x20, maps key to bit index via sub_141496840, returns masked bit test)
bool BSScript__ObjectTypeInfo::BSScript_IsKeyBitSet(void** ctx /* src: GUESS (low) */, u64* key /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1414921a0);
    Struct_1414921a0_self* self /* src: GUESS (medium) */ = (Struct_1414921a0_self*)this;
    unsigned int bitMask = 0;  // src: GUESS (medium) accumulated bit to test
    unsigned int mode = self->linkedValid & 3;  // src: GUESS (low) low two bits of field at 0x20
    if (mode == 3 || (!flag && mode == 2)) {
        long long index = BSScript_ObjectTypeInfo_FindLinkedUserFlag(self, *key);  // src: GUESS (medium) bit index lookup result
        if (index) {
            unsigned int delta = (unsigned int)index - self->data;  // src: GUESS (low) offset from base at 0x30
            bitMask = 1u << (unsigned char)((unsigned long long)delta >> 3);
        }
    }
    return (BSScript_ObjectTypeInfo_GetVariableUserFlags(self, ctx, flag) & bitMask) != 0;
}

// sub_1414925b0  name: BSScript::ObjectTypeInfo::IsObjectFlagSet  // src: GUESS (confidence: low) (locks a lookup table by state, ref-counts a node, queries its virtual mask, then tests a slot bit)
// sub_1414925b0: ref-counted lookup of a matching node; returns whether (bitmask & flags) is set.
bool BSScript__ObjectTypeInfo::IsObjectFlagSet(u64* key /* src: GUESS (medium) */, u64* key2 /* src: GUESS (low) */, bool noLock /* src: GUESS (medium) */) {
    SKD_FN(1414925b0);
    Struct_141492010* self /* src: GUESS (medium) */ = (Struct_141492010*)this;
    bool result = false;  // src: GUESS (medium)
    int bit = 0;  // src: GUESS (medium)
    int mask = 0;  // src: GUESS (medium)
    RefGuard guard = {nullptr};  // src: GUESS (low)
    int state = self->packedLinkState & 3;  // src: GUESS (medium)
    // state 3 (or 2 when locking is allowed) takes the lookup path; state 0 scans the list directly
    if (state == 3 || (!noLock && state == 2)) {
        void** node = (void**)BSScript_ObjectTypeInfo_FindLinkedStaticFunction(self, (const char*)(*key));  // src: GUESS (medium)
        if (!node)
            goto done;
        volatile long* nodeObj = (volatile long*)*node;  // src: GUESS (medium)
        if (nodeObj) {
            guard.obj = nodeObj;
            _InterlockedIncrement(nodeObj + 2);
        }
    } else {
        if (state)
            goto done;
        if (noLock)
            goto done;
        volatile long* match = nullptr;  // src: GUESS (medium)
        volatile long** cur = *(volatile long***)&self->memberEntries;  // src: GUESS (medium)
        if (!cur)
            goto done;
        while (!match) {
            volatile long* candidate = cur[1];  // src: GUESS (medium)
            if (*(*(unsigned long long* (**)(void*))(*(char**)candidate + 8))((void*)candidate) == *key && (*(unsigned char (**)(void*))(*(char**)candidate + 0x48))((void*)candidate)) {
                match = candidate;
            } else {
                cur = (volatile long**)*cur;
            }
            if (!cur) {
                if (!match)
                    goto done;
                break;
            }
        }
        _InterlockedIncrement(match + 2);
        guard.obj = match;
    }
    mask = (*(int (**)(void*))(*(char**)guard.obj + 0x60))((void*)guard.obj);  // src: GUESS (medium)
    if (mask) {
        if ((self->packedLinkState & 3) == 3) {
            unsigned long long* slot = ((unsigned long long* (*)(void* a1, const char* a2))BSScript_ObjectTypeInfo_FindLinkedUserFlag)(self, (const char*)(*key2));  // src: GUESS (medium)
            if (slot)
                bit = 1 << (int)(((unsigned long long)slot - self->memberEntries) >> 3);
        }
        result = (bit & mask) != 0;
    }
done:
    return result;
}

// sub_141492a40  name: BSScript::ObjectTypeInfo::CheckPropertyAccess  // src: GUESS (confidence: low) (looks up a refcounted entry by name/id, checks access bits and a flag mask, releases the ref)
// sub_141492a40: resolve a refcounted object via lookup, test a bit mask, release the ref on exit.
bool BSScript__ObjectTypeInfo::CheckPropertyAccess(s64* namePtr /* src: GUESS (medium) */, s64* idPtr /* src: GUESS (medium) */, s64* maskKey /* src: GUESS (medium) */, bool allowSecondary /* src: GUESS (medium) */) {
    SKD_FN(141492a40);
    Opaque_141492a40_hostRef* hostRef /* src: GUESS (medium) */ = (Opaque_141492a40_hostRef*)this;
    Struct_141492010* const self_ = (Struct_141492010*)hostRef;
    RefHold g;  // src: GUESS (low)
    bool result = false;  // src: GUESS (medium)
    int bitMask = 0;  // src: GUESS (medium)
    g.obj = nullptr;
    Opaque_141492a40_hostRef* self = hostRef;  // src: GUESS (medium)
    if ((self_->packedLinkState & 3) == 3) {
        void** slot;  // src: GUESS (low)
        if (sEmptyStateNameC == *namePtr) {
            slot = ((void** (*)(Struct_141492010* a1, long long a2))BSScript_ObjectTypeInfo_FindLinkedEmptyStateMemberFunction)(self_, *idPtr);
        } else {
            ScriptObjectTypeEntry* entry = ((ScriptObjectTypeEntry * (*)(Struct_141492010 * a1, const char* a2)) BSScript_ObjectTypeInfo_FindLinkedState)(self_, (const char*)(*namePtr));  // src: GUESS (low)
            if (!entry)
                goto done;
            unsigned packed = entry->key;  // src: GUESS (low)
            Opaque_141492a40_bucket* bucket = (Opaque_141492a40_bucket*)(((char*)entry) + (packed >> 9));  // src: GUESS (low)
            slot = ((void** (*)(Struct_141492010* a1, void* a2, unsigned a3, long long a4))BSScript_ObjectTypeInfo_BinarySearch)(self_, bucket, packed & 0x1ff, *idPtr);
        }
        if (slot) {
            char* target = (char*)*slot;  // src: GUESS (medium)
            if (target) {
                // take a reference for the lifetime of this call; RefHold releases it
                _InterlockedIncrement((volatile long*)(target + 8));
                g.obj = target;
                int flagBits = (*(int (**)(void*))(*(char**)target + 0x60))(target);  // src: GUESS (low)
                if (flagBits) {
                    unsigned access = self_->packedLinkState & 3;  // src: GUESS (low)
                    if (access == 3 || (!allowSecondary && access == 2)) {
                        long long index = ((long long (*)(Struct_141492010* a1, long long a2))BSScript_ObjectTypeInfo_FindLinkedUserFlag)(self_, *maskKey);  // src: GUESS (low)
                        if (index)
                            bitMask = 1 << (int)((index - *(long long*)&self_->memberEntries) >> 3);
                    }
                    result = (bitMask & flagBits) != 0;
                }
            }
        }
    }
done:
    return result;
}

// sub_141495940  name: BSScript::ObjectTypeInfo::QuickSortEntries  // src: GUESS (confidence: medium) (recursive partition by stricmp key)
int BSScript__ObjectTypeInfo::QuickSortEntries(void* entries__p, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(141495940);
    Elem* entries /* src: GUESS (medium) */ = (Elem*)entries__p;
    unsigned n = count;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (medium)
    if (count == 2) goto L13;
    for (;;) {
        Elem* mid = entries + (n >> 1);  // src: GUESS (medium)
        const char* pivotKey = mid->k;  // src: GUESS (medium)
        // move the middle element to the front as the pivot
        BSScript_Internal_SortEntry_Swap(entries, mid);
        Elem* lo = entries + 1;  // src: GUESS (medium)
        Elem* hi = entries + (n - 1);  // src: GUESS (medium)
    L3:
        while (_stricmp(pivotKey, hi->k) < 0)
            --hi;
        while (lo < hi) {
            if (_stricmp(pivotKey, lo->k) <= 0) {
                Elem tmp;  // src: GUESS (medium)
                // swap the key/value pair of lo and hi through tmp
                BSFixedString_ctor_b1040(&tmp, hi);
                tmp.v = hi->v;
                BSFixedString_assign_b11e0(hi, lo);
                hi->v ^= (lo->v ^ hi->v) & 0x1FF;
                hi->v = lo->v ^ ((hi->v ^ lo->v) & 0x1FF);
                BSFixedString_assign_b11e0(lo, &tmp);
                lo->v = tmp.v;
                BSFixedString_Release(&tmp);
                goto L3;
            }
            ++lo;
        }
        // place the pivot at its final position
        result = BSScript_Internal_SortEntry_Swap(entries, hi);
        unsigned leftCount = hi - entries;  // src: GUESS (medium)
        if (leftCount >= 2)
            result = BSScript_ObjectTypeInfo_QuickSortEntries(this, entries, leftCount);
        unsigned rightCount = n - leftCount;  // src: GUESS (medium)
        if (rightCount <= 2)
            break;
        n = rightCount - 1;
        entries += leftCount + 1;
        if (n == 2)
            goto L13;
    }
    return result;
L13:
    // two-element tail: order them directly
    result = _stricmp(entries->k, entries[1].k);
    if (result > 0)
        return BSScript_Internal_SortEntry_Swap(entries, entries + 1);
    return result;
}

// sub_141495ad0  name: BSScript::ObjectTypeInfo::QuickSortRecordsByName  // src: GUESS (confidence: medium) (recursive quicksort over 0x48-byte records keyed by case-insensitive _stricmp; called from ScriptCla)
int BSScript__ObjectTypeInfo::QuickSortRecordsByName(const char** records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(141495ad0);
    unsigned int n = count;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (medium)
    __int64 tmpRec;  // src: GUESS (medium)
    char tmpBuf[72];  // src: GUESS (medium)
    if (n == 2) goto L14;
    for (;;) {
        const char** pivotRec = records + 9 * (n >> 1);  // src: GUESS (medium)
        const char* pivotKey = *pivotRec;  // src: GUESS (medium)
        BSScript_SwapEntries(records, pivotRec);
        const char** lo = records + 9;  // src: GUESS (medium)
        const char** hi = records + 9 * n - 9;  // src: GUESS (medium)
        for (;;) {
            while (((int (*)(const char* a, const char* b))_stricmp)(pivotKey, *hi) < 0) hi -= 9;
            if (lo >= hi) break;
            do {
                if (((int (*)(const char* a, const char* b))_stricmp)(pivotKey, *lo) <= 0) break;
                lo += 9;
            } while (lo < hi);
            if (lo >= hi) break;
            BSFixedString_ctor_b1040(&tmpRec, hi);
            sub_141496290(tmpBuf, hi + 1);
            BSFixedString_assign_b11e0(hi, lo);
            BSScript_PropertyLink_assign((char*)(hi + 1), lo + 1);
            BSFixedString_assign_b11e0(lo, &tmpRec);
            BSScript_PropertyLink_assign((char*)(lo + 1), tmpBuf);
            BSScript_PropertyTypeInfo_dtor(tmpBuf);
            BSFixedString_Release(&tmpRec);
        }
        BSScript_SwapEntries(records, hi);
        long long leftCount = ((char*)hi - (char*)records) / 0x48;  // src: GUESS (medium)
        if ((unsigned int)leftCount >= 2)
            result = BSScript_ObjectTypeInfo_QuickSortRecordsByName(this, records, leftCount);
        unsigned int rightCount = n - (unsigned int)leftCount;  // src: GUESS (medium)
        if (rightCount <= 2) break;
        n = rightCount - 1;
        records += 9 * (unsigned int)leftCount + 9;
        if (n == 2) goto L14;
    }
    return result;
L14:
    result = ((int (*)(const char* a, const char* b))_stricmp)(records[0], records[9]);
    if (result > 0) BSScript_SwapEntries(records, records + 9);
    return result;
}

// sub_141495e20  name: BSScript::ObjectTypeInfo::ScriptClassLinker_QuickSortByName  // src: GUESS (confidence: medium) (recursive quicksort over refcounted entries comparing names via _stricmp; called from LinkClass)
int BSScript__ObjectTypeInfo::QuickSortByName(void** entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(141495e20);
    unsigned int range = count;  // src: GUESS (medium)
    int result = 0;
    if (count == 2) goto LABEL_12;
    for (;;) {
        Struct_141495e20_mid* mid = (Struct_141495e20_mid*)&entries[range >> 1];  // src: GUESS (medium)
        const char* pivotName = *vname(mid->entry);  // src: GUESS (medium)
        SwapRefCountedPointers(entries, mid);
        void** lo = entries + 1;  // src: GUESS (medium)
        void** hi = &entries[range - 1];  // src: GUESS (medium)
        for (;;) {
            if (_stricmp(pivotName, *vname(*hi)) < 0) {
                const char** prevName;  // src: GUESS (low)
                do {
                    Opaque_141495e20_prevEntry* prevEntry = (Opaque_141495e20_prevEntry*)hi[-1];  // src: GUESS (low)
                    hi = hi - 1;
                    prevName = vname(prevEntry);
                } while (_stricmp(pivotName, *prevName) < 0);
            }
            if (lo >= hi) break;
            for (;;) {
                const char** curName = vname(*lo);  // src: GUESS (low)
                if (_stricmp(pivotName, *curName) <= 0) break;
                if (++lo >= hi) goto LABEL_8;
            }
            {
                Opaque_141495e20_hiEntry* pivotEntry = (Opaque_141495e20_hiEntry*)*hi;  // src: GUESS (medium)
                Opaque_141495e20_hiEntry* hiEntry = (Opaque_141495e20_hiEntry*)*hi;  // src: GUESS (low)
                addref((NiRefObject*)pivotEntry);
                hiEntry = (Opaque_141495e20_hiEntry*)*hi;
                Opaque_141495e20_hiEntry* loEntry = (Opaque_141495e20_hiEntry*)*lo;  // src: GUESS (low)
                if (loEntry != hiEntry) {
                    addref((NiRefObject*)loEntry);
                    *hi = loEntry;
                    release((Struct_141495e20_release_p*)hiEntry);
                }
                Opaque_141495e20_hiEntry* loEntryNow = (Opaque_141495e20_hiEntry*)*lo;  // src: GUESS (low)
                if (pivotEntry != loEntryNow) {
                    addref((NiRefObject*)pivotEntry);
                    *lo = pivotEntry;
                    release((Struct_141495e20_release_p*)loEntryNow);
                }
                release((Struct_141495e20_release_p*)pivotEntry);
            }
        }
    LABEL_8:
        result = SwapRefCountedPointers(entries, hi);
        unsigned int leftCount = hi - entries;  // src: GUESS (medium)
        if (leftCount >= 2) result = BSScript_ObjectTypeInfo_ScriptClassLinker_QuickSortByName(this, entries, leftCount);
        unsigned int rightCount = range - leftCount;  // src: GUESS (medium)
        if (rightCount <= 2) break;
        range = rightCount - 1;
        entries += leftCount + 1;
        if (range == 2) goto LABEL_12;
    }
    return result;
LABEL_12: {
    const char* firstName = *vname(entries[0]);  // src: GUESS (medium)
    const char** secondName = vname(entries[1]);  // src: GUESS (medium)
    result = _stricmp(firstName, *secondName);
    if (result > 0) return SwapRefCountedPointers(entries, entries + 1);
}
    return result;
}

// sub_141496600  name: BSScript::ObjectTypeInfo::FindLinkedProperty  // src: GUESS (confidence: high) (binary search by name over the 0x48 byte property records of the linked data; GetProperty copies the result)
// sub_141496600: binary-search 0x48-byte records in a type-info node by name
const char* BSScript__ObjectTypeInfo::FindLinkedProperty(const char* name /* src: GUESS (medium) */) {
    SKD_FN(141496600);
    const BSScript__ObjectTypeInfo* node /* src: GUESS (medium) */ = (const BSScript__ObjectTypeInfo*)this;
    unsigned word20 = node->linkedValid;  // src: GUESS (low) packed index word at +0x20
    unsigned word24 = node->initialValueCount;  // src: GUESS (low) packed count word at +0x24
    const char* found = nullptr;  // src: GUESS (medium) matched record, null if not found

    size_t offset = ((word20 >> 2) & 0x3F) + 3 * (size_t)(word24 & 0x3FF) + 2 * (size_t)((word20 >> 8) & 0x3FF);  // src: GUESS (low)
    const char* base = (char*)&((Struct_141496600_unk30_el*)node->data)[offset];  // src: GUESS (low) record array start

    unsigned hi = (word24 >> 10) & 0x3FF;  // src: GUESS (medium) record count
    if (hi) {
        unsigned lo = 0;  // src: GUESS (high) search lower bound
        do {
            unsigned mid = (hi + lo) >> 1;  // src: GUESS (high) midpoint
            const char* entry = (char*)&((Struct_141496600_base_el*)base)[(size_t)mid];  // src: GUESS (medium) current record
            int cmp = _stricmp(name, *(const char* const*)entry);  // src: GUESS (medium) case-insensitive compare result
            if (cmp < 0) {
                hi = mid;
            } else if (cmp > 0) {
                lo = mid + 1;
            } else {
                found = entry;
            }
        } while (lo < hi && !found);
    }
    return found;
}

// sub_1414968b0  name: BSScript::ObjectTypeInfo::FindLinkedVariable  // src: LE_MAP (matched by reading the code, confidence: high: binary search of 16-byte records after the user flags; GetVariableUserFlags uses it; LE map has this method)
// sub_1414968b0: binary search over a bucketed name table (16-byte entries, key via _stricmp); returns entry ptr or 0.
__int64 BSScript__ObjectTypeInfo::FindEntryByName(const char* name /* src: GUESS (medium) */) {
    SKD_FN(1414968b0);
    Struct_141492010* self /* src: GUESS (medium) */ = (Struct_141492010*)this;
    __int64 result = 0;  // src: GUESS (medium) entry pointer, 0 if not found
    unsigned int hdr = self->packedLinkState;  // src: GUESS (medium) packed bucket/count header
    __int64 bucket = self->memberEntries + 8 * ((hdr >> 2) & 0x3F);  // src: GUESS (medium) bucket base
    unsigned int hi = (hdr >> 8) & 0x3FF;  // src: GUESS (medium) entry count in bucket
    if (hi) {
        unsigned int lo = 0;  // src: GUESS (high) binary search lower bound
        do {
            unsigned int mid = (lo + hi) >> 1;  // src: GUESS (high) midpoint
            __int64 ent = bucket + ((__int64)mid << 4);  // src: GUESS (medium) 16-byte entry
            int c = _stricmp(name, *(const char**)ent);  // src: GUESS (high) case-insensitive compare result
            if (c >= 0) {
                if (c <= 0) {
                    result = ent;
                } else {
                    lo = mid + 1;
                }
            } else {
                hi = mid;
            }
        } while (lo < hi && !result);
    }
    return result;
}

// sub_141492230  name: BSScript::ObjectTypeInfo::HasResolvedHandle  // src: GUESS (confidence: low) (masks self+0x20 flags to 2 or 3, then tests a handle lookup against non-null)
// sub_141492230: returns true if (flags&3)==3, or (flags&3)==2 and !a3, and sub_141496600(a1,*a2) is non-null.
// body: MUDCRAB (unmapped/support/Obj1492230.cpp)
bool BSScript__ObjectTypeInfo::HasResolvedHandle(void* handle__p, bool noPartial /* src: GUESS (low) */) {
    SKD_FN(141492230);
    BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */ = (BSScript__ObjectTypeInfo*)this;
    Struct_141492230_handle* handle /* src: GUESS (low) */ = (Struct_141492230_handle*)handle__p;
    if ((self->linkedValid & 3) != 3) {
        // a partial match counts only when the caller allows it
        if (!noPartial && (self->linkedValid & 3) == 2) {
            const char* entry = BSScript_ObjectTypeInfo_FindLinkedProperty(self, (const char*)handle->name);
            if (entry != 0)
                return true;
            return false;
        }
        return false;
    }
    const char* entry = BSScript_ObjectTypeInfo_FindLinkedProperty(self, (const char*)handle->name);
    if (entry != 0)
        return true;
    return false;
}
